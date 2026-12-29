u8 sub_080096B0(void *);
void removeObject(void *);
void sub_08009744(void *);
void sub_08035AD0(void *o) {
    if (sub_080096B0(o)) removeObject(o);
    sub_08009744(o);
}
