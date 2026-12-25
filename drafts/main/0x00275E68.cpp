//! 0x00275E68 sub_main_00275E68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00178FC0(u8 *, undefined4 *);
extern "C" void sub_main_002A1120(void);
extern "C" int sub_main_0056CDC4(u8 *);
extern int data_00275F60;
extern undefined4 data_00275F64;
extern int data_00275F68;
extern u8 data_00275F6C[];
extern u32 data_00275F74[];
extern "C" void sub_main_00275E68(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *puStack_14;
  
  iVar1 = data_00275F60;
  if (*(code **)(data_00275F60 + 0x44) != (code *)0x0) {
    (**(code **)(data_00275F60 + 0x44))(*(undefined4 *)(param_1 + 0x88));
  }
  iVar4 = 0;
  iVar3 = sub_main_0056CDC4(param_1 + 0x78);
  if (iVar3 != 0) {
    iVar4 = *(int *)(param_1 + 0x7c);
  }
  if (*(int *)(iVar4 + 0x1c) == 0) {
    sub_main_002A1120();
  }
  uVar2 = data_00275F64;
  if (*(char *)(iVar1 + 4) == '\0') {
    uStack_1c = *data_00275F74;
    uStack_18 = data_00275F74[1];
  }
  else {
    uVar5 = sub_main_00171F48();
    sub_main_001712AC(data_00275F68,4,uVar5);
    if (*(char *)(iVar1 + 10) != '\x01') {
      uStack_1c = *(undefined4 *)(data_00275F6C + 0x268);
      uStack_18 = *(undefined4 *)(data_00275F6C + 0x26c);
      puStack_14 = ((int *)"");
      uStack_20 = uVar2;
      sub_main_00178FC0(param_1,&uStack_20);
      return;
    }
    uStack_1c = *(undefined4 *)(data_00275F6C + 0x260);
    uStack_18 = *(undefined4 *)(data_00275F6C + 0x264);
  }
  uStack_20 = uVar2;
  puStack_14 = ((int *)"");
  sub_main_00178FC0(param_1,&uStack_20);
  return;
}

