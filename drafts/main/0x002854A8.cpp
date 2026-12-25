//! 0x002854A8 sub_main_002854A8
#include "types.h"
extern "C" void *__aeabi_vec_dtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" void sub_main_00170CD8(...);
extern "C" int sub_main_001722D0(...);
extern "C" void sub_main_00173514(...);
extern "C" void sub_main_0028DB00(...);
extern "C" undefined4 sub_main_0052B818(...);
extern "C" undefined4 sub_main_0052B8EC(...);
extern int data_0028568C;
extern int data_00285690;
extern int data_00285694;
extern int data_00285698;
extern "C" void sub_main_002854A8(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_50_s[36];
  
  iVar1 = sub_main_001722D0(param_2,0);
  if (iVar1 == 0) {
    sub_main_0010018C(auStack_50,data_0028568C,0x20,1);
    sub_main_0028DB00(param_1,auStack_50);
    __aeabi_vec_dtor(auStack_50,data_00285690,0x20,1);
  }
  else {
    sub_main_0028DB00(param_1,iVar1);
  }
  iVar1 = sub_main_001722D0(param_2,1);
  if (iVar1 == 0) {
    sub_main_0010018C(auStack_50,data_00285694,0x18,1);
    sub_main_00170CD8(param_1,auStack_4c, 0, 0);
    sub_main_0052B818(param_1,auStack_48, 0, 0);
    iVar1 = *(int *)(param_1 + 8);
    if ((uint)(*(int *)(iVar1 + 0x10) - *(int *)(param_1 + 0xc)) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
      uStack_44 = 0;
    }
    else {
      puVar3 = (uint *)(*(int *)(iVar1 + 0x18) + *(int *)(iVar1 + 0xc) + *(int *)(param_1 + 0xc));
      uStack_44 = *puVar3 & 0xffffff | (uint)*(byte *)((int)puVar3 + 3) << 0x18;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
    }
    sub_main_0052B8EC(param_1,&uStack_30, 0, 0);
    uStack_20 = uStack_30;
    uStack_1c = uStack_2c;
    sub_main_00173514(&uStack_40);
    __aeabi_vec_dtor(auStack_50_s,data_00285698,0x18,1);
    return;
  }
  sub_main_00170CD8(param_1,iVar1 + 4, 0, 0);
  sub_main_0052B818(param_1,iVar1 + 8, 0, 0);
  iVar2 = *(int *)(param_1 + 8);
  if ((uint)(*(int *)(iVar2 + 0x10) - *(int *)(param_1 + 0xc)) < 4) {
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  else {
    puVar3 = (uint *)(*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0xc) + *(int *)(param_1 + 0xc));
    *(uint *)(iVar1 + 0xc) = *puVar3 & 0xffffff | (uint)*(byte *)((int)puVar3 + 3) << 0x18;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  }
  sub_main_0052B8EC(param_1,&uStack_40);
  uStack_38 = uStack_40;
  uStack_34 = uStack_3c;
  sub_main_00173514(iVar1 + 0x10, 0);
  return;
}

