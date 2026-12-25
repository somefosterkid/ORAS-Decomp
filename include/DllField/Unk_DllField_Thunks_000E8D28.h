#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_THUNKS_000E8D28_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_THUNKS_000E8D28_H

// Objects whose second base the DllField functions 0x000E8D28..0x000EA3A8 receive (only the members read there).
#include "types.h"
#include "Unk_Key16_0016BD7C.h"

class Unk_FieldUnitSet_00441A7C;

struct Unk_DllField_000E8D28_Head { u8 m_0[0x6C]; };
struct Unk_DllField_000E8D28_Listener { u8 m_0[4]; };
struct Unk_DllField_000E8D28 : Unk_DllField_000E8D28_Head, Unk_DllField_000E8D28_Listener {
    u8 m_70[0xE8 - 0x70];
    u32 m_E8;
};

// the block at +0x1200 of the 0x000E8E30 object
struct Unk_DllField_000E8E30_Block {
    u8 m_0[0xC];
    s16 m_C;
};

struct Unk_DllField_000E8E30_Head { u8 m_0[0x74]; };
struct Unk_DllField_000E8E30_Listener { u8 m_0[4]; };
struct Unk_DllField_000E8E30 : Unk_DllField_000E8E30_Head, Unk_DllField_000E8E30_Listener {
    u8 m_78[8];
    s32 m_80;
    u8 m_84[4];
    s32 m_88;
    u8 m_8C[0x1200 - 0x8C];
    Unk_DllField_000E8E30_Block m_1200;
};

// the object at +0x80 of the 0x000E91F4 / 0x000E94D0 holders: called through slot 0 and slot 1
class Unk_DllField_000E91F4_Obj {
public:
    virtual void vf0();
};
class Unk_DllField_000E94D0_Obj {
public:
    virtual void vf0();
    virtual void vf1();
};

struct Unk_DllField_000E91F4 {
    u8 m_0[8];
    Unk_DllField_000E91F4_Obj* m_8;
};

struct Unk_DllField_000E94D0_Head { u8 m_0[0x78]; };
struct Unk_DllField_000E94D0_Listener { u8 m_0[4]; };
struct Unk_DllField_000E94D0 : Unk_DllField_000E94D0_Head, Unk_DllField_000E94D0_Listener {
    u8 m_7C[4];
    Unk_DllField_000E94D0_Obj* m_80;
    u8 m_84[4];
    s32 m_88;
    u8 m_8C[0x1C1 - 0x8C];
    u8 m_1C1;
};

struct Unk_DllField_000EA3A8_Head { u8 m_0[0x50]; };
struct Unk_DllField_000EA3A8_Listener { u8 m_0[4]; };
struct Unk_DllField_000EA3A8 : Unk_DllField_000EA3A8_Head, Unk_DllField_000EA3A8_Listener {
    u8 m_54[0xC];
    Unk_FieldUnitSet_00441A7C* m_60;
    u8 m_64[0x88 - 0x64];
    Unk_Key16_0016BD7C m_88;
    u32 m_98;
    u8 m_9C[6];
    s8 m_A2;
};

#endif
