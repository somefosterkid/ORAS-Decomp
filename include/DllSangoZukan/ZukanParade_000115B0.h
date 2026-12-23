#ifndef DLLSANGOZUKAN_ZUKANPARADE_000115B0_H
#define DLLSANGOZUKAN_ZUKANPARADE_000115B0_H
#include "types.h"
#include "HeapNew.h"

struct Unk_DllSangoZukan_ParadePair_000115B0 {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllSangoZukan_ParadeParam_000115B0 {
    Unk_DllSangoZukan_ParadePair_000115B0 m_0;
    Unk_DllSangoZukan_ParadePair_000115B0 m_8;
    u32 m_10;
};

struct Unk_DllSangoZukan_ListEntry_000115B0 {
    u16 m_0;
    u16 m_2;
};

struct Unk_DllSangoZukan_ListCursor_000115B0 {
    u8 unk_0[0x84];
    s16 m_84;
};

struct Unk_DllSangoZukan_List_000115B0 {
    u8 unk_0[0x1c];
    Unk_DllSangoZukan_ListEntry_000115B0 m_1c[0x2b9];
    Unk_DllSangoZukan_ListCursor_000115B0 m_b00;

    u16 Current() const { return m_1c[m_b00.m_84].m_0; }
};

struct Unk_DllSangoZukan_ListOwner_000115B0 {
    u8 unk_0[0x4c];
    Unk_DllSangoZukan_List_000115B0 m_4c;
};

// RTTI: zk_util::WaitFlowBase
class Unk_DllSangoZukan_WaitFlowBase_000115B0 {
public:
    Unk_DllSangoZukan_WaitFlowBase_000115B0() : m_4(0) {}
    virtual ~Unk_DllSangoZukan_WaitFlowBase_000115B0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 m_4;
};

// RTTI: ...::ZukanParade
class Unk_DllSangoZukan_vtable_00030AF4_000115B0 : public Unk_DllSangoZukan_WaitFlowBase_000115B0 {
public:
    Unk_DllSangoZukan_vtable_00030AF4_000115B0(Unk_main_Heap *heap, u32 a2, Unk_DllSangoZukan_ListOwner_000115B0 *list, u32 a4,
                                      u8 *a5, const Unk_DllSangoZukan_ParadeParam_000115B0 *param);
    virtual ~Unk_DllSangoZukan_vtable_00030AF4_000115B0();

    Unk_main_Heap *m_8;
    u32 m_c;
    Unk_DllSangoZukan_ListOwner_000115B0 *m_10;
    u32 m_14;
    s32 m_18;
    u8 *m_1c;
    u32 m_20;
    u8 m_24;
    Unk_DllSangoZukan_ParadeParam_000115B0 m_28;
    u32 m_3c;
    u8 unk_40[0x391c];
    s32 m_395c;
    f32 m_3960;
    u16 m_3964;
    u8 unk_3966[0x1e];
    u32 m_3984;
};

struct Unk_DllSangoZukan_ParadeSource_000115B0 {
    u8 unk_0[0x34];
    u32 m_34;
};

struct Unk_DllSangoZukan_ParadeOwner_000115B0 {
    u8 unk_0[0x274];
    Unk_main_Heap *m_274;
    u32 m_278;
    u8 unk_27C[0x8];
    Unk_DllSangoZukan_ListOwner_000115B0 *m_284;
    u8 unk_288[0x28];
    u32 m_2b0;
    u8 unk_2B4[0x18];
    Unk_DllSangoZukan_vtable_00030AF4_000115B0 *m_2cc;
    Unk_DllSangoZukan_ParadeParam_000115B0 m_2d0;
    u8 unk_2E4[0x4];
    Unk_DllSangoZukan_ParadeSource_000115B0 *m_2e8;
    u8 unk_2EC[0x68];
    u8 m_354;
};
#endif
