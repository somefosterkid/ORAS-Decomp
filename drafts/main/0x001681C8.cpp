//@flags: O2
//! 0x001681C8 sub_main_001681C8
#include "types.h"
#include "nw_gfx_SceneObject.h"
extern "C" const nw::ut::RuntimeTypeInfo data_006172DC;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00176C84(int *param_1);
static void sub_main_001681C8_body(float param_1, u8 *param_2, s32 k0) {
  int iVar1;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  piVar4 = *(int **)(param_2 + 0x14);
  iVar1 = sub_main_00176C84(piVar4);
  if (0 < iVar1) {
    piVar4 = (int *)(**(code **)(*piVar4 + 0x24))(piVar4);
    piVar4 = nw::ut::CheckedCast(piVar4, &data_006172DC);
    iVar1 = *(int *)(*(int *)piVar4[0x59] + 0x4c);
    { f32 fma0 = param_1 * 255.0; uVar5 = (u32)(fma0 + 0.5); }
    if (*(int *)(iVar1 + 0x288) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar1 + 0x288 + *(int *)(iVar1 + 0x288);
    }
    *(uint *)(iVar3 + 0xd4) = *(uint *)(iVar3 + 0xd4) & 0xffff00ff | (uVar5 & 0xff) << 8;
    *(undefined4 *)(iVar1 + 0x2cc) = k0;
  }
  return;
}

extern "C" void sub_main_001681C8(float param_1,u8 *param_2) {
    sub_main_001681C8_body(param_1, param_2, 0);
}

