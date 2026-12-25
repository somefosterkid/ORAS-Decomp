//@flags: fpreg
//! 0x004BC074 sub_main_004BC074
#include "types.h"
#include "main/Unk_TextureSamplerCommand.h"

static __forceinline bool IsLinearMin(u8 filter)
{
    switch (filter) {
    case 3:
    case 4:
    case 5:
        return true;
    default:
        return false;
    }
}

static __forceinline void AddCommand(u32 *&cmd, u32 data, u32 header)
{
    cmd[0] = data;
    cmd[1] = header;
    cmd += 2;
}

extern "C" u32 *sub_main_004BC074(const Unk_SamplerState *state, u32 *cmd, bool flag, u32 arg3) {
  u32 arg3_l = arg3;
    u8 type = state->m_unk00;
    u8 minFilter = state->m_minFilter;
    bool isShadow = type == 2 || type == 4;
    bool isLinear = IsLinearMin(minFilter);
    AddCommand(cmd, (isLinear << 2) | (state->m_magFilter << 1) | ((flag ? 2 : 0) << 4) | (state->m_unk02 << 8) | (state->m_unk01 << 12) | (isShadow << 20) | ((minFilter == 2 || minFilter == 5) << 24) | (type << 28), 0xF0083);
    u32 lod = 0;
    if (minFilter != 3 && minFilter != 0) {
        lod = Unk_F32ToFixed13(state->m_lodBias) | (arg3_l << 16) | (state->m_minLod << 24);
    }
    {
        *cmd++ = lod;
        *cmd++ = 0xF0084;
    }
    return cmd;
}
