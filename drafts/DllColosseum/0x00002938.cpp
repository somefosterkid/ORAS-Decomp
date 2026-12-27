//@flags: fpreg
//! DllColosseum:0x00002938 sub_DllColosseum_00002938
#include "types.h"
#include "DllColosseum/Unk_DllColosseum_vtable_00006998.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" int sub_DllColosseum_00000328(uint *);
extern "C" bool sub_DllColosseum_00002938(u8 *param_1,uint param_2) {
    uint uStack_38;
    s32 h4 = 0x94;
    int iStack_34;
    u8 *iStack_2c = param_1;
    sub_DllColosseum_00000328(&uStack_38);
    int h0 = iStack_34;
    ulonglong uDiff = ((ulonglong)(uint)uStack_38 | ((ulonglong)(uint)h0 << 32)) - ((ulonglong)*(uint *)(param_1 + 0x90) | ((ulonglong)*(uint *)(param_1 + 0x94) << 32));
    ulonglong h6 = (ulonglong) (uDiff * 1000000);
    longlong lVar3 = (((ulonglong) (uDiff * 1000000)) & 0xffffffff) * 0x112e0be8;
    u8 uVar10 = (h0 - (*(int *)(param_1 + h4) + (uint)(uStack_38 < *(uint *)(param_1 + 0x90)))) * 1000000 + (int)(((ulonglong) (uDiff * 1000000)) >> 0x20);
    longlong lVar4 = (ulonglong)uVar10 * 0x26d694b3 + ((ulonglong)(((int) ((int)uVar10 >> 0x1f)) * 0x26d694b3) << 32 | (ulonglong)(u32)((int)(((h6) & 0xffffffff) * 0x26d694b3 >> 0x20)));
    uint uVar11 = (uint)((ulonglong)lVar4 >> 0x20);
    uint uVar5 = (int)((ulonglong)lVar3 >> 0x20) + (uint)(u32)(((u64)(u32)((uint)lVar4) + (u32)((uint)lVar3)) >> 32);
    int h3 = (int) ((int)uVar10 >> 0x1f);
    uint uVar6 = (s16)uVar5 + uVar11;
    int iVar8 = (u16)((h3) * 0x112e0be8 + (int)((ulonglong)uVar10 * 0x112e0be8 >> 0x20)) + ((int)uVar11 >> 0x1f) + (uint)(u32)(((u64)(s32)(uVar5) + (u32)(uVar11)) >> 32) + (uint)(u32)(((u64)(u32)(uVar6) + (u32)(((uint)((ulonglong)uVar10 * 0x112e0be8)))) >> 32);
    s32 h2 = (s8)iVar8 >> 0x1a;
    uint val = ((uint)((ulonglong)uVar10 * 0x112e0be8));
    uVar5 = uVar6 + val >> 0x1F | (iVar8 * 0x40);
    u32 h1 = (int) ((int)uVar10 >> 0x1f);
    s64 iVar9 = (u8)((h2) + (uint)(u32)(((u64)(u32)(-(h1)) + (u32)(uVar5)) >> 32));
    bool bVar12 = -((int) ((int)uVar10 >> 0x1f)) + uVar5 < ( param_2);
    int h5 = iVar8;
    return iVar9 >= h5;
    return (int)(iVar9 - (iVar8 + (uint)bVar12)) < 0 == (SBORROW4(iVar9,iVar8) != SBORROW4(iVar9 - iVar8,(uint)bVar12));
}

