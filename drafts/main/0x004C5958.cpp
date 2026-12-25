//! 0x004C5958 sub_main_004C5958
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

// interpolates one component: (object, t, p0, m0, p1, m1)
extern "C" float sub_main_004C5A9C(u8 *obj, float t, float p0, float m0, float p1, float m1);

extern "C" void sub_main_004C5958(u8 *param_1, uint param_2, float *param_3)
{
    uint uVar4;
    uint uVar5;
    uint t0;
    uint t1;
    float px, py, pz, pa, pb, pc;
    float cx, cy, cz, ca, cb, cc;
    float fVar6;
    u32 *dst = (u32 *)param_3;
    if (param_2 <= *(uint *)(param_1 + 4)) {
        const u32 *src = (const u32 *)(param_1 + 8);
        u32 w1 = src[0];
        u32 w2 = src[1];
        dst[2] = src[2];
        dst[0] = w1;
        dst[1] = w2;
        return;
    }
    uVar5 = (uint)*(byte *)(param_1 + 0x90);
    u8 *end = param_1 + uVar5 * 0x1c;
    u8 * end_in = end;
    uVar4 = 0;
    if (*(uint *)(end_in - 0x18) <= param_2) {
        const u32 *src = (const u32 *)(end_in - 0x14);
        u32 w0 = src[0];
        u32 w1 = src[1];
        u32 w2 = src[2];
        dst[0] = w0;
        dst[1] = w1;
        dst[2] = w2;
        return;
    }
    uint uVar5_in = uVar5;
    while (uVar4 < uVar5_in) {
        u8 * param_1_in = param_1;
        if (param_2 < *(uint *)((param_1_in + uVar4 * 0x1c) + 4)) {
            t1 = *(uint *)((param_1_in + uVar4 * 0x1c) + 4);
            t0 = *(uint *)((param_1_in + uVar4 * 0x1c) - 0x18);
            cx = *(float *)((param_1_in + uVar4 * 0x1c) + 8);
            ca = *(float *)((param_1_in + uVar4 * 0x1c) + 0x14);
            px = *(float *)((param_1_in + uVar4 * 0x1c) - 0x14);
            pa = *(float *)((param_1_in + uVar4 * 0x1c) - 8);
            pb = *(float *)((param_1_in + uVar4 * 0x1c) - 4);
            pc = *(float *)((param_1_in + uVar4 * 0x1c));
            cy = *(float *)((param_1_in + uVar4 * 0x1c) + 0xc);
            cz = *(float *)((param_1_in + uVar4 * 0x1c) + 0x10);
            cb = *(float *)((param_1_in + uVar4 * 0x1c) + 0x18);
            cc = *(float *)((param_1_in + uVar4 * 0x1c) + 0x1c);
            py = *(float *)((param_1_in + uVar4 * 0x1c) - 0x10);
            pz = *(float *)((param_1_in + uVar4 * 0x1c) - 0xc);
            break;
        }
        uVar4 = (uVar4 + 1) & 0xff;
    }
    fVar6 = (float)(u32)(param_2 - t0) / (float)(u32)(t1 - t0);
    param_3[0] = sub_main_004C5A9C(param_1, fVar6, px, pa, cx, ca);
    param_3[1] = sub_main_004C5A9C(param_1, fVar6, py, pb, cy, cb);
    param_3[2] = sub_main_004C5A9C(param_1, fVar6, pz, pc, cz, cc);
}
