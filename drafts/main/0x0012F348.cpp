//! 0x0012F348 sub_main_0012F348
#include "types.h"
#include "main/Unk_main_0012F348.h"

extern "C" {
void sub_main_00134AB8(u32 colorAddr, u32 colorSize, u32 colorValue, u32 colorWidth, u32 depthAddr, u32 depthSize, u32 depthValue, u32 depthWidth);
}

static __forceinline f32 Clamp(f32 v, f32 lo, f32 hi)
{
    f32 r;
    if (v > hi) {
        r = hi;
    } else if (v < lo) {
        r = lo;
    } else {
        r = v;
    }
    return r;
}
static __forceinline f32 Clamp01(f32 v) { return Clamp(v, 0.0f, 1.0f); }

static __forceinline u8 ToBits(f32 v, f32 max)
{
    return (u8)(Clamp01(v) * max + 0.5f);
}

extern "C" void sub_main_0012F348(const Unk_main_0012F348 *target, u32 mask, const f32 *color, u32 stencil, f32 depth)
{
    u32 colorAddr = 0;
    u32 colorWidth = 0;
    u32 depthAddr = 0;
    u32 depthWidth = 0;
    u32 colorValue = 0;
    u32 depthValue = 0;
    u32 colorSize = 0;
    u32 depthSize = 0;
    if (mask & 0x4000) {
        colorAddr = target->m_14;
        switch (target->m_0C) {
        case 0x8058:
            {
                colorWidth = 32;
                u8 r = (u8)(Clamp(color[0], 0.0f, 1.0f) * 255.0f + 0.5f);
                u8 g = (u8)(Clamp(color[1], 0.0f, 1.0f) * 255.0f + 0.5f);
                u8 b = (u8)(Clamp(color[2], 0.0f, 1.0f) * 255.0f + 0.5f);
                u8 a = (u8)(Clamp(color[3], 0.0f, 1.0f) * 255.0f + 0.5f);
                colorValue = a | (b << 8) | (g << 16) | (r << 24);
                break;
            }
        case 0x6050:
            {
                colorWidth = 32;
                u8 r = (u8)(Clamp(color[0], 0.0f, 1.0f) * 255.0f + 0.5f);
                u8 g = (u8)(Clamp(color[1], 0.0f, 1.0f) * 255.0f + 0.5f);
                u8 b = (u8)(Clamp(color[2], 0.0f, 1.0f) * 255.0f + 0.5f);
                u8 a = (u8)(Clamp(color[3], 0.0f, 1.0f) * 255.0f + 0.5f);
                colorValue = a | (b << 8) | (g << 16) | (r << 24);
                break;
            }
        case 0x8057:
            {
                colorWidth = 16;
                u8 r = (u8)(Clamp(color[0], 0.0f, 1.0f) * 31.0f + 0.5f);
                u8 g = (u8)(Clamp(color[1], 0.0f, 1.0f) * 31.0f + 0.5f);
                const f32 * color_in = color;
                u8 b = (u8)(Clamp(color_in[2], 0.0f, 1.0f) * 31.0f + 0.5f);
                u8 a = (u8)(Clamp(color_in[3], 0.0f, 1.0f) * 1.0f + 0.5f);
                colorValue = (u16)(a | (b << 1) | (g << 6) | (r << 11));
                colorValue |= colorValue << 16;
                break;
            }
        case 0x8D62:
            {
                colorWidth = 16;
                u8 r = (u8)(Clamp(color[0], 0.0f, 1.0f) * 31.0f + 0.5f);
                u8 g = (u8)(Clamp(color[1], 0.0f, 1.0f) * 63.0f + 0.5f);
                u8 b = (u8)(Clamp(color[2], 0.0f, 1.0f) * 31.0f + 0.5f);
                colorValue = (u16)(b | (g << 5) | (r << 11));
                colorValue |= colorValue << 16;
                break;
            }
        case 0x8056:
            {
                colorWidth = 16;
                u8 r = (u8)(Clamp(color[0], 0.0f, 1.0f) * 15.0f + 0.5f);
                u8 g = (u8)(Clamp(color[1], 0.0f, 1.0f) * 15.0f + 0.5f);
                u8 b = (u8)(Clamp(color[2], 0.0f, 1.0f) * 15.0f + 0.5f);
                u8 a = (u8)(Clamp(color[3], 0.0f, 1.0f) * 15.0f + 0.5f);
                colorValue = (u16)(a | (b << 4) | (g << 8) | (r << 12));
                colorValue |= colorValue << 16;
                break;
            }
        }
        colorSize = target->m_04 * target->m_08 * colorWidth / 8;
    }
    if (mask & 0x100) {
        depthAddr = target->m_18;
        if (depthAddr != 0) {
            switch (target->m_10) {
            case 0x81A5:
                {
                    depthWidth = 16;
                    u16 value = (u16)(Clamp01(depth) * 65535.0f);
                    depthValue = value | (value << 16);
                    break;
                }
            case 0x81A6:
                depthWidth = 24;
                depthValue = (u32)(Clamp01(depth) * 16777215.0f);
                break;
            case 0x88F0:
                depthWidth = 32;
                depthValue = (u32)(Clamp01(depth) * 16777215.0f) | (stencil << 24);
                break;
            }
        }
        depthSize = target->m_04 * target->m_08 * depthWidth / 8;
    }
    sub_main_00134AB8(colorAddr, colorSize, colorValue, colorWidth, depthAddr, depthSize, depthValue, depthWidth);
}
