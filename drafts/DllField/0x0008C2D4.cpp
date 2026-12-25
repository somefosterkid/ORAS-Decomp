//@flags: fpreg
//! DllField:0x0008C2D4 sub_DllField_0008C2D4
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000F08(float *, int, float *, int, const Mtx33f *);
#include "InlineCopy.h"
extern "C" const Mtx33f data_00672DEC;
extern "C" void sub_DllField_0008C2D4(float param_1,float param_2,float param_3,float param_4,float *param_5,float *param_6)
{
    f32 r1;
    float *param_5_s = param_5;
    float param_3_l = param_3;
    float param_4_s = param_4;
    float fVar1;
    float fVar2;
    fVar1 = param_6[1];
    fVar2 = param_6[2];
    param_5[3] = *param_6;
    param_5[4] = fVar1;
    param_5[5] = fVar2;
    param_5[0xc] = param_4_s;
    param_5[9] = param_1;
    param_5[10] = param_2;
    param_5[0xb] = param_3_l;
    Vec3Init fStack_24(param_1, param_2, param_3_l);
    const Mtx33f *mode = &data_00672DEC;
    float param_4_in = param_4;
    float * arg1_2 = &fStack_24.x;
    sub_DllField_00000F08(param_5 + 0xd,0,arg1_2,1,mode);
    param_5[6] = param_5[0xf];
    param_5[7] = param_5[0x12];
    {
        f32 m0 = param_5[0xf] * param_4_in;
        f32 m1 = param_5[0x12] * param_4_in;
        float * param_5_in = param_5;
        param_5_in[8] = param_5_in[0x15];
        {
            f32 r0 = param_6[0] - m0;
            f32 m2 = param_5[0x15] * param_4_in;
            f32 m2_in = m2;
            f32 r2 = param_6[2] - m2_in;
            {
                r1 = param_6[1] - m1;
                param_5[2] = r2;
                *param_5 = r0;
                param_5_s[1] = r1;
            }
        }
    }
    return;
}
