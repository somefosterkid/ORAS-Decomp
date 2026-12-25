//! 0x00260FB0 sub_main_00260FB0
#include "types.h"
#include "Unk_main_vtable_005D4EAC.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010046E(ushort *param_1,ushort *param_2);
extern "C" void sub_main_0017E9BC(int param_1);
extern "C" void sub_main_0017EA10(int param_1);
extern "C" int sub_main_0017F058(u8 *param_1,undefined4 param_2,Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_00204CF0(Unk_main_vtable_005D4EAC *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_00204FA4(Unk_main_vtable_005D4EAC *);
extern "C" int sub_main_00217A94(u8 *, Unk_main_vtable_005D4EAC *);
extern "C" undefined4 sub_main_00260FB0(u8 *param_1,Unk_main_vtable_005D4EAC *param_2,Unk_main_vtable_005D4EAC *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  
  iVar1 = sub_main_0017F058(param_1,(Unk_main_vtable_005DAC48 *)param_2,
                            (Unk_main_vtable_005D66D0 *)param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  iVar2 = iVar2 + 0x58;
  sub_main_0017E9BC(iVar2);
  iVar1 = sub_main_00217A94(param_1 + 0x50,param_2);
  if (iVar1 != 0) {
    if (param_2->m_65 == 0) {
      sub_main_00204FA4(param_2);
    }
    pvVar4 = param_2->m_60;
    if (*(char *)(iVar1 + 0x69) == '\0') {
      sub_main_00204FA4((Unk_main_vtable_005D4EAC *)(iVar1 + 4));
    }
    iVar3 = sub_main_0010046E(*(ushort **)(iVar1 + 100),(ushort *)pvVar4);
    if (iVar3 != 0) {
      sub_main_00204CF0(param_3,(Unk_main_vtable_005DAC48 *)(iVar1 + 4));
      sub_main_0017EA10(iVar2);
      return 1;
    }
  }
  sub_main_0017EA10(iVar2);
  return 0;
}

