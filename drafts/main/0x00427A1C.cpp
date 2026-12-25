//! 0x00427A1C sub_main_00427A1C
#include "types.h"
#include "main/Unk_main_flow_0013A35C_A0.h"
#include "Unk_main_vtable_005D6430.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00147190(undefined4 *param_1,char *param_2);
extern "C" int sub_main_00160C10(void);
extern "C" uint sub_main_00160C30(void);
extern "C" undefined4 sub_main_00161F68(void);
extern "C" void sub_main_00427A1C(Unk_main_vtable_005D6430 *param_1)
{
  Unk_main_vtable_005D6430 *param_1_c = param_1;
  uint uVar1;
  undefined4 uVar2;
  char acStack_28 [8];
  Unk_main_flow_0013A35C_A0 UStack_20;
  
  if (param_1_c->m_1c != (void *)0x0) {
    uVar1 = sub_main_00160C30();
    if (uVar1 == 0xe000001e) {
      sub_main_00160C10();
      uVar2 = 0;
    }
    else if (uVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = sub_main_00161F68();
    }
    acStack_28[0] = '\0';
    sub_main_00147190((undefined4 *)(&UStack_20),acStack_28);
    (**(code **)(*(int *)param_1_c->m_1c + 0x14))(param_1_c->m_1c,&UStack_20,uVar2);
  }
  return;
}

