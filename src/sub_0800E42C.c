typedef struct { u8 b; } __attribute__((packed)) Bool8;
typedef struct { s32 x, y; } Vec2;
typedef struct { s32 a, b, c, d; } Bounds;
typedef struct {
    u8 flags;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
} SpawnArgs;
typedef struct {
    u8 pad0[0x164];
    s32 f164;
    u8 pad168[0x1D8 - 0x168];
    s32 f1D8;
} Obj;

extern void sub_0803BCFC(void *, s32, s32);
extern void *allocateObject(s32 size);
extern void *getGameProgress(void);
extern u8 sub_080149CC(void *);
extern s32 sub_08014E04(void *);
extern u8 isCurrentLevelType0(void *);
extern u8 sub_0801487C(void *, s32);
extern s32 sub_08014830(void *);
extern u8 sub_08036540(void);
extern s32 sub_080364B4(void);

extern Obj *initPlayerCharacterWithSavedHealth(void *, const void *, Vec2, Bool8, Bool8);
extern Obj *sub_0802CF40(void *, const void *, Vec2, Bool8, Bool8, s32);
extern Obj *sub_0802BB84(void *, const void *, Vec2, Bool8, Bool8, s32);
extern Obj *initPlayerCharacter(void *, const void *, Vec2, Bool8, Bool8, Bool8);
extern Obj *sub_0802C6CC(void *, const void *, Vec2, Bool8, Bool8);
extern Obj *initPlayerEntity(void *, const void *, Vec2, Bool8, Bool8);
extern Obj *sub_0802C7B8(void *, const void *, Vec2, Bool8, Bool8, s32);
extern Obj *sub_0802BCA8(void *, const void *, Vec2, Bool8, Bool8, s32);
extern Obj *sub_0801C4F4(void *, const void *, Vec2, Bool8, Bool8);
extern Obj *sub_0803528C(void *, const void *, Vec2, Bool8, Bool8);
extern Obj *initLevelObjectBase(void *, const void *, Vec2, Bool8, Bool8, s32);
extern Obj *sub_080150C4(void *, const void *, Vec2, s32, s32);
extern Obj *initLevelIconObject(void *, const void *, Vec2, s32, s32, s32, s32);
extern Obj *sub_080022A4(void *, const void *, Vec2, s32, s32, s32, s32);
extern Obj *sub_08028468(void *, const void *, Vec2, s32, s32, s32);
extern Obj *sub_080310A4(void *, const void *, Vec2, s32);
extern Obj *sub_080024B4(void *, const void *, Vec2, s32);
extern Obj *sub_08030A10(void *, const void *, Vec2, s32);
extern Obj *sub_08009108(void *, const void *, const void *, Vec2, s32);
extern Obj *sub_0800A804(void *, Vec2 *, s32);
extern Obj *initBoundedSpriteObject(void *, s32, s32, Bounds *);
extern Obj *sub_08001320(void *, Vec2 *, Vec2 *, s32, s32);
extern Obj *sub_080033C4(void *, void *, Vec2 *);
extern Obj *sub_080359E8(void *, const void *, Vec2 *, SpawnArgs *);
extern Obj *sub_080049F0(void *, const void *, Vec2 *, s32, Bool8, Bool8);
extern Obj *initProgressVariantLevelObject(void *, const void *, const void *, const void *, const void *, Vec2 *, Bool8, s32, s32, Bool8, Bool8);
extern Obj *initProgressVariantObject(void *, const void *, const void *, const void *, const void *, Vec2 *, Bool8, s32, s32, Bool8, Bool8);

#define CTOR(fn) extern Obj *fn(void *, const void *, Vec2 *, Bool8, Bool8);
CTOR(initSpriteLevelObject) CTOR(initStandardLevelObject) CTOR(sub_08023608) CTOR(sub_08002138)
CTOR(sub_08021AE0) CTOR(sub_08021908) CTOR(sub_08017478) CTOR(sub_080170B8)
CTOR(sub_08016DD0) CTOR(sub_080172D4) CTOR(sub_08016F58) CTOR(sub_0802E1E0)
CTOR(sub_0802DF1C) CTOR(sub_0802DAC4) CTOR(sub_0802DCC8) CTOR(sub_08022690)
CTOR(sub_08022504) CTOR(sub_08022394) CTOR(sub_0801799C) CTOR(sub_08017734)
CTOR(sub_0800BA70) CTOR(sub_0800B8B0) CTOR(sub_0800B7E0) CTOR(sub_08004D74)
CTOR(sub_080049B0) CTOR(sub_080036A0)

