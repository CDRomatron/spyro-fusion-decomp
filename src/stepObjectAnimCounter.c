typedef struct { s32 start; s32 end; u8 loop; } Elem12;
struct Tbl { u8 pad[0x14]; Elem12 *items; };
struct Obj {
  u8 pad[0x27C];
  s32 x27C;
  struct Tbl *x280;
  u8 pad2[0xC];
  s32 x290;
  s32 pad3;
  s32 state;
};
unsigned int memcpy(void *, void *, s32);

static inline void Load(struct Obj *obj, Elem12 *entry) {
  *entry = obj->x280->items[obj->x290];
}

static inline void GetElem(struct Obj *obj, Elem12 *entry) {
  Load(obj, entry);
  memcpy(entry, entry, 12);
}

/**
 * Steps an object's animation counter forward or backward within the current
 * table entry's range, wrapping to the configured endpoint when looping is enabled.
 */
void stepObjectAnimCounter(struct Obj *obj) {
  s32 reachedBound;
  Elem12 e0, e1, e2;
  if (obj->state == 1) return;
  if (obj->state == 0) {
    s32 *counter;
    reachedBound = 0;
    counter = &obj->x27C;
    GetElem(obj, &e0);
    if (*counter < e0.end) reachedBound = 1;
    if (reachedBound) {
      *counter = *counter + 1;
    } else {
      Elem12 *entryPtr;
      Load(obj, &e1);
      entryPtr = &e1;
      memcpy(entryPtr, entryPtr, 12);
      if (entryPtr->loop) {
        Elem12 *wrapEntry;
        Load(obj, &e2);
        wrapEntry = &e2;
        memcpy(wrapEntry, wrapEntry, 12);
        *counter = e2.start;
      }
    }
  } else {
    s32 *counter;
    reachedBound = 0;
    counter = &obj->x27C;
    GetElem(obj, &e0);
    if (*counter > e0.start) reachedBound = 1;
    if (reachedBound) {
      *counter = *counter - 1;
    } else {
      Elem12 *entryPtr;
      Load(obj, &e1);
      entryPtr = &e1;
      memcpy(entryPtr, entryPtr, 12);
      if (entryPtr->loop) {
        Elem12 *wrapEntry;
        Load(obj, &e2);
        wrapEntry = &e2;
        memcpy(wrapEntry, wrapEntry, 12);
        *counter = ((s32 *)&e2)[1];
      }
    }
  }
}
