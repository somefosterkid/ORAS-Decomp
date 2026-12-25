#ifndef UNK_DLLBATTLE_000854F8_H
#define UNK_DLLBATTLE_000854F8_H

#include "Vec3.h"
#include "HeapNew.h"

// the array form of the heap's new (main 0x00123574, the DllBattle import stub 0x00001C70)
void *operator new[](size_t size, Unk_main_Heap *heap);

struct Unk_DllBattle_000854F8_Triple {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

struct Unk_DllBattle_000854F8_Param {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    Unk_DllBattle_000854F8_Triple m_2c;
    s16 m_38;
    s16 m_3a;
    s16 m_3c;
    u8 m_3e[0xA];
    Vec3 m_48;
    u8 m_54[0x14];
    Vec3 m_68;
    Vec3 m_74;
    u8 m_80[8];
    Vec3 m_88;
    Vec3 m_94;
    Vec3 m_a0;
    Vec3 m_ac;
    u8 m_b8[0x14];
    Vec3 m_cc[5];
    u8 m_108[0x14];
    Vec3 m_11c[5];
    bool m_158;
    bool m_159;
    bool m_15a;
};

struct Unk_DllBattle_000D725C_Vec {
    Unk_DllBattle_000D725C_Vec();
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllBattle_000854F8_Stored {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    u8 m_10[0x30];
    s32 m_40;
    u8 m_44[0x1C];
    s32 m_60;
    u8 m_64[0x68];
    Unk_DllBattle_000D725C_Vec m_cc[5];
    u8 m_108[0x14];
    Unk_DllBattle_000D725C_Vec m_11c[5];
    u8 m_158[4];
};

struct Unk_DllBattle_00033608_Elem {
    Unk_DllBattle_00033608_Elem();
    u32 m_0;
    bool m_4;
    u8 m_5[0x1F];
};

class Unk_DllBattle_00064484_Base {
public:
    Unk_DllBattle_00064484_Base();
    virtual ~Unk_DllBattle_00064484_Base();
    // the six vectors and the flags its constructor (DllBattle:0x00064484) sets
    Vec3Init m_4;
    Vec3Init m_10;
    Vec3Init m_1c;
    Vec3Init m_28;
    Vec3Init m_34;
    Vec3Init m_40;
    u8 m_4c;
    s8 m_4d;
    u8 m_4e;
    u8 m_4f;
    u8 m_50;
    u8 m_51[0xf];
    u32 m_60;
    u8 m_64[0x40];
    u32 m_a4;
    u8 m_a8[8];
};

class Unk_DllBattle_000854F8_Obj;

struct Unk_DllBattle_000854F8_Owner {
    u8 m_0[0x1C];
    Unk_main_Heap *m_1c;
    u8 m_20[0x180];
    void *m_1a0;
    u8 m_1a4[0x2A8];
    Unk_DllBattle_000854F8_Obj **m_44c[5];
    s32 m_460[5];
};

class Unk_DllBattle_000854F8_Obj : public Unk_DllBattle_00064484_Base {
public:
    Unk_DllBattle_000854F8_Obj(Unk_DllBattle_000854F8_Owner *owner) : m_b0(owner) { m_b4 = 0; }
    virtual ~Unk_DllBattle_000854F8_Obj();
    Unk_DllBattle_000854F8_Owner *m_b0;
    Unk_DllBattle_00033608_Elem *m_b4;
    void *m_b8;
    u32 m_bc;
    s32 m_c0;
    u32 m_c4;
    s32 m_c8;
    Unk_DllBattle_000854F8_Stored m_cc;
    u8 m_228[0xC];
    s32 m_234;
    u32 m_238;
    s32 m_23c;
};

struct Unk_DllBattle_000854F8_Frame {
    u32 m_0;
    const u8 *m_4;
    const u8 *m_8;
    u32 m_c;
};

#endif
