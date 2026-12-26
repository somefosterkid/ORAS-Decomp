//@flags: fpreg
//! DllField:0x0006849C sub_DllField_0006849C
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000B80(Vec3 *, f32 *, Vec3 *);
extern "C" void sub_DllField_00000F08(f32 *, u32, const Vec3 *, u32, const s32 *);
extern "C" int sub_DllField_00001AF0(f32 *, f32 *, f32 *);
extern s32 data_00672DEC;
extern "C" bool sub_DllField_0006849C(undefined4 param_1, f32 *param_2, int param_3)
{
    f32 mtx[9];
    Vec3 rot;
    Vec3 v;
    if (param_3 == 0) {
        f32 vl0 = param_2[6];
        f32 vl1 = param_2[2];
        f32 vl2 = param_2[3];
        rot.Set(vl2 * 0.017453292f, vl1 * 0.017453292f, vl0 * 0.017453292f);
        sub_DllField_00001AF0(&rot.x, &rot.y, &rot.z);
        const s32 * arg1_4 = &data_00672DEC;
        sub_DllField_00000F08(mtx, 0, &rot, 1, arg1_4);
        f32 a1 = mtx[1];
        f32 a2 = mtx[2];
        f32 a5 = mtx[5];
        mtx[1] = mtx[3];
        mtx[2] = mtx[6];
        mtx[5] = mtx[7];
        mtx[3] = a1;
        mtx[6] = a2;
        mtx[7] = a5;
        v.Set(0.0f, param_2[1], 0.0f);
        sub_DllField_00000B80(&v, mtx, &v);
        param_2[0] = v.x;
        param_2[1] = v.y;
        param_2[5] = param_2[5] - v.z;
    }
    return param_3 == 0;
}
