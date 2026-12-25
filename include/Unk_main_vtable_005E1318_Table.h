#pragma once
#include "types.h"
#include "main/ModelInstanceData.h"
#include "main/Handle00.h"
#include "Unk_main_vtable_005DDBF8.h"

// Tables reached through Unk_main_vtable_005E1318::m_6c, read by sub_00399A70 (shape from its index math)
struct Unk_00399A70_Slot {
    u32 m_dirty;
    u8 m_unk4[3];
    u8 m_07;
};
struct Unk_00399A70_Row {
    u32 m_dirty;
    u8 m_unk04[4];
    Unk_00399A70_Slot m_slots[3];
    u8 m_unk20[4];
};
// parameters of one texture unit
struct ModelSampler {
    u32 m_dirty : 3;
    u32 m_3 : 1;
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
    ~Unk_00399A70_Sheet();  // code.bin 0x00381B44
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
    void sub_00381630();  // clears the rows, the samplers and the words behind them
    void ClearDirty() {
        for (s32 i = 0; i < 6; i++) {
            m_rows[i].m_slots[0].m_dirty = 0;
            m_rows[i].m_slots[1].m_dirty = 0;
            m_rows[i].m_slots[2].m_dirty = 0;
            m_rows[i].m_dirty = 0;
        }
        m_d8 = 0;
        m_e4 = 0;
        m_110 = 0;
        m_ec = 0;
        m_f0Dirty = 0;
        for (s32 i = 0; i < 3; i++) {
            m_samplers[i].m_dirty = 0;
        }
    }
    Unk_00399A70_Row m_rows[6];
    u32 m_d8;
    u8 m_unkDC[8];
    u32 m_e4;
    u8 m_unkE8[4];
    union {
        u32 m_flagsEC;  // bit 20 mirrors into bit 3 of m_f4 (code.bin 0x00398FD0)
        u8 m_ec;
    };
    u32 m_f0Dirty : 3;
    u32 m_f0_3 : 3;
    u32 m_f0_6 : 3;
    u32 m_f0_9 : 3;
    u32 m_f0_12 : 20;
    u32 m_f4;
    ModelSampler m_samplers[3];  // +0xF8
    u32 m_110;
    u8 m_unk114[0x1c];
    nw::gfx::Handle00 m_130[6];
    Unk_main_vtable_005DDBF8 m_148;  // to +0x174
};