#define B8(x) ({ Bool8 v_; v_.b = (x); v_; })
#define FLAGS B8(args->flags & 1), B8((args->flags >> 1) & 1)
#define DATA(a) ((const void *)(a))
#define PDATA(a) (*(const void **)(a))
#define gCounter (*(s32 *)0x02000E10)

#define NEW(fn, size, data) obj = fn(allocateObject(size), data, pos, FLAGS)
#define SPAWN(n, fn, size, data) case n: NEW(fn, size, data); break;
#define SPAWNK(n, fn, size, data, k) case n: NEW(fn, size, data); SetKind(obj, k); break;
#define STD(n, data) SPAWN(n, initStandardLevelObject, 0x2E8, DATA(data))
#define STDK(n, data, k) SPAWNK(n, initStandardLevelObject, 0x2E8, DATA(data), k)
#define GEM(n, data) SPAWNK(n, initSpriteLevelObject, 0x1DC, DATA(data), 3)
#define NPC(n, data) SPAWN(n, sub_08023608, 0x4C8, DATA(data))
#define ITEM(n, data) case n: obj = sub_080049F0(allocateObject(0x1E8), DATA(data), pos, args->f10, FLAGS); break;
#define DOOR(n, fn, a, b, c, d) case n: \
    obj = fn(allocateObject(0x220), DATA(a), DATA(b), DATA(c), DATA(d), pos, B8(args->fC != 0), args->f4, args->f8, FLAGS); break;
#define COUNTED(n, data, kind) case n: \
    if (sub_0801487C(getGameProgress(), gCounter)) { gCounter++; break; } \
    obj = sub_080150C4(allocateObject(0x1E0), PDATA(data), *pos, kind, gCounter); \
    gCounter++; SetKind(obj, 3); break;
#define SIGN(n, a, b) case n: \
    obj = sub_08009108(allocateObject(0x1FC), PDATA(a), PDATA(b), *pos, args->fC); break;

static inline void SetKind(Obj *o, s32 kind)
{
    o->f1D8 = kind;
}

static inline void SetBounds(Bounds *r, s32 a, s32 b, s32 c, s32 d)
{
    r->a = a;
    r->b = b;
    r->c = c;
    r->d = d;
}

