#ifndef INCLUDE_UNK_DLLSANGOZUKAN_ZUKANDATA_H
#define INCLUDE_UNK_DLLSANGOZUKAN_ZUKANDATA_H
#include <stddef.h>
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_sub_main_004EBD3C_Arg0.h"

extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);

// RTTI: zk_util::WaitFlowBase (vtable of 17 slots)
class Unk_DllSangoZukan_WaitFlow {
public:
    Unk_DllSangoZukan_WaitFlow() : m_4(0) {}
    virtual ~Unk_DllSangoZukan_WaitFlow();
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

// the values handed to the ZukanData constructor
struct Unk_DllSangoZukan_ZukanDataSetup {
    Unk_main_Heap *m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    void *m_10;
    f32 m_14;
    f32 m_18;
    void *m_1c;
};

// RTTI: ZukanData (vtable DllSangoZukan:00030F60)
class Unk_DllSangoZukan_ZukanData : public Unk_DllSangoZukan_WaitFlow {
public:
    Unk_DllSangoZukan_ZukanData(const Unk_DllSangoZukan_ZukanDataSetup &setup)
        : m_8(setup.m_0), m_c(setup.m_4), m_10(setup.m_8), m_14(setup.m_c), m_18(setup.m_10),
          m_1c(setup.m_14), m_20(setup.m_18), m_24(setup.m_1c), m_28(0), m_2c(0), m_30(0), m_34(0),
          m_38(0), m_3c(0), m_40(0), m_44(0), m_48(0), m_4c(0), m_50(0) {}
    virtual ~Unk_DllSangoZukan_ZukanData();
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        return sub_DllSangoZukan_00000210(size, heap);
    }
    Unk_main_Heap *m_8;
    void *m_c;
    void *m_10;
    void *m_14;
    void *m_18;
    f32 m_1c;
    f32 m_20;
    void *m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    u8 m_38;
    u32 m_3c;
    u32 m_40;
    u32 m_44;
    u8 m_48;
    u32 m_4c;
    u32 m_50;
};

struct Unk_DllSangoZukan_00022F1C_Data {
    u8 unk_0[0x13648];
    Unk_sub_main_004EBD3C_Arg0 m_13648;
};
struct Unk_DllSangoZukan_00022F1C_DataRef {
    Unk_DllSangoZukan_00022F1C_Data *m_0;
};
struct Unk_DllSangoZukan_00022F1C_Entry {
    u8 m_0;
    u8 unk_1[0xf];
    void *m_10;
};

// the object stepped by DllSangoZukan:00022F1C
struct Unk_DllSangoZukan_00022F1C_Self {
    u8 unk_0[0x20];
    Unk_main_Heap *m_20;
    void *m_24;
    void *m_28;
    void *m_2c;
    u8 unk_30[0x28];
    Unk_DllSangoZukan_00022F1C_DataRef *m_58;
    Unk_DllSangoZukan_00022F1C_Entry *m_5c;
    s32 m_60;
    s32 m_64;
    u8 m_68;
    u8 unk_69[0x27];
    f32 m_90;
    f32 m_94;
    u8 unk_98[0x28];
    Unk_DllSangoZukan_ZukanData *m_c0;
};
#endif
