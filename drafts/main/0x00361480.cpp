//@flags: fpreg
//! 0x00361480 sub_main_00361480
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003221E0(int param_1,int param_2);
extern "C" void sub_main_00322204(int param_1,int param_2,int param_3);
extern "C" void sub_main_00322228(int param_1,int param_2);
extern "C" int sub_main_00322600(...);
extern "C" int sub_main_004C8C24(...);
extern "C" int sub_main_004C9138(...);
extern "C" void sub_main_00361480(u8 *param_1,int param_2,Unk_main_vtable_005DE89C *param_3, Unk_main_vtable_005DE89C *param_4,int param_5,undefined4 param_6)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = sub_main_004C9138(*(undefined4 *)(*(int *)(param_1 + 0x1c) + param_2 * 8),param_4);
  if (*(int *)(iVar1 + 0xc) != 0) {
    sub_main_00322228(*(int *)(iVar1 + 0xc),iVar1);
  }
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + param_2 * 8);
  if (param_3 == (Unk_main_vtable_005DE89C *)0xffffffff) {
    iVar4 = sub_main_004C8C24(uVar2);
    uVar2 = *(undefined4 *)(iVar4 + 0x10);
  }
  else {
    uVar2 = sub_main_004C9138(uVar2,param_3);
  }
  switch (param_5) {
  case 0:
      {
    sub_main_003221E0(uVar2,iVar1);
    return;
      }
      break;
  case 1:
      {
    sub_main_00322600(uVar2,iVar1);
    return;
      }
      break;
  }
  if (param_5 != 2) {
    return;
  }
  uVar3 = sub_main_004C9138(*(undefined4 *)(*(int *)(param_1 + 0x1c) + param_2 * 8),param_6);
  sub_main_00322204(uVar2,uVar3,iVar1);
  return;
}

