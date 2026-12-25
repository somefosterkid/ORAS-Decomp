//@flags: fpreg
#include <math.h>
//! 0x004F434C sub_main_004F434C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int G6_fbits(float x) { return *(int *)&x; }
static inline float G6_ffrombits(int x) { return *(float *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }
extern "C" void sub_main_00100B7E(undefined4 param_1);
extern int data_005BF6DC;
extern int data_005BF6FC;
//! 0x004F434C sub_main_004F434C
extern "C" float sub_main_004F434C(float param_1)
{
    float param_1_c5 = param_1;
    float param_1_c4 = param_1_c5;
    float param_1_c3 = param_1_c4;
    float param_1_c2 = param_1_c3;
    int k16 = 0x3f800000;
    int k0 = 0x200;
    int k22 = 0x800000;
    float param_1_c = param_1_c2;
    int k31 = k16;
    uint uVar1;
    uint uVar1_c2;
    uint uVar1_c;
    float fVar2;
    float fVar3;
    int iVar4;
    int iVar5;
    int fpscr = 0;
    float fVar6;
    iVar4 = 0;
    if (0x7effffff < G6_fbits(param_1_c4) - 0x800000U) {
        if (!(!(0xff000000 < (uint)(G6_fbits(param_1_c4) << 1)))) {
            return param_1_c4 + param_1_c4;
        } else {
            if (!(param_1_c4 == INFINITY)) {
                if (param_1_c4 < 0.0f) {
                    sub_main_00100B7E(1);
                    return -NAN;
                }
                fpscr = fpscr & 0xfffffff | (uint)(param_1_c == 0.0) << 0x1e;
                if ((param_1_c == 0.0)) {
                    sub_main_00100B7E(2);
                    return -1.0f / 0.0f;
                }
                iVar4 = -0x17;
                param_1_c *= 8388608.0;
            } else {
                return INFINITY;
            }
        }
    }
    iVar5 = (G6_fbits(param_1_c) + 0x80000 >> 0x17) + -0x7f;
    uVar1 = G6_fbits(param_1_c) * k0 + 0x10000000U >> 0x1d;
    uVar1_c2 = uVar1;
    uVar1_c = uVar1_c2;
    fVar2 = G6_ffrombits(G6_fbits(param_1_c) + iVar5 * -k22);
    fVar3 = G6_ffrombits(uVar1_c * 0x100000 + k31);
    iVar4 = iVar4 + iVar5;
    if (iVar4 == 0 && uVar1_c == 0) {
        fVar2 = fVar2 - 1.0;
        return fVar2 * fVar2 * (fVar2 * (fVar2 * (fVar2 * 0.0826713 + -0.108630076) + 0.14476843) + -0.21714723) + fVar2 * 0.012419482 + fVar2 * 0.421875;
    }
    int iVar4_in = iVar4;
    fVar2 = (fVar2 - fVar3) / (fVar2 + fVar3);
    fVar6 = (float)(int)(iVar4_in);
    fVar3 = (float)(int)(iVar4_in);
    return *(float *)((u8 *)&data_005BF6DC + uVar1_c * 4) + fVar6 * 0.3010254 + *(float *)((u8 *)&data_005BF6FC + uVar1_c * 4) + fVar3 * 4.605039e-06 + fVar2 * fVar2 * fVar2 * (fVar2 * fVar2 * 0.17383906 + 0.28952965) + fVar2 * 0.868589;
}

