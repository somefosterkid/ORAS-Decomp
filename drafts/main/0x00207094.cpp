//! 0x00207094 sub_main_00207094
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163BAC(...);
extern "C" int sub_main_00171FCC(...);
extern "C" undefined4 sub_main_00173464(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" uint * sub_main_001A386C(...);
extern "C" void sub_main_00206D90(...);
extern "C" void sub_main_0029F56C(...);
extern "C" int sub_main_0029F5F8(...);
extern "C" void sub_main_002AE568(...);
extern "C" int sub_main_002E652C(...);
extern "C" int sub_main_002E68DC(...);
extern int data_00597E34;
extern undefined4 data_00207220;
extern undefined4 data_005D66D0;
#include "Unk_main_vtable_005D66D0.h"
extern "C" int FUN_0029f40c(...);
extern "C" void sub_main_00207094(u8 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_40 [6];
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  aiStack_40[2] = 0;
  aiStack_40[3] = 0;
  aiStack_40[4] = 0;
  aiStack_40[5] = data_00597E34;
  uStack_28 = data_00207220;
  sub_main_00206D90(param_1);
  sub_main_001A386C(aiStack_40 + 2,*(undefined4 *)(param_1 + 0xf0),8);
  aiStack_40[0] = 0;
  aiStack_40[1] = 0;
  if (*(char *)(param_1 + 0x2b8) == '\0') {
    iVar1 = sub_main_002E68DC(param_1 + 0x118,*(undefined4 *)(param_1 + 0xe4),aiStack_40 + 2,
                              aiStack_40 + 5);
  }
  else {
    iVar1 = sub_main_002E652C();
  }
  if (-1 < iVar1) {
    uStack_1c = *(undefined4 *)(((u8 *)&data_00597E34) + 0x24);
    uStack_18 = *(undefined4 *)(((u8 *)&data_00597E34) + 0x28);
    puStack_14 = &data_00207220;
    uStack_20 = data_005D66D0;
    sub_main_00178FC0(param_1,&uStack_20);
    return;
  }
  if (iVar1 != ((int)0xC8A0C7F0)) {
    aiStack_40[0] = ((int)0x8001000C);
    uVar3 = sub_main_00173464(auStack_24,aiStack_40);
    sub_main_002AE568(param_1,uVar3);
    return;
  }
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0xe0));
  if (iVar1 == 0) {
    sub_main_0029F5F8(param_1);
    return;
  }
  iVar2 = sub_main_0017F058();
  iVar1 = ((int)0x8001000B);
  if ((*(char *)(iVar2 + 0x30) == '\0') &&
     ((*(int *)(param_1 + 0xf8) == -1 ||
      (sub_main_00163BAC(aiStack_40),
      aiStack_40[0] - *(int *)(param_1 + 0x100) < *(int *)(param_1 + 0xf8))))) {
    sub_main_0029F56C(param_1,0xfa);
    return;
  }
  aiStack_40[0] = iVar1;
  uVar3 = sub_main_00173464(auStack_24,aiStack_40);
  sub_main_002AE568(param_1,uVar3);
  return;
}

