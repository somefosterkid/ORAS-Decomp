//@flags: O2
//! 0x0031A538 sub_main_0031A538
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/gfx_CommandCursor.h"
#include "main/ResLut_0031A538.h"

extern "C" void sub_main_002F8344(const ResLutSampler_0031A538 *sampler, s32 index);
extern u32 data_0062B0B4;
extern u32 data_0062B0B8;
extern u32 data_0062B0BC;

static __forceinline const ResLutSampler_0031A538 *Resolve(const ResLutOffset_0031A538 &offset)
{
    const ResLutSampler_0031A538 *sampler = static_cast<const ResLutSampler_0031A538 *>(offset.Get());
    if (sampler->m_type == 0x80000000) {
        return sampler;
    } else if (sampler->m_type == 0x40000000) {
        return static_cast<const ResLutSampler_0031A538 *>(sampler->m_target.Get());
    }
    return 0;
}

static __forceinline void SetField(u32 &reg, u8 value, u32 shift)
{
    const u32 bits = value << shift;
    reg &= ~(7u << shift);
    reg |= bits;
}

static __forceinline void SetLut(const ResLut_0031A538 *lut, u32 shift, s32 index)
{
    const ResLutSampler_0031A538 *sampler = Resolve(lut->m_sampler);
    if (sampler->m_isAbs) {
        data_0062B0B4 &= ~(2u << shift);
    } else {
        data_0062B0B4 |= 2u << shift;
    }
    {
        u8 value = lut->m_input;
    const u32 bits = value << shift;
    data_0062B0B8 &= ~(7u << shift);
    data_0062B0B8 |= bits;
    }
    SetField(data_0062B0BC, lut->m_scale, shift);
    sub_main_002F8344(sampler, index);
}

static __forceinline void Apply(const ResLutOffset_0031A538 &offset, bool enable, u32 shift, s32 index)
{
    const ResLut_0031A538 *lut = static_cast<const ResLut_0031A538 *>(offset.Get());
    if (lut && enable) {
        SetLut(lut, shift, index);
    }
}

extern "C" void sub_main_0031A538(const LutState_0031A538 *state, s32 arg1, s32 arg0, const ResLutSet_0031A538 *set)
{
    const u32 flags = state->m_flags;
    const bool useD0 = nw::ut::CheckFlag<u32>(flags, 2u);
    const bool useD1 = nw::ut::CheckFlag<u32>(flags, 4u);
    const bool useReflection = nw::ut::CheckFlag<u32>(flags, 0x20u);
    const bool useFresnel = static_cast<u8>(state->m_8) != 0;
    Apply(set->m_reflectanceR, useReflection, 24, 6);
    Apply(set->m_reflectanceG, useReflection, 20, 5);
    Apply(set->m_reflectanceB, useReflection, 16, 4);
    Apply(set->m_distribution0, useD0, 0, 0);
    Apply(set->m_distribution1, useD1, 4, 1);
    const ResLutSet_0031A538 * set_in = set;
    Apply(set_in->m_fresnel, useFresnel, 12, 3);
    const u32 absValue = data_0062B0B4;
    const u32 scaleValue = data_0062B0BC;
    const u32 inputValue = data_0062B0B8;
    u32 *command = data_0061E0BC;
    *command++ = absValue;
    *command++ = 0x802F01D0;
    *command++ = inputValue;
    *command++ = scaleValue;
    data_0061E0BC = command;
}
