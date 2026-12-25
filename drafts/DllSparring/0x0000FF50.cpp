//! DllSparring:0x0000FF50 sub_DllSparring_0000FF50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_DllSparring_0000A828(...);
extern "C" int sub_DllSparring_0000AEC4(...);
extern "C" void sub_DllSparring_0000C260(...);
static inline undefined4 ihget_parring_0000FF50_0_c(u8 * p) { return *(undefined4 *)(p + 0xc); }
extern "C" void sub_DllSparring_0000FF50(u8 *param_1, undefined4 param_2, int *param_3)
{
  int *piVar2;
  s32 i = *param_3;
  if (param_1[i + 0xc18] == 0 && sub_DllSparring_0000AEC4(ihget_parring_0000FF50_0_c(param_1),1,i) != 0) {
    piVar2 = (int *)sub_DllSparring_0000A828(ihget_parring_0000FF50_0_c(param_1),1,*param_3);
    (**(void (**)(int *, int, int, int, int))(*piVar2 + 0x24))(piVar2,param_3[1],*(signed char *)((u8 *)param_3 + 9),param_3[3],*(signed char *)&param_3[4]);
    if (*(u8 *)&param_3[2] != 0) {
      f32 v = *(f32 *)param_3;
      f32 w = (**(f32 (**)(int *))(*piVar2 + 0x2c))(piVar2);
      f32 frame[2] = { v, w };
      sub_DllSparring_0000C260(param_1,0x12,frame);
    }
  }
}
