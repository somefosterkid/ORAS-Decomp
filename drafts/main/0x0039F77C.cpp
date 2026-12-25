//! 0x0039F77C sub_main_0039F77C
// fuzzy twin of 0x0039F5D0 sub_main_0039F5D0 (tools/g6/fuzzytwin.py, similarity 0.864)
#include "types.h"
#include "nw_gfx_SceneObject.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0062B064[];

typedef f32 (*TweenCallback)(int arg, f32 cur, f32 start, f32 cur2);

extern "C" void sub_main_0039F77C(u8 *param_1, float in_s0)
{
  int *piVar1;
  int iVar3;
  int *piVar4;
  f32 *pfVar;

  switch(*(undefined1 *)(param_1 + 0x1d)) {
  case 1:
  case 2:
    piVar4 = *(int **)(param_1 + 0x30);
    piVar1 = data_0062B064; piVar4 = nw::ut::CheckedCast(piVar4, piVar1);
    pfVar = (f32 *)piVar4;
    pfVar[0x11] = in_s0;
    if (pfVar[0xe] < pfVar[0x11]) {
      f32 cbv = ((TweenCallback)piVar4[0x13])(piVar4[0x14], pfVar[0x11], pfVar[0x12], pfVar[0x11]);
      iVar3 = piVar4[0xe];
      pfVar[0xe] = cbv;
      piVar4[0xf] = iVar3;
      *(undefined1 *)(piVar4 + 0x16) = 1;
    }
    break;
  case 0:
  case 3:
  case 4:
    break;
  }
  return;
}
