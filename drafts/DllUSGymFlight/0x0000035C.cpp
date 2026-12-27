//@flags: fpreg
//! DllUSGymFlight:0x0000035C sub_DllUSGymFlight_0000035C
#include "types.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline float SQRT(float x) { return sqrtf(x); }
static inline double SQRT(double x) { return sqrt(x); }
extern "C" int sub_DllUSGymFlight_00000180(...);
extern "C" int sub_DllUSGymFlight_00000188(...);
extern "C" int sub_DllUSGymFlight_00000190(...);
extern "C" int sub_DllUSGymFlight_00000198(...);
extern "C" int sub_DllUSGymFlight_000001A0(...);
extern "C" void sub_DllUSGymFlight_00000F2C(int param_1);
extern "C" void sub_DllUSGymFlight_00001124(int param_1);
extern "C" int sub_DllUSGymFlight_00001248(int param_1);
extern "C" void sub_DllUSGymFlight_00001408(int param_1);
extern "C" void sub_DllUSGymFlight_00001C14(int param_1);
extern u8 data_DllUSGymFlight_0000BC4C[];
extern undefined4 data_0000BC4C;
static inline void Part__DllUSGymFlight_0000035C_r(int param_1) {
    sub_DllUSGymFlight_00001C14(param_1);
    sub_DllUSGymFlight_00001124(param_1);
    *(undefined1 *)(param_1 + 0x19) = true;
}
extern "C" void sub_DllUSGymFlight_0000035C(int param_1)
{
    undefined4 uVar1;
    int iVar2;
    int iVar3;
    int iVar5;
    int iVar6;
    undefined4 uVar7;
    int *piVar8;
    float fVar9;
    float fStack_30;
    float fStack_2c;
    float fStack_28;
    {
        int rc = sub_DllUSGymFlight_00000180(*(undefined4 *)(param_1 + 4));
        iVar2 = rc;
    }
    if (((*(int *)(param_1 + 0x14) == 5) && (iVar2 != 0)) && (*(char *)(param_1 + 0x18) == '\0')) {
        iVar2 = sub_DllUSGymFlight_00000180(*(undefined4 *)(param_1 + 8));
        uVar7 = *(undefined4 *)(iVar2 + 0xc);
        if (*(char *)(param_1 + 0xf1) == '\x01') {
            sub_DllUSGymFlight_00000F2C(param_1);
            sub_DllUSGymFlight_00001408(param_1);
            {
                int rc = sub_DllUSGymFlight_00000188(uVar7);
                iVar3 = rc;
            }
            uVar1 = 0xA016D;
            iVar2 = ((int)data_DllUSGymFlight_0000BC4C);
            {
                if (iVar3) {
                    fVar9 = 0.0f;
                    sub_DllUSGymFlight_00000190(uVar7,&fStack_30);
                    f32 vl0 = *(float *)(param_1 + 0xe0);
                    f32 vl1 = *(float *)(param_1 + 0xe4);
                    f32 vl2 = *(float *)(param_1 + 0xe8);
                    fStack_30 = fStack_30 - vl0;
                    fStack_2c = fStack_2c - vl1;
                    fStack_28 = fStack_28 - vl2;
                    if (SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28) != fVar9 || (sub_DllUSGymFlight_00000198(uVar7)) == *(byte *)(param_1 + 0xf2)) {
                        return;
                    }
                    iVar3 = sub_DllUSGymFlight_00001248(param_1);
                    *(char *)(param_1 + 0xf0) = (char)iVar3;
                    if (iVar3 != true) {
                        return;
                    }
                    piVar8 = *(int **)(param_1 + 0xb8);
                    if (piVar8 == (int *)0x0) {
                        *(undefined1 *)(param_1 + 0xf1) = 0;
                        return;
                    }
                    iVar3 = sub_DllUSGymFlight_00000180(*(undefined4 *)(param_1 + 8));
                    iVar3 = sub_DllUSGymFlight_00000198(*(undefined4 *)(iVar3 + 0xc));
                    if ((iVar5 = piVar8[2]) == -1) {
                        iVar5 = piVar8[3];
                    }
                    piVar8[2] = iVar5;
                    iVar6 = *(int *)(iVar2 + *piVar8 * 4);
                    if (iVar6 != 0) {
                        iVar2 = *(int *)(iVar6 + iVar5 * 4);
                    } else {
                        iVar2 = 0;
                    }
                    piVar8[3] = iVar5;
                    piVar8[2] = *(int *)(iVar2 + *(int *)(param_1 + 0xc0) * 0x20 + iVar3 * 4);
                    if (*(int *)(param_1 + 0xb8) == 0) {
                        {
                            undefined1 *at_2 = (undefined1 *)(param_1 + 0xf1);
                            *at_2 = 0;
                        }
                        return;
                    }
                    if (*(int *)(*(int *)(param_1 + 0xb8) + 8) == -1) {
                        return;
                    }
                    Part__DllUSGymFlight_0000035C_r(param_1);
                } else {
                    fVar9 = 0.0f;
                    sub_DllUSGymFlight_00000190(uVar7,&fStack_30);
                    f32 vl3 = *(float *)(param_1 + 0xe0);
                    f32 vl4 = *(float *)(param_1 + 0xe4);
                    f32 vl5 = *(float *)(param_1 + 0xe8);
                    fStack_30 = fStack_30 - vl3;
                    fStack_2c = fStack_2c - vl4;
                    fStack_28 = fStack_28 - vl5;
                    if (SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28) == fVar9) {
                        return;
                    } else {
                        {
                            int rc = sub_DllUSGymFlight_00001248(param_1);
                            iVar3 = rc;
                        }
                    }
                    *(char *)(param_1 + 0xf0) = (char)iVar3;
                    if (iVar3 != true) {
                        return;
                    }
                    piVar8 = *(int **)(param_1 + 0xb8);
                    if (piVar8 == (int *)0x0) {
                        return;
                    }
                    iVar3 = sub_DllUSGymFlight_00000180(*(undefined4 *)(param_1 + 8));
                    iVar3 = sub_DllUSGymFlight_00000198(*(undefined4 *)(iVar3 + 0xc));
                    iVar5 = piVar8[2];
                    if (iVar5 == -1) {
                        iVar5 = piVar8[3];
                    }
                    piVar8[2] = iVar5;
                    iVar6 = *(int *)(iVar2 + *piVar8 * 4);
                    if (iVar6 != 0) {
                        iVar2 = *(int *)(iVar6 + iVar5 * 4);
                    } else {
                        iVar2 = 0;
                    }
                    piVar8[3] = iVar5;
                    {
                        int c102_0 = *(int *)(param_1 + 0xc0);
                        piVar8[2] = *(int *)(iVar2 + c102_0 * 0x20 + iVar3 * 4);
                    }
                    if (*(int *)(param_1 + 0xb8) == 0) {
                        return;
                    }
                    if (*(int *)(*(int *)(param_1 + 0xb8) + 8) == -1) {
                        *(undefined1 *)(param_1 + 0xf1) = 0;
                        return;
                    }
                    Part__DllUSGymFlight_0000035C_r(param_1);
                }
            }
            sub_DllUSGymFlight_000001A0(uVar1,0,0xffffffff,0);
            *(char *)(param_1 + 0xf1) = *(char *)(param_1 + 0xf1) + '\x01';
        }
    }
    return;
}

