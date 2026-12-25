//! DllField:0x000253CC sub_DllField_000253CC
#include "types.h"
#include "MathTypes.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000016F8(...);
extern "C" undefined4 sub_DllField_000253CC(undefined4 param_1,u8 *param_2,undefined4 param_3,undefined4 param_4,float *param_5, uint param_6,uint param_7,int param_8)
{
    f32 q2;
    int iVar1;
    Vec3 m;
    Vec3 a;
    iVar1 = sub_DllField_000016F8(0,0,0,param_2,param_2 + 0x18,param_3,param_4);
    if (iVar1 != 0) {
        return 1;
    }
    if ((param_8 == 0) && (iVar1 = sub_DllField_000016F8 (&a,&m,0,param_2 + 0x24,param_2 + 0x30,param_3,param_4), iVar1 != 0)) {
        Vec3 n;
        n.Set(param_5[0], 0.0f, param_5[2]);
        const Vec3 *b = reinterpret_cast<const Vec3 *>(param_2 + 0xC);
        if (((f32) (n.y * b->y + n.z * b->z)) + ((f32) (-(a.x * n.x + n.y * a.y) - n.z * a.z + n.x * b->x)) < 0.0f) {
            if ((param_6 & ~param_7) != 0) {
                return 1;
            }
            f32 q2 = -(m.x * a.x + m.y * a.y) - m.z * a.z + m.x * b->x;
            if (((f32) (m.y * b->y + m.z * b->z)) + q2 < 0.0f) {
                return 1;
            }
        }
    }
    return 0;
}
