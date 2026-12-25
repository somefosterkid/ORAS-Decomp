//! 0x0010CEFC sub_main_0010CEFC
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00115324(...);
extern "C" undefined4 sub_main_00115624(...);
extern "C" undefined8 sub_main_00115904(...);
extern "C" void sub_main_0011BF44(...);
extern "C" void sub_main_0012760C(...);
extern "C" void sub_main_00160294(...);
extern u8 data_0010D010[];
extern int data_0010D014;
extern "C" void sub_main_0010CEFC(void)
{
  u8 *iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 auStack_a8 [136];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = data_0010D010;
  iVar2 = *(int *)(*(int *)(*(int *)(data_0010D010 + 0x10) + 0x10) + 0x10);
  while (0 < iVar2) {
    sub_main_00115324(*(undefined4 *)(iVar1 + 0x10),0);
    iVar2 = iVar2 + -1;
    pcVar3 = *(char **)(iVar1 + 0x10);
    if (*pcVar3 != '\0') {
      sub_main_00160294(pcVar3 + 0x1c);
      uStack_20 = 0;
      uStack_1c = 0;
      sub_main_0012760C(auStack_a8);
      sub_main_00115624(*(undefined4 *)(pcVar3 + 0x10),&uStack_20,&uStack_1c,auStack_a8);
      _ZN2nn3nex14RecursiveMutex6UnlockEv(pcVar3 + 0x1c);
    }
  }
  sub_main_00115324(*(undefined4 *)(iVar1 + 0x10),0);
  iVar2 = *(int *)(iVar1 + 0x10);
  uVar4 = sub_main_00115904((Unk_main_vtable_005DF63C *)0x40000);
  sub_main_0011BF44(*(undefined4 *)(iVar2 + 4),(int)uVar4,0);
  iVar2 = *(int *)(iVar1 + 0x10);
  uVar4 = sub_main_00115904(data_0010D014);
  sub_main_0011BF44(*(undefined4 *)(iVar2 + 4),(int)uVar4,0);
  iVar2 = *(int *)(iVar1 + 4);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  return;
}

