#ifndef INCLUDE_UNK_DLLFIELD_MODELSLOTS_H
#define INCLUDE_UNK_DLLFIELD_MODELSLOTS_H
#include "types.h"
#include "DllField/Unk_DllField_KeyedFloatTable.h"
#include "main/Unk_sub_00396558_Arg0.h"

// Animated object held in a slot (vtable slot 0x18 changes the animation).
class Unk_DllField_SlotModel {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual s32 v18(u32 id);

    u8 pad_4[0x46];
    u16 m_4a;
    u8 pad_4C[0xdc];
    f32 m_128;
};

// slot kind 1
class Unk_DllField_SlotModel1 : public Unk_DllField_SlotModel {
public:
    u8 pad_12C[0x8c];
    Unk_DllField_KeyedFloatTable *m_1b8;
    u8 pad_1BC[0x10];
    u8 m_1cc;
    s8 m_1cd;
    u8 pad_1CE[2];
    Unk_sub_00396558_Arg0 m_1d0;
    u8 pad_2B8[0x228];
    u8 m_4e0;
};

// slot kind 2
class Unk_DllField_SlotModel2 : public Unk_DllField_SlotModel {
public:
    u8 pad_12C[0x88];
    Unk_DllField_KeyedFloatTable *m_1b4;
    u8 pad_1B8[0x20];
    u8 m_1d8;
    u8 m_1d9;
    u8 pad_1DA[2];
    f32 m_1dc;
    u8 pad_1E0[0x70];
    u8 m_250;
    u8 pad_251[0x4b];
    u8 m_29c;
};

struct Unk_DllField_ModelSlots {
    u8 pad_0[0x1c0];
    u8 m_kind[2];
    u8 pad_1C2[2];
    Unk_DllField_SlotModel *m_model[2];
    u8 pad_1CC[0xc];
    u8 m_1d8;
    u8 pad_1D9[3];
    f32 m_1dc;
};

struct Unk_DllField_ModelSlotsAnim {
    u8 m_0;
    u8 m_1;
    u16 m_2;
    u16 m_4[2];
    f32 m_8;
};

#endif
