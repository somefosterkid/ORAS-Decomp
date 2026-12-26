//! 0x00320384 sub_main_00320384
#include "types.h"
#include "main/Unk_sub_main_00320384_Arg0.h"

static __forceinline f32 ClampF(f32 v, f32 lo, f32 hi)
{
    if (v > hi) {
        v = hi;
    } else if (v < lo) {
        v = lo;
    }
    return v;
}

static __forceinline u32 ColorByte(f32 v)
{
    f32 c = ClampF(v, 0.0f, 1.0f);
    return (u32)(0.5f + c * 255.0f);
}
static __forceinline u32 ToByte(f32 v)
{
    return (u32)(0.5f + ClampF(v, 0.0f, 1.0f) * 255.0f);
}
static __forceinline void SetBits(u32 &color, u32 v, u32 shift, u32 mask)
{
    color = (color & ~mask) | ((v << shift) & mask);
}
extern "C" void sub_main_00320384(u8 *param_1, f32 *param_2, u32 param_3, u32 param_4) {
    u32 param_3_c = param_3;
    u16 idx = (u16)param_4;
    const f32 *param_2_t = (const f32 *)param_2;
    u32 *puVar1;
    u32 uVar2;
    switch (idx) {
    case 7:
        puVar1 = (u32 *)(param_1 + 0x3c);
        break;
    case 8:
        puVar1 = (u32 *)(param_1 + 0x40);
        break;
    case 9:
        puVar1 = (u32 *)(param_1 + 0x44);
        break;
    case 10:
        puVar1 = (u32 *)(param_1 + 0x48);
        break;
    case 11:
        puVar1 = (u32 *)(param_1 + 0x4c);
        break;
    case 1:
        puVar1 = (u32 *)(param_1 + 0x24);
        break;
    case 2:
        puVar1 = (u32 *)(param_1 + 0x28);
        break;
    case 3:
        puVar1 = (u32 *)(param_1 + 0x2c);
        break;
    case 4:
        puVar1 = (u32 *)(param_1 + 0x30);
        break;
    case 5:
        puVar1 = (u32 *)(param_1 + 0x34);
        break;
    case 6:
        puVar1 = (u32 *)(param_1 + 0x38);
        break;
    case 18:
        puVar1 = (u32 *)(param_1 + 0x50);
        break;
    case 12:
        puVar1 = (u32 *)(param_1 + 0x130);
        break;
    case 14:
        puVar1 = (u32 *)(param_1 + 0x134);
        break;
    case 16:
        puVar1 = (u32 *)(param_1 + 0x138);
        break;
    default:
        puVar1 = 0;
        break;
    }
    uVar2 = *puVar1;
    if ((param_3_c & 0x10000) != 0) {
        uVar2 = (uVar2 & 0xffffff00) | (ColorByte(param_2[0]) & 0xff);
    }
    if ((param_3_c & 0x20000) != 0) {
        SetBits(uVar2, ToByte(param_2_t[1]), 8, 0xff00);
    }
    if (param_3_c & 0x40000) {
        SetBits(uVar2, ColorByte(param_2[2]), 16, 0xff0000);
    }
    if ((param_3_c & 0x80000) != 0) {
        uVar2 = (uVar2 & 0xffffff) | (ColorByte(param_2[3]) << 24);
    }
    switch ((u16)param_4) {
    case 7:
        *(u32 *)(param_1 + 0x3c) = uVar2;
        return;
    default:
        return;
    case 8:
        *(u32 *)(param_1 + 0x40) = uVar2;
        return;
    case 9:
        *(u32 *)(param_1 + 0x44) = uVar2;
        return;
    case 10:
        *(u32 *)(param_1 + 0x48) = uVar2;
        return;
    case 11:
        *(u32 *)(param_1 + 0x4c) = uVar2;
        return;
    case 1:
        *(u32 *)(param_1 + 0x24) = uVar2;
        return;
    case 2:
        *(u32 *)(param_1 + 0x28) = uVar2;
        return;
    case 3:
        *(u32 *)(param_1 + 0x2c) = uVar2;
        return;
    case 4:
        *(u32 *)(param_1 + 0x30) = uVar2;
        return;
    case 5:
        *(u32 *)(param_1 + 0x34) = uVar2;
        return;
    case 6:
        *(u32 *)(param_1 + 0x38) = uVar2;
        return;
    case 18:
        *(u32 *)(param_1 + 0x50) = uVar2;
        return;
    case 14:
        param_1 = param_1 + 4;
        break;
    case 16:
        param_1 = param_1 + 8;
        break;
    case 12:
        break;
    }
    *(u32 *)(param_1 + 0x130) = uVar2;
}
