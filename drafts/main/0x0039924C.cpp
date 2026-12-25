//! 0x0039924C sub_main_0039924C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

// two adjacent floats copied as one unit (vldmia/vstmia)
struct Unk_FloatPair { f32 x; f32 y; };

//! 0x0039924C sub_main_0039924C
extern "C" void sub_main_0039924C(int param_1,int param_2,int param_3,uint param_4)
{
    uint param_4_c = param_4;
    int iVar6;
    byte bVar3;
    iVar6 = *(int *)(param_1 + 0x30) + param_2 * 0x154;
    switch (param_3) {
    case 0:
        {
            Unk_FloatPair *src = *(Unk_FloatPair **)(param_4_c + 0xc);
            Unk_FloatPair *dst = (Unk_FloatPair *)(iVar6 + 0x13c);
            bool on = *(char *)((int)src + 0x18) == '\f';
            f32 x = src->x;
            f32 y = src->y;
            dst->x = x;
            dst->y = y;
            bVar3 = *(byte *)(iVar6 + 2);
            if (on) {
                bVar3 = bVar3 | 1;
            } else {
                bVar3 = bVar3 & ~1;
            }
            *(byte *)(iVar6 + 2) = bVar3;
        }
        break;
    case 1:
        {
            int iVar5 = *(int *)(param_4_c + 0xc);
            Unk_FloatPair *src = (Unk_FloatPair *)(iVar5 + 8);
            Unk_FloatPair *dst = (Unk_FloatPair *)(iVar6 + 0x144);
            f32 x = src->x;
            f32 y = src->y;
            f32 x_in = x;
            bool on = *(char *)(iVar5 + 0x18) == '\f';
            dst->x = x_in;
            dst->y = y;
            bVar3 = *(byte *)(iVar6 + 2);
            if (on) {
                bVar3 = bVar3 | 2;
            } else {
                bVar3 = bVar3 & ~2;
            }
            *(byte *)(iVar6 + 2) = bVar3;
        }
        break;
    case 2:
        {
            int iVar5 = *(int *)(param_4_c + 0xc);
            Unk_FloatPair *src = (Unk_FloatPair *)(iVar5 + 0x10);
            f32 x = src->x;
            f32 y = src->y;
            f32 x_in_2 = x;
            Unk_FloatPair *dst = (Unk_FloatPair *)(iVar6 + 0x14c);
            bool on = *(char *)(iVar5 + 0x18) == '\f';
            dst->x = x_in_2;
            dst->y = y;
            bVar3 = *(byte *)(iVar6 + 2);
            if (on) {
                bVar3 = bVar3 | 4;
            } else {
                bVar3 = bVar3 & ~4;
            }
            *(byte *)(iVar6 + 2) = bVar3;
        }
        break;
    default:
        break;
    }
    uint sh = (uint)param_3 << 3;
    uint maskv = 0xffu << sh;
    {
        uint *puVar2 = (uint *)(*(int *)(param_1 + 0x80) + param_2 * 0x10);
        *puVar2 = (*puVar2 & ~maskv) | ((uint) (2u << sh));
        puVar2[param_3 + 1] = param_4_c;
    }
    return;
}
