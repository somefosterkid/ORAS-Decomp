//! DllField:0x000A2040 sub_DllField_000A2040
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_f_DllField_000776D4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000328(int, int, int, s32);
extern "C" Unk_f_DllField_000776D4_Arg0 *sub_DllField_00000BD0(int);
extern "C" int sub_DllField_00000C30(int);
extern "C" int sub_DllField_00001AA0(int, int);
extern "C" int sub_DllField_00001F00(int, int);
extern "C" int sub_DllField_00003F98(int, int);
extern "C" int sub_DllField_00003FA0(int, int);
extern "C" int sub_DllField_00004A30(...);
extern "C" int sub_DllField_000776D4(Unk_f_DllField_000776D4_Arg0 *, int);
static inline void ResetMove(u8 *m)
{
  m[0] = 0;
  *(Vec3 *)(m + 4) = Vec3Init(0.0f, 0.0f, 0.0f);
}
extern "C" undefined4 sub_DllField_000A2040(u8 *param_1)
{
  int iVar1; Unk_f_DllField_000776D4_Arg0 *iVar1_p;
  Unk_f_DllField_000776D4_Arg0 *a0;
  
  ResetMove(param_1 + 0x490);
  sub_DllField_00003F98(*(undefined4 *)(param_1 + 0xc),0x13);
  sub_DllField_00001F00(*(undefined4 *)(param_1 + 0xc),0);
  iVar1_p = sub_DllField_00000BD0(*(undefined4 *)(param_1 + 0xc));
  if (iVar1_p != 0) {
    sub_DllField_00001AA0(*(undefined4 *)(param_1 + 0xc),0x2000000);
  }
  sub_DllField_00003FA0(*(undefined4 *)(param_1 + 0xc),1);
  iVar1 = sub_DllField_00004A30(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0xf4));
  if ((iVar1 != 0) && (iVar1 = sub_DllField_00000C30(*(undefined4 *)(param_1 + 0xc)), iVar1 == 3)) {
    sub_DllField_00000328(0xa014c,0,0xffffffff, 0);
    *(undefined1 *)(param_1 + 0x696) = 1;
  }
  a0 = (Unk_f_DllField_000776D4_Arg0 *)sub_DllField_00000BD0(*(undefined4 *)(param_1 + 0xc));
  if (a0 != (Unk_f_DllField_000776D4_Arg0 *)0x0) {
    sub_DllField_000776D4(a0,1);
  }
  return 1;
}

