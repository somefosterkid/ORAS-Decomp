//@flags: O2
//! 0x004EF74C sub_main_004EF74C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00160B24(...);
extern "C" int sub_main_00171FCC(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_002967A0(...);
extern "C" void sub_main_0057466C(...);
static undefined4 sub_main_004EF74C_body(u8 *param_1, int param_2, int param_3, s32 k0) {
  int param_3_c = param_3;
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_28 [12];
  undefined4 uStack_1c;
  
  iVar1 = sub_main_0017F058(param_1, param_2);
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 108));
  if (iVar1 == 0) {
    uStack_1c = 0x80010004;
    puVar2 = (undefined4 *)sub_main_00173464(auStack_28,&uStack_1c);
    sub_main_002967A0((Unk_main_vtable_005D66D0 *)(param_1 + -0x68),puVar2, k0, 0);
    return 0;
  }
  if (0x80 < (uint)((*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4)) + param_3_c)) {
    sub_main_00160B24(param_1 + 0x28,4);
    *(undefined1 *)(param_1 + 0xf4) = 1;
    return 0;
  }
  sub_main_0057466C(param_1 + 0xe4,*(int *)(param_1 + 0xe8),param_2,param_2 + param_3_c);
  return 1;
}

extern "C" undefined4 sub_main_004EF74C(u8 *param_1,int param_2,int param_3) {
    return sub_main_004EF74C_body(param_1, param_2, param_3, 0);
}

