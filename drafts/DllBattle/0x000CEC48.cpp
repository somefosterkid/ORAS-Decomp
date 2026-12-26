//! DllBattle:0x000CEC48 sub_DllBattle_000CEC48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_000511D8(uint *, undefined4 param_2);
extern "C" int sub_DllBattle_00051210(uint *, int, int);
extern "C" void sub_DllBattle_0006D88C(int param_1,uint *param_2);
extern "C" uint *sub_DllBattle_0006FCC0(int, int, int);
extern "C" uint sub_DllBattle_00071668(uint param_1);
static void sub_DllBattle_000CEC48_body(undefined4 param_1, undefined4 param_2, int param_3, int *param_4, s32 k0) {
  undefined4 param_2_s = param_2;
  int *param_4_s = param_4;
  int param_3_c = param_3;
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  if (*param_4_s != 0) {
    uVar1 = sub_DllBattle_00071668(5);
    for (uVar4 = k0; uVar4 < uVar1; uVar4++) {
      if (sub_DllBattle_00071668(uVar4 + 6 & 0xff) == param_3) {
        puVar3 = (uint *)sub_DllBattle_0006FCC0(param_2,3,param_3_c);
        *puVar3 = *puVar3 | 0x800000;
        sub_DllBattle_00051210(puVar3 + 1,2,0x1c0);
        sub_DllBattle_000511D8(puVar3 + 1,param_3_c);
        sub_DllBattle_0006D88C(param_2_s,puVar3);
        break;
      }
    }
    *param_4 = k0;
  }
}

extern "C" void sub_DllBattle_000CEC48(undefined4 param_2, undefined4 param_1, int param_3, int *param_4) {
  undefined4 param_2_l = param_1;
  int * param_4_l = param_4;
    sub_DllBattle_000CEC48_body(param_1, param_2_l, param_3, param_4_l, 0);
}

