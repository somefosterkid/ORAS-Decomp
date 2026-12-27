//@flags: O2
//! DllBattle:0x0008BAAC sub_DllBattle_0008BAAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000568(...);
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00001C50(...);
extern "C" int sub_DllBattle_000D725C(...);
//! DllBattle:0x0008BAAC sub_DllBattle_0008BAAC
extern "C" void sub_DllBattle_0008BAAC(undefined4 param_1,u8 *param_2,u8 *param_3)
{
  int iVar1;
  int iVar3;
  u8 *param_2_c = param_2;
  int iVar2;
  float afStack_74[20];
  s32 auStack_30 [5];

  iVar3 = *(int *)(param_3 + 0xc);
  sub_DllBattle_00000568(afStack_74 + 3,sub_DllBattle_000D725C,0xc,5);
  iVar2 = 0;
  do {
    sub_DllBattle_00000578(param_1,auStack_30 + iVar2,1);
    int k44 = 3;
    sub_DllBattle_00001C50(param_1,afStack_74 + k44 + iVar2 * 3,1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  int iVar3_t1 = iVar3;
  param_2_c = param_2_c + iVar3_t1 * 4;
  iVar2 = 0;
  iVar3 = *(int *)(param_2_c + 0x460);
  if (iVar3 > 0) {
    float f0 = afStack_74[3] * 0.017453292;
  while (iVar2 < iVar3) {
      iVar1 = *(int *)(*(int *)(param_2_c + 0x44c) + iVar2 * 4);
      if (iVar1 != 0) {
        { undefined4 t0 = auStack_30[0]; int sb0 = iVar1 + 0xCC; *(float *)(sb0 + 0x11C) = f0;
        *(undefined4 *)(sb0 + 0x108) = t0;
        *(float *)(sb0 + 0x120) = afStack_74[4] * 0.017453292;
        *(float *)(sb0 + 0x124) = afStack_74[5] * 0.017453292;
        *(undefined4 *)(sb0 + 0x10C) = auStack_30[1];
        *(float *)(sb0 + 0x128) = afStack_74[6] * 0.017453292;
        *(float *)(sb0 + 0x12C) = afStack_74[7] * 0.017453292;
        *(float *)(sb0 + 0x130) = afStack_74[8] * 0.017453292;
        *(undefined4 *)(sb0 + 0x110) = auStack_30[2];
        *(float *)(sb0 + 0x134) = afStack_74[9] * 0.017453292;
        *(float *)(sb0 + 0x138) = afStack_74[10] * 0.017453292;
        *(float *)(sb0 + 0x13C) = afStack_74[11] * 0.017453292;
        *(undefined4 *)(sb0 + 0x114) = auStack_30[3];
        *(float *)(sb0 + 0x140) = afStack_74[12] * 0.017453292;
        *(float *)(sb0 + 0x144) = afStack_74[13] * 0.017453292;
        *(float *)(sb0 + 0x148) = afStack_74[14] * 0.017453292;
        *(undefined4 *)(sb0 + 0x118) = auStack_30[4];
        *(float *)(sb0 + 0x14C) = afStack_74[15] * 0.017453292;
        *(float *)(sb0 + 0x150) = afStack_74[16] * 0.017453292;
        *(float *)(sb0 + 0x154) = afStack_74[17] * 0.017453292; }
      }
      iVar2 = iVar2 + 1;
    }
  }
  return;
}