Obj *sub_0800E42C(u32 id, Vec2 *pos, SpawnArgs *args)
{
    SpawnArgs defaults;
    Obj *obj = NULL;

    sub_0803BCFC(&defaults, 0, 0x20);
    if (args == NULL)
        args = &defaults;

#define f1D8_SET(k) SetKind(obj, k)
    switch (id) {
    case 0:
    case 1:
    case 210:
        break;
    case 2:
        if (sub_080149CC(getGameProgress()))
            break;
        if (args->fC != sub_08014E04(getGameProgress()) && isCurrentLevelType0(getGameProgress()))
            break;
        obj = initPlayerCharacterWithSavedHealth(allocateObject(0x280), DATA(0x080DA41C), *pos, FLAGS);
        break;
    case 3:
        obj = sub_0802CF40(allocateObject(0x274), DATA(0x080DA82C), *pos, FLAGS, args->fC);
        break;
    case 9:
        obj = sub_0802BB84(allocateObject(0x278), DATA(0x080DAA34), *pos, FLAGS, args->fC);
        break;
    case 6:
        obj = initPlayerCharacter(allocateObject(0x300), DATA(0x080DB04C), *pos, FLAGS, B8(1));
        break;
    case 8:
        obj = sub_0802C6CC(allocateObject(0x278), DATA(0x080DAE44), *pos, FLAGS);
        break;
    case 7:
        obj = initPlayerEntity(allocateObject(0x294), DATA(0x080DB254), *pos, FLAGS);
        break;
    case 4:
        obj = sub_0802C7B8(allocateObject(0x28C), DATA(0x080DA41C), *pos, FLAGS, args->fC);
        break;
    case 5:
        obj = sub_0802BCA8(allocateObject(0x3E0), DATA(0x080DA41C), *pos, FLAGS, args->fC);
        break;
    case 279:
        obj = sub_0801C4F4(allocateObject(0x274), DATA(0x080DAC3C), *pos, FLAGS);
        break;
    case 10:
        obj = sub_0803528C(allocateObject(0x300), DATA(0x080DB04C), *pos, FLAGS);
        break;
    GEM(142, 0x08287B14)
    GEM(143, 0x08287AFC)
    GEM(144, 0x08287B2C)
    GEM(135, 0x082879DC)
    GEM(138, 0x082879F4)
    GEM(139, 0x08287A0C)
    GEM(140, 0x08287A24)
    GEM(136, 0x082879AC)
    GEM(141, 0x08287A3C)
    GEM(137, 0x082879C4)
    GEM(145, 0x08287B44)
    GEM(146, 0x08287B5C)
    GEM(147, 0x08287B74)
    GEM(148, 0x08287B8C)
    GEM(149, 0x08287BA4)
    GEM(164, 0x08287A84)
    GEM(165, 0x08287A9C)
    GEM(162, 0x08287A54)
    GEM(163, 0x08287A6C)
    GEM(155, 0x08287C4C)
    GEM(156, 0x08287C34)
    GEM(158, 0x08287C64)
    GEM(159, 0x08287C94)
    GEM(160, 0x08287CAC)
    GEM(161, 0x08287CC4)
    GEM(150, 0x08287C1C)
    GEM(151, 0x08287BD4)
    GEM(152, 0x08287BEC)
    GEM(153, 0x08287C04)
    GEM(154, 0x08287BBC)
    GEM(168, 0x082BBAD8)
    COUNTED(19, 0x08062870, 0xF)
    COUNTED(18, 0x08062874, 0x11)
    case 21:
        obj = sub_080150C4(allocateObject(0x1E0), PDATA(0x08062878), *pos, 0xE, -1);
        SetKind(obj, 3);
        break;
    COUNTED(20, 0x0806287C, 0x10)
    COUNTED(17, 0x08062880, 0x12)
    case 23:
        obj = sub_080150C4(allocateObject(0x1E0), PDATA(0x08062878), *pos, 0xE, -1);
        SetKind(obj, 3);
        break;
    STD(22, 0x080E440C)
    STD(24, 0x080E4424)
    STD(25, 0x080E443C)
    STD(26, 0x080E4454)
    case 47:
        obj = initLevelIconObject(allocateObject(0x1FC), PDATA(0x080DBB2C), *pos, 0x13, args->fC, args->f10, -1);
        SetKind(obj, 3);
        break;
    case 49:
        obj = sub_080310A4(allocateObject(0x1FC), PDATA(0x080DBB34), *pos, args->fC);
        SetKind(obj, 3);
        break;
    case 53:
        obj = sub_080310A4(allocateObject(0x1FC), PDATA(0x080DBB38), *pos, args->fC);
        SetKind(obj, 3);
        break;
    case 48:
        obj = sub_080024B4(allocateObject(0x218), PDATA(0x080DBB3C), *pos, args->fC);
        SetKind(obj, 3);
        break;
    case 12:
        obj = initLevelIconObject(allocateObject(0x1FC), PDATA(0x080DBB40), *pos, 0x15, args->fC, 0, args->f10);
        break;
    case 50:
        obj = sub_080022A4(allocateObject(0x1FC), PDATA(0x080DBB44), *pos, 0x18, args->fC, args->f10, -1);
        break;
    case 52:
        obj = sub_08028468(allocateObject(0x1FC), PDATA(0x080DBB48), *pos, 0x1B, args->fC, -1);
        break;
    SPAWN(51, sub_08002138, 0x1DC, PDATA(0x080DBB44))
    STD(263, 0x080E57E8)
    STD(267, 0x080E57F0)
    STD(264, 0x080E57F8)
    STD(67, 0x080E5900)
    case 54:
        obj = sub_080022A4(allocateObject(0x1FC), PDATA(0x080DBB30), *pos, 0x18, args->fC, args->f10, -1);
        break;
    STD(55, 0x080E58A0)
    STD(56, 0x080E58A8)
    STD(57, 0x080E58B0)
    STD(58, 0x080E58B8)
    STD(59, 0x080E58C0)
    STD(60, 0x080E58C8)
    STD(61, 0x080E58D0)
    STD(62, 0x080E58D8)
    STD(63, 0x080E58E0)
    STD(64, 0x080E58E8)
    STD(65, 0x080E58F0)
    STD(66, 0x080E58F8)
    SIGN(11, 0x080DBB4C, 0x080DBB60)
    SIGN(13, 0x080DBB50, 0x080DBB64)
    SIGN(14, 0x080DBB54, 0x080DBB68)
    SIGN(15, 0x080DBB58, 0x080DBB6C)
    SIGN(16, 0x080DBB5C, 0x080DBB70)
    STD(188, 0x080E5D84)
    STD(189, 0x080E5D8C)
    STD(191, 0x080E5D94)
    STD(190, 0x080E5D9C)
    STD(193, 0x080E5DA4)
    STD(192, 0x080E5DAC)
    STD(194, 0x080E5DB4)
    STD(195, 0x080E5DBC)
    STD(200, 0x080E5DC4)
    STD(199, 0x080E5DCC)
    STD(196, 0x080E5DD4)
    STD(197, 0x080E43FC)
    STD(201, 0x080E4404)
    STD(202, 0x080E4414)
    STD(203, 0x080E441C)
    STD(204, 0x080E442C)
    STD(205, 0x080E4434)
    STD(206, 0x080E4444)
    STD(207, 0x080E444C)
    STD(198, 0x080E5DDC)
    NPC(104, 0x0805E14C)
    NPC(105, 0x0805E15C)
    NPC(106, 0x0805E154)
    STDK(107, 0x080E5838, 3)
    STDK(108, 0x080E5840, 3)
    NPC(109, 0x0805E164)
    NPC(110, 0x0805E16C)
    NPC(111, 0x0805E174)
    NPC(112, 0x0805E17C)
    NPC(113, 0x0805E184)
    NPC(114, 0x0805E18C)
    NPC(115, 0x0805E194)
    NPC(116, 0x0805E19C)
    NPC(117, 0x0805E1A4)
    NPC(118, 0x0805E1AC)
    NPC(119, 0x0805E1B4)
    STDK(69, 0x080E31F8, 3)
    STDK(70, 0x080E3200, 3)
    STD(71, 0x080E3208)
    STD(72, 0x080E3210)
    STD(68, 0x080E3218)
    STDK(73, 0x080DFF7C, 3)
    STD(74, 0x080E3220)
    STD(75, 0x080E3228)
    STD(76, 0x080E3230)
    STDK(77, 0x080E3238, 3)
    STDK(78, 0x080E3240, 3)
    STD(79, 0x080E3248)
    STDK(80, 0x080E3250, 3)
    STD(81, 0x080E3258)
    case 103:
        obj = initLevelObjectBase(allocateObject(0x1E4), DATA(0x080DD3CC), *pos, FLAGS, 0);
        break;
    STD(86, 0x080E797C)
    STD(98, 0x080E7984)
    STD(97, 0x080E798C)
    STDK(95, 0x080E7994, 3)
    STD(82, 0x080DFF84)
    STD(94, 0x080DFF8C)
    STD(84, 0x080DFF94)
    STD(85, 0x080DFF9C)
    STD(87, 0x080DFFA4)
    STD(88, 0x080DFFAC)
    STD(89, 0x080DFFB4)
    STD(83, 0x080DFFBC)
    STD(90, 0x080DFFC4)
    case 91:
        obj = initLevelObjectBase(allocateObject(0x1E4), DATA(0x080DD374), *pos, FLAGS, 0);
        break;
    STD(92, 0x080DFFCC)
    STD(93, 0x080DFFD4)
    STD(96, 0x080DFFDC)
    STD(102, 0x080DFFE4)
    STDK(27, 0x080E5790, 1)
    STDK(35, 0x080E5798, 1)
    STDK(33, 0x080E57A0, 1)
    STDK(36, 0x080E57A8, 1)
    STDK(34, 0x080E57B0, 1)
    STDK(28, 0x080E57B8, 1)
    STDK(29, 0x080E57C0, 1)
    STDK(30, 0x080E57C8, 1)
    STDK(31, 0x080E57D0, 1)
    STDK(32, 0x080E57D8, 1)
    STD(46, 0x080D9690)
    STDK(37, 0x080E57E0, 3)
    STD(38, 0x080E43F4)
    STDK(39, 0x080E796C, 3)
    STD(40, 0x080E7974)
    STDK(42, 0x080E5800, 3)
    STD(43, 0x080E445C)
    STD(277, 0x080E7C9C)
    STD(44, 0x080DFF6C)
    STD(45, 0x080DFF74)
    STDK(166, 0x080E5808, 3)
    STDK(167, 0x080E5810, 3)
    STDK(157, 0x080E5818, 3)
    case 276:
        obj = sub_0800A804(allocateObject(0x1C4), pos, 1);
        break;
    STD(120, 0x080E24A0)
    STD(121, 0x080E24A8)
    STD(122, 0x080E24B0)
    STD(133, 0x080E24B8)
    STD(134, 0x080E24C0)
    STD(123, 0x080D9658)
    STD(132, 0x080D9688)
    STD(125, 0x080D9668)
    STD(128, 0x080D9670)
    STD(124, 0x080D9660)
    STD(126, 0x080D9678)
    STD(127, 0x080D9680)
    STD(129, 0x080E24C8)
    STD(130, 0x080E24D0)
    case 131:
        obj = initLevelObjectBase(allocateObject(0x1E4), DATA(0x080DD3A0), *pos, FLAGS, 0);
        break;
    SPAWN(183, sub_08021AE0, 0x1E0, DATA(0x082A1BD8))
    SPAWN(182, sub_08021908, 0x1E0, PDATA(0x0805F7B8))
    SPAWN(180, sub_08017478, 0x1E4, PDATA(0x0805F7D0))
    SPAWN(181, sub_080170B8, 0x1E4, PDATA(0x0805F7D4))
    SPAWN(179, sub_08016DD0, 0x1E8, PDATA(0x0805F7D8))
    SPAWN(177, sub_080172D4, 0x1E4, PDATA(0x0805F7E0))
    SPAWN(178, sub_08016F58, 0x1E4, PDATA(0x0805F7DC))
    SPAWN(186, sub_0802E1E0, 0x1E4, PDATA(0x0805F7C0))
    SPAWN(184, sub_0802DF1C, 0x1E4, PDATA(0x0805F7C8))
    SPAWN(185, sub_0802DAC4, 0x1E4, PDATA(0x0805F7C4))
    SPAWN(187, sub_0802DCC8, 0x1E0, PDATA(0x0805F7CC))
    SPAWN(169, sub_08022690, 0x1E0, PDATA(0x0805F7CC))
    SPAWN(170, sub_08022504, 0x1E4, DATA(0x082A1FC8))
    SPAWN(171, sub_08022394, 0x1DC, DATA(0x082A1FE0))
    SPAWN(172, sub_0801799C, 0x1E0, DATA(0x082A2010))
    SPAWN(173, sub_08017734, 0x1E8, DATA(0x082A2058))
    SPAWN(175, sub_0800BA70, 0x1E4, DATA(0x082A20E8))
    SPAWN(174, sub_0800B8B0, 0x1E8, DATA(0x082A2100))
    SPAWN(176, sub_0800B7E0, 0x1E8, DATA(0x082A2190))
    case 208:
        if (sub_08036540()) {
            if (sub_08014830(getGameProgress()) == 3) {
                if (sub_080364B4() == 0)
                    NEW(sub_08004D74, 0x288, DATA(0x080DB484));
                else
                    NEW(sub_08004D74, 0x288, DATA(0x080DB6B4));
            } else {
                NEW(sub_08004D74, 0x288, DATA(0x080DB484));
            }
        } else {
            NEW(sub_08004D74, 0x288, DATA(0x080DB484));
        }
        break;
    case 209:
        if (sub_08036540()) {
            if (sub_08014830(getGameProgress()) == 3) {
                if (sub_080364B4() == 0)
                    NEW(sub_080049B0, 0x288, DATA(0x080DB6B4));
                else
                    NEW(sub_080049B0, 0x288, DATA(0x080DB484));
            } else {
                NEW(sub_080049B0, 0x288, DATA(0x080DB8E4));
            }
        }
        break;
    ITEM(211, 0x082BF8B8)
    ITEM(212, 0x082BF8D0)
    ITEM(213, 0x082BF8E8)
    ITEM(214, 0x082BF900)
    ITEM(215, 0x082BF918)
    ITEM(216, 0x082BF930)
    ITEM(217, 0x082BF948)
    ITEM(218, 0x082BF960)
    ITEM(219, 0x082BF978)
    ITEM(220, 0x082BF990)
    ITEM(221, 0x082BF9A8)
    ITEM(222, 0x082BF9C0)
    ITEM(223, 0x082BF9D8)
    ITEM(224, 0x082BF9F0)
    ITEM(225, 0x082BFA08)
    ITEM(226, 0x082BFA20)
    ITEM(227, 0x082BFAF8)
    ITEM(228, 0x082BFA68)
    ITEM(229, 0x082BFA80)
    ITEM(230, 0x082BFA98)
    ITEM(231, 0x082BFAB0)
    ITEM(232, 0x082BFAC8)
    ITEM(233, 0x082BFAE0)
    ITEM(234, 0x082BFA50)
    ITEM(235, 0x082BFB28)
    ITEM(236, 0x082BFB40)
    ITEM(237, 0x082BFB58)
    ITEM(238, 0x082BFB70)
    ITEM(239, 0x082BFB88)
    ITEM(240, 0x082BFBA0)
    ITEM(241, 0x082BFBB8)
    ITEM(242, 0x082BFB10)
    ITEM(243, 0x082BFC78)
    ITEM(244, 0x082BFBE8)
    ITEM(245, 0x082BFC00)
    ITEM(246, 0x082BFC18)
    ITEM(247, 0x082BFC30)
    ITEM(248, 0x082BFC48)
    ITEM(249, 0x082BFC60)
    ITEM(250, 0x082BFBD0)
    DOOR(261, initProgressVariantLevelObject, 0x082DC79C, 0x082DC79C, 0x082DC7CC, 0x082DC694)
    DOOR(255, initProgressVariantObject, 0x082DC79C, 0x082DC7E4, 0x082DC7CC, 0x082DC694)
    DOOR(259, initProgressVariantLevelObject, 0x082DC8EC, 0x082DC91C, 0x082DC904, 0x082DC694)
    DOOR(260, initProgressVariantLevelObject, 0x082DC934, 0x082DC964, 0x082DC94C, 0x082DC694)
    DOOR(265, initProgressVariantObject, 0x082DC934, 0x082DC964, 0x082DC94C, 0x082DC694)
    DOOR(256, initProgressVariantLevelObject, 0x082DC7FC, 0x082DC82C, 0x082DC814, 0x082DC694)
    DOOR(257, initProgressVariantLevelObject, 0x082DC844, 0x082DC88C, 0x082DC874, 0x082DC694)
    DOOR(258, initProgressVariantObject, 0x082DC8A4, 0x082DC88C, 0x082DC874, 0x082DC694)
    DOOR(251, initProgressVariantObject, 0x082DC6DC, 0x082DC784, 0x082DC76C, 0x082DC724)
    DOOR(254, initProgressVariantObject, 0x082DC6AC, 0x082DC784, 0x082DC76C, 0x082DC73C)
    DOOR(253, initProgressVariantLevelObject, 0x082DC6F4, 0x082DC784, 0x082DC76C, 0x082DC754)
    DOOR(252, initProgressVariantLevelObject, 0x082DC6C4, 0x082DC784, 0x082DC76C, 0x082DC70C)
    STD(266, 0x080E3260)
    case 268:
        if (*(s32 *)0x020069F0 == 0) {
            SetBounds((Bounds *)0x020069E0, 0, 0x800, 0xF000, 0x9000);
            *(s32 *)0x020069F0 = 1;
        }
        obj = initBoundedSpriteObject(allocateObject(0x30C), 0, 0, (Bounds *)0x020069E0);
        break;
    STD(269, 0x080E7C64)
    STD(271, 0x080E7C6C)
    STD(274, 0x080E7C74)
    STD(272, 0x080E7C7C)
    STD(275, 0x080E7C8C)
    STD(273, 0x080E7C84)
    case 270: {
        Vec2 v = *(const Vec2 *)0x0805DB18;
        obj = sub_08001320(allocateObject(0x200), pos, &v, 0x40, 0x300);
        break;
    }
    case 281:
        obj = sub_08030A10(allocateObject(0x1DC), DATA(0x082F0080), *pos, 0x48);
        break;
    case 278:
        obj = sub_080033C4(allocateObject(0x2B0), (void *)0x02006954, pos);
        break;
    SPAWN(280, sub_080036A0, 0x43C, DATA(0x080E799C))
    STD(262, 0x080E79A4)
    STD(41, 0x080E79AC)
    case 99:
        obj = sub_080359E8(allocateObject(0x304), DATA(0x080E7A28), pos, args);
        break;
    STD(100, 0x080E79B4)
    STD(101, 0x080E79BC)
    }

    if (obj != NULL)
        ({ s32 v = args->f8; obj->f164 = v; });
    return obj;
}
