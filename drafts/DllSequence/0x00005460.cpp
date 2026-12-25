//@flags: fpreg
//! DllSequence:0x00005460 sub_DllSequence_00005460
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017AD8.h"
#include "main/Unk_main_0044F8A8.h"
extern "C" void sub_DllSequence_00000330(u32 a, Unk_main_0044F8A8_Params *p, u32 slot, s32 c);
static __forceinline void SetSlot(Unk_SeqSlot *slots, s32 i, s32 v) { slots[i].m_14 = v; }
static __forceinline void Init(Unk_main_0044F8A8_Params &p, u16 id) {
    p.m_0 = 0;
    p.m_18 = 0;
    p.m_4 = 1.0f;
    p.m_8 = 1.0f;
    p.m_C = 0.0f;
    p.m_10 = 1.0f;
    p.m_14 = 1.0f;
    p.m_2 = id;
}
static __forceinline f32 MidiRatio(s32 v) { return (f32)v * (1.0f / 127.0f); }
static __forceinline f32 PanRatio(s32 v) { if (v >= 0) { return 1.0f + (f32)v * (1.0f / 127.0f); } return 0.5f + (f32)(v + 0x7F) * 0.5f * (1.0f / 127.0f); }
static __forceinline void SetVol(Unk_main_0044F8A8_Params &p, s32 v) { p.m_4 = MidiRatio(v); }
static __forceinline void SetPan(Unk_main_0044F8A8_Params &p, s32 v) { p.m_8 = PanRatio(v); }
static __forceinline void SetPit(Unk_main_0044F8A8_Params &p, s32 v) { p.m_14 = MidiRatio(v); }
extern "C" void sub_DllSequence_00005460(Unk_DllSequence_vtable_00017AD8 *self)
{
    SetSlot(self->m_10, self->m_18, self->m_2c);
    Unk_main_0044F8A8_Params params;
    Init(params, 0x13);
    SetVol(params, self->m_34);
    SetPan(params, self->m_38);
    SetPit(params, self->m_3c);
    s32 c = self->m_30;
    if (c == -1) {
        c = 0;
    }
    sub_DllSequence_00000330(self->m_2c, &params, self->m_18, c);
}
