//@flags: fpreg
//! DllField:0x000916B0 sub_DllField_000916B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000F58(...);
extern "C" uint sub_DllField_00004610(...);

struct LocalRec {
  u32 m_a;
  u32 m_b;
  f32 m_c;
  f32 m_d;
};

static inline void Div18(f32 *p) { f32 a = p[0]; f32 b = p[1]; f32 c = p[2]; int z = (int)c; int x = (int)a; int y = (int)b; p[0] = (f32)(x / 0x12); p[1] = (f32)(y / 0x12); p[2] = (f32)(z / 0x12); }
//! DllField:0x000916B0 sub_DllField_000916B0
extern "C" int sub_DllField_000916B0(u8 *param_1,float *param_2)
{
  int iVar1;
  int *piVar2;
  float fStack_2c;
  float afStack_18 [2];

  piVar2 = *(int **)(param_1 + 4);
  LocalRec rec = *(LocalRec *)(param_1 + 0x10);
  rec.m_b = sub_DllField_00004610(piVar2,&rec,&fStack_2c,afStack_18);
  if (rec.m_b < 8) {
    f32 sc = rec.m_c * 18.0f;
    f32 sd = rec.m_d * 18.0f;
    rec.m_c = sc - fStack_2c;
    rec.m_d = sd - afStack_18[0];
    sub_DllField_00000F58(&rec);
    iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,&rec,0,param_2,0,0,0);
    if (iVar1 != 0) {
      Div18(param_2);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
