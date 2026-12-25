#ifndef UNK_DLLBATTLE_BATCH7187_H
#define UNK_DLLBATTLE_BATCH7187_H
#include "types.h"

// Objects of the g6t7187 batch: one struct per object, read by offset in the game.

// param_1->0x10->0x10 (read at 0x48)
struct Unk_DllBattle_Ctx12A80Leaf {
    u8 m_00[0x48];
    s8 m_48;
};

// param_1->0x10 (a pointer at +0x10 to the leaf)
struct Unk_DllBattle_Ctx12A80Mid {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u8 m_0c[4];
    Unk_DllBattle_Ctx12A80Leaf *m_10;
};

// argument 0 of sub_DllBattle_00012A80 (the +0xa6 member is passed out as a pointer)
struct Unk_DllBattle_Ctx12A80 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u8 m_0c[4];
    Unk_DllBattle_Ctx12A80Mid *m_10;
    u8 m_14[0x92];
    u8 m_a6;
};

#endif

// param_2 of sub_DllBattle_000377B8 (read by offset: 0x4 owner, 0x8, 0xc, 0x10 kind, 0x14 object)
struct Unk_DllBattle_Ev377B8Owner {
    u8 m_00[4];
    u8 m_04[0x38];
    s32 m_3c;
};

struct Unk_DllBattle_Ev377B8Obj14;

// vtable of the object at param_2->0x14: slot 0x4 releases it, slot 0xc returns a float pointer
struct Unk_DllBattle_Ev377B8Vt {
    void *m_0;
    void (*m_4)(Unk_DllBattle_Ev377B8Obj14 *);
    void *m_8;
    u32 *(*m_c)(Unk_DllBattle_Ev377B8Obj14 *);
};

struct Unk_DllBattle_Ev377B8Obj14 {
    Unk_DllBattle_Ev377B8Vt *m_0;
    u8 m_04[0x14];
    s8 m_18;
};

struct Unk_DllBattle_Ev377B8 {
    u8 m_00[4];
    Unk_DllBattle_Ev377B8Owner *m_4;
    u32 m_8;
    u32 m_c;
    s32 m_10;
    Unk_DllBattle_Ev377B8Obj14 *m_14;
};
