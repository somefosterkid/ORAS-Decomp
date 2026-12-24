#include "DllField/FieldSlotHost.h"
#include "proto/sub_DllField_00000330.h"

// the four slots 3..6, with a range check of their own before the one of the slot
static __forceinline void PlaySlot(FieldSlotHost* host, u32 idx, f32 value)
{
    if (idx < 16) {
        if (host->m_70[idx]) {
            host->m_2c->vf66(host->m_c, host->m_30[idx], 0, idx, -1, 0);
            host->m_2c->vf51(idx, host->m_80[idx]);
            host->m_2c->vf53(idx, value);
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}

static __forceinline void PlaySlotBack(FieldSlotHost* host, u32 idx, f32 value)
{
    if (idx < 16) {
        if (host->m_70[idx]) {
            host->m_2c->vf66(host->m_c, host->m_30[idx], 0, idx, -1, 0);
            host->m_2c->vf51(idx, host->m_80[idx]);
            host->m_2c->vf53(idx, -value);
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}

static __forceinline void PlaySlotStill(FieldSlotHost* host, u32 idx)
{
    if (idx < 16) {
        if (host->m_70[idx]) {
            host->m_2c->vf66(host->m_c, host->m_30[idx], 0, idx, -1, 0);
            host->m_2c->vf51(idx, 0.0f);
            host->m_2c->vf53(idx, 0.0f);
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x00015DB0 sub_DllField_00015DB0
extern "C" void sub_DllField_00015DB0(FieldSlotHost* host, u32 idx)
{
    if (idx < 4) {
        PlaySlotStill(host, idx + 3);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x00015FC0 sub_DllField_00015FC0
extern "C" void sub_DllField_00015FC0(FieldSlotHost* host, u32 idx, f32 value)
{
    if (idx < 4) {
        PlaySlot(host, idx + 3, value);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x000162E4 sub_DllField_000162E4
extern "C" void sub_DllField_000162E4(FieldSlotHost* host, u32 idx, f32 value)
{
    if (idx < 4) {
        PlaySlotBack(host, idx + 3, value);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}
