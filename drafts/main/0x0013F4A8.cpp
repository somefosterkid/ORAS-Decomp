//! 0x0013F4A8 sub_main_0013F4A8
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN9Unk_Mtx34aSERKS_(...);
extern "C" void sub_main_001452D4(...);
extern "C" void sub_main_00152944(...);
extern "C" void sub_main_0015EB50(...);
extern "C" undefined4 sub_main_0013F4A8(u8 *param_1,u8 *param_2)
{
  uint uVar1;
  float fVar2;
  float fStack_f0 [5];
  float fStack_dc [3];
  float fStack_d0 [4];
  undefined4 uStack_c0 [12];
  undefined4 auStack_90[12];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined1 auStack_50 [52];
  
  if (*(char *)(param_1 + 8) == '\0') {
    return 1;
  }
  sub_main_00152944(fStack_d0,*(undefined4 *)(param_1 + 0x10));
  _ZN9Unk_Mtx34aSERKS_
            ((Unk_main_vtable_005E1930 *)auStack_50,
             (undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x10) + 0x80));
  sub_main_0015EB50(auStack_90,param_2 + 0x78);
  uStack_c0[0] = auStack_90[0];
  uVar1 = 0;
  uStack_c0[4] = auStack_90[4];
  uStack_c0[8] = auStack_90[8];
  uStack_c0[1] = auStack_90[1];
  uStack_c0[5] = auStack_90[5];
  uStack_c0[9] = auStack_90[9];
  uStack_c0[2] = auStack_90[2];
  uStack_c0[6] = auStack_90[6];
  uStack_c0[10] = auStack_90[10];
  uStack_c0[3] = auStack_90[3];
  uStack_c0[7] = auStack_90[7];
  uStack_c0[11] = auStack_90[11];
  do {
    fStack_dc[2] = 1.0;
    switch(uVar1) {
    case 0:
      fStack_dc[0] = fStack_d0[0];
      fStack_dc[1] = fStack_d0[1];
      break;
    case 1:
      fStack_dc[0] = fStack_d0[2];
      fStack_dc[1] = fStack_d0[1];
      break;
    case 2:
      fStack_dc[0] = fStack_d0[0];
      fStack_dc[1] = fStack_d0[3];
      break;
    case 3:
      fStack_dc[0] = fStack_d0[2];
      fStack_dc[1] = fStack_d0[3];
      break;
    case 4:
      fStack_dc[0] = fStack_d0[0] + (fStack_d0[2] - fStack_d0[0]) * 0.5;
      fStack_dc[1] = fStack_d0[1];
      break;
    case 5:
      fStack_dc[0] = fStack_d0[0] + (fStack_d0[2] - fStack_d0[0]) * 0.5;
      fStack_dc[1] = fStack_d0[3];
      break;
    case 6:
      fStack_dc[0] = fStack_d0[0];
      fStack_dc[1] = fStack_d0[1] + (fStack_d0[3] - fStack_d0[1]) * 0.5;
      break;
    case 7:
      fStack_dc[0] = fStack_d0[2];
      fStack_dc[1] = fStack_d0[1] + (fStack_d0[3] - fStack_d0[1]) * 0.5;
      break;
    case 8:
      fStack_dc[0] = fStack_d0[0] + (fStack_d0[2] - fStack_d0[0]) * 0.5;
      fStack_dc[1] = fStack_d0[1] + (fStack_d0[3] - fStack_d0[1]) * 0.5;
    }
    sub_main_001452D4(fStack_dc,auStack_50, 0);
    fStack_f0[0] = fStack_dc[1];
    fStack_f0[1] = fStack_dc[0];
    fStack_f0[2] = fStack_dc[2];
    sub_main_001452D4(fStack_f0,uStack_c0,fStack_dc);
    { f32 fma0 = fStack_dc[1] * fStack_5c; fVar2 = fma0 + fStack_dc[2] * fStack_58 + fStack_54 + fStack_dc[0] * fStack_60; }
    fStack_f0[0] = fStack_f0[0] / fVar2;
    fStack_f0[1] = fStack_f0[1] / fVar2;
    fVar2 = fStack_f0[0];
    if (fStack_f0[0] < 0.0) {
      fVar2 = -fStack_f0[0];
    }
    if ((int)fVar2 <= 0x3F800000) {
      fVar2 = fStack_f0[1];
      if (fStack_f0[1] < 0.0) {
        fVar2 = -fStack_f0[1];
      }
      if ((int)fVar2 <= 0x3F800000) {
        return 1;
      }
    }
    uVar1 = uVar1 + 1;
    if (9 <= uVar1) {
      return 0;
    }
  } while( true );
}

