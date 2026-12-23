#pragma once
#include "types.h"
#include "main/ModelInstanceData.h"

// Tables reached through Unk_main_vtable_005E1318::m_6c, read by sub_00399A70 (shape from its index math)
struct Unk_00399A70_Slot {
    u8 m_unk0[7];
    u8 m_07;
};
struct Unk_00399A70_Row {
    u8 m_unk00[8];
    Unk_00399A70_Slot m_slots[3];
    u8 m_unk20[4];
};
// parameters of one texture unit
struct ModelSampler {
    u32 m_0 : 4;
    u32 m_wrap0 : 3;
    u32 m_wrap1 : 2;
    u32 m_wrap2 : 2;
    u32 m_wrap3 : 1;
    u32 m_12 : 2;
    u32 m_filter4 : 3;
    u32 m_17 : 4;
    u32 m_filter5 : 4;
    u32 m_levelNum : 4;
    u32 m_29 : 3;
    f32 m_4;
};
class Unk_00399A70_Sheet {
public:
    Unk_00399A70_Sheet();  // code.bin 0x00381ADC
    ~Unk_00399A70_Sheet() {}
    static void *operator new[](size_t size, Unk_main_Heap *heap) throw() { return sub_0012BB30(heap, size, heap->vf7(), 1); }
    static void operator delete[](void *, Unk_main_Heap *) {}
    void SetSampler(s32 unit, const ModelSamplerRes &res, u32 levelNum) {
        m_samplers[unit].m_wrap0 = res.m_wrap0;
        m_samplers[unit].m_wrap1 = res.m_wrap1;
        m_samplers[unit].m_wrap2 = res.m_wrap2;
        m_samplers[unit].m_wrap3 = res.m_wrap3;
        m_samplers[unit].m_filter4 = res.m_filter4;
        m_samplers[unit].m_filter5 = res.m_filter5;
        m_samplers[unit].m_4 = res.m_8;
        m_samplers[unit].m_levelNum = levelNum;
    }
    Unk_00399A70_Row m_rows[6];
    u8 m_unkD8[0x20];
    ModelSampler m_samplers[3];  // +0xF8
    u8 m_unk110[0x64];
};
