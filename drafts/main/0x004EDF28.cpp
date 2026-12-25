//@flags: fpreg
//! 0x004EDF28 sub_main_004EDF28
#include "types.h"
#include "MathTypes.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline float SQRT(float x) { return sqrtf(x); }
static inline double SQRT(double x) { return sqrt(x); }
extern "C" bool sub_main_003F08F8(...);
extern "C" float sub_main_004CC590(void *arg0, int arg1, int *arg2, float arg3);
extern "C" int sub_main_004CC6F4(void *arg0, float *arg1, int arg2, int *arg3, float arg4, int *arg5, int *arg6);
extern "C" int sub_main_004CCBC8(void *arg0, float *arg1, int arg2, int *arg3, float arg4, int *arg5, int *arg6);
extern float data_004EDF1C[];
extern Vec3 data_00672DA0;
//! 0x004EDF28 sub_main_004EDF28
static inline char ihget_ub_main_004EDF28_0_c(u8 * p) { return *(char *)(p + 0x25); }
static inline char ihget_ub_main_004EDF28_1_c(u8 * p) { return *(char *)(p + 0x24); }
static inline byte ihget_ub_main_004EDF28_2_c(u8 * p) { return *(byte *)(p + 0x26); }
static inline char ihget_ub_main_004EDF28_3_c(u8 * p) { return *(char *)(p + 0x26); }
static inline char ihget_ub_main_004EDF28_4_c(u8 * p) { return *(char *)(p + 0x27); }
extern "C" void sub_main_004EDF28(u8 *param_1, float *param_2, float *param_3, float in_s0)
{
    float * param_3_c_t56;
    float in_s0_c = in_s0;
    float*param_3_c = param_3;
    {
        float *pfVar1;
        float fVar2;
        float fVar3;
        float fVar4;
        Vec3 fStack_50;
        int iStack_44;
        int iStack_40;
        int iStack_3c;
        Vec3 fStack_38;
        pfVar1 = &data_00672DA0.x;
        fVar3 = pfVar1[1];
        fVar2 = *pfVar1;
        fVar3 = pfVar1[1];
        fVar4 = pfVar1[2];
        *param_3_c = fVar2;
        param_3_c[1] = fVar3;
        param_3_c[2] = fVar4;
        float param_2_t52 = fVar2;
        *param_2 = param_2_t52;
        param_2[1] = fVar3;
        param_2[2] = fVar4;
        u8 * param_1_in = param_1;
if (ihget_ub_main_004EDF28_0_c(param_1_in) >= 0) {
sub_main_004CCBC8(param_1_in,&fStack_50.x,(int)ihget_ub_main_004EDF28_0_c(param_1_in),&iStack_3c,in_s0_c,&iStack_44,&iStack_40);
            if (iStack_3c != 0) {
                *param_3_c = fStack_50.x;
            }
            if ((int)iStack_44 != 0) {
                param_3_c[1] = fStack_50.y;
            }
            if (iStack_40 != 0) {
                param_3_c[2] = fStack_50.z;
            }
        }
        if (ihget_ub_main_004EDF28_1_c(param_1_in) == '\0') {
            if (-1 < ihget_ub_main_004EDF28_2_c(param_1_in)) {
                fVar2 = *pfVar1;
                float * pfVar1_in = pfVar1;
                fVar3 = pfVar1_in[1];
                fVar4 = pfVar1_in[2];
sub_main_004CC6F4(param_1_in,&fStack_50.x,(int)ihget_ub_main_004EDF28_3_c(param_1_in),&iStack_3c,in_s0_c,&iStack_44,&iStack_40);
                if (iStack_3c != 0) {
                    fVar2 = fStack_50.x;
                }
                if (iStack_44 != 0) {
                    fVar3 = fStack_50.y;
                }
                if (iStack_40 != 0) {
                    fVar4 = fStack_50.z;
                }
                fVar3 = fVar3 - param_3_c[1];
                fVar4 = fVar4 - param_3_c[2];
                param_3_c_t56 = param_3_c;
                fVar2 = fVar2 - *param_3_c_t56;
                fStack_38.z = 1.0f / SQRT(fVar3 * fVar3 + (fVar2 * fVar2) + fVar4 * fVar4);
                fStack_38.x = fVar2 * fStack_38.z;
                fStack_38.z = fVar4 * fStack_38.z;
                fStack_38.y = fVar3 * fStack_38.z;
                sub_main_003F08F8(param_2,((float *) (param_2 + 1)),&fStack_38.x);
            }
if (ihget_ub_main_004EDF28_4_c(param_1_in) >= 0) {
float ret590 = sub_main_004CC590(param_1_in,(int)ihget_ub_main_004EDF28_4_c(param_1_in),&iStack_3c,in_s0_c);
                if (iStack_3c != 0) {
param_2[2] = ret590;
                }
                return;
            }
} else if (ihget_ub_main_004EDF28_3_c(param_1_in) >= 0) {
sub_main_004CC6F4(param_1_in,&fStack_50.x,(int)ihget_ub_main_004EDF28_3_c(param_1_in),&iStack_3c,in_s0_c,&iStack_44,&iStack_40);
            if (iStack_3c != 0) {
                param_2[1] = fStack_50.x;
            }
            if (iStack_44 != 0) {
                *param_2 = fStack_50.y;
            }
            if (iStack_40 != 0) {
                param_2[2] = fStack_50.z;
            }
        }
    }
    return;
}

