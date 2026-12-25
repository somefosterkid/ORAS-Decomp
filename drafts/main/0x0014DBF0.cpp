//! 0x0014DBF0 sub_main_0014DBF0
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0014DBF0(undefined4 *param_1)
{
  undefined4 *param_1_c = param_1;
  *param_1_c = 0;
  *(undefined1 *)(param_1_c + 1) = 0;
  param_1_c[2] = 0x8006;
  param_1_c[3] = 0x302;
  param_1_c[4] = 0x303;
  { float k0 = 0.0f; { float k1 = 1.0f; float k2 = 0.0f; ((Vec3 *)(param_1_c + 5))->Set(k1, k0, k2);
    }}{ float k3 = 0.699999988f; float k4 = 0.699999988f; float k5 = 0.699999988f; ((Vec3 *)(param_1_c + 8))->Set(k3, k4, k5);
   }{ float k6 = 0.300000012f; float k7 = 0.300000012f; float k8 = 0.300000012f; ((Vec3 *)(param_1_c + 0xb))->Set(k6, k7, k8);
   }{ float k9 = 1.0f; (*(Vec4 *)&((f32 *)param_1_c)[14]).Set(1.0f, 1.0f, k9, 1.0f);
   }param_1_c[0x12] = 0;
  ((f32 *)param_1_c)[0x13] = 0.0f;
  ((f32 *)param_1_c)[0x14] = 0.0f;
  return;
}

