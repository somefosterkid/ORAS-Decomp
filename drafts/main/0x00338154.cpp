//@flags: fpreg
//! 0x00338154 sub_main_00338154
#include "types.h"
#include "NwTextWriter.h"
#include "nw_gfx_FragmentLighting_g6t996.h"
#include "main/Unk_sub_main_00338154.h"
#include <string.h>

extern "C" void sub_00145334(void *dst, const void *src, u32 size);
extern "C" u32 *sub_main_001F99B0(u32 *cmd, u32 **jump, const u32 *list, u32 size);
extern "C" void sub_main_00339C0C(nw::gfx::FloatColor4 *out, const nw::ut::Color8 *colors, s32 mode);

static inline u32 MulAlpha(nw::ut::Color8 color, u32 alpha)
{
    return (color.m_word & ~0xFF000000) | ((color.m_word >> 24) * alpha / 255) << 24;
}

static __forceinline void Finish(Unk_sub_main_00338154_Arg2 *const &cache, u32 *end)
{
    u32 **pending = &cache->m_688.m_length;
    if (*pending != 0) {
        **pending = end - cache->m_688.m_start >> 1;
        *pending = 0;
    }
}

static __forceinline void Call1(nw::gfx::FloatColor4 * const &a0, const nw::ut::Color8 * a1, s32 a2) { sub_main_00339C0C(a0, a1, a2); }
extern "C" u32 *sub_main_00338154(nw::font::TextWriter *self, u32 *cmd, Unk_sub_main_00338154_Arg2 *cache)
{
    if (self->mStringBuffer->m_commands.m_size == 0) {
        return cmd;
    }
    {
        u32 values[17];
        Call1((nw::gfx::FloatColor4 *)values, self->mTextColors, self->mGradationMode);
        values[16] = 0;
        *cmd++ = 0x80000023;
        *cmd++ = 0x000F02C0;
        *cmd++ = values[0];
        *cmd++ = 0x00FF02C1;
        memcpy(cmd, &values[1], sizeof(u32) * 16);
        cmd += 16;
    }
    u32 max = self->mColorMax.m_word;
    u32 alpha = self->mAlpha;
    u32 maxAlpha = (max >> 24) * alpha / 255;
    u32 min = self->mColorMin.m_word;
    u32 maxRgb = max & 0xFFFFFF;
    u32 minRgb = min & 0xFFFFFF;
    u32 minAlpha = (min >> 24) * alpha / 255;
    u32 colorMax = maxRgb | (maxAlpha << 24);
    u32 header = 0x000F00DB;
    u32 colorMin = minRgb | (minAlpha << 24);
    *cmd++ = colorMax;
    Unk_sub_main_00338154_Arg2 * cache_in = cache;
    *cmd++ = header;
    *cmd++ = colorMin;
    *cmd++ = header + 0x18;
    if (self->mStringBuffer->m_flags & 2) {
        u32 size = ((u32)(size_t)cmd & 0xF) + 0x18;
        if (size & 0xF) {
            s32 rest = (size & 0xF) >> 2;
            s32 pad = 4 - rest;
            for (s32 i = 0; i < pad; i++) {
                *cmd++ = 0;
            }
        }
        u32 *jump;
        if (self->mStringBuffer->m_flags & 4) {
            cmd = sub_main_001F99B0(cmd, &jump, self->mStringBuffer->m_commands.m_deviceBuffer, self->mStringBuffer->m_commands.m_size * 4);
        } else {
            cmd = sub_main_001F99B0(cmd, &jump, self->mStringBuffer->m_commands.m_buffer, self->mStringBuffer->m_commands.m_size * 4);
        }
        if (cache_in != 0) {
            Finish(cache_in, cmd);
            Unk_sub_main_00338154_OpenRun run;
            run.m_start = cmd;
            run.m_length = jump;
            cache_in->m_688 = run;
            if (cache_in->m_684 == 0) {
                cache_in->m_684 = cmd;
            }
        }
        return cmd;
    }
    const nw::font::StringCommands &list = self->mStringBuffer->m_commands;
    sub_00145334(cmd, list.m_buffer, list.m_size * 4);
    return cmd + self->mStringBuffer->m_commands.m_size;
}
