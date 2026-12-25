//! 0x002345BC sub_main_002345BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0020F6D0(...);
extern "C" void sub_main_00238F30(...);
extern "C" undefined4 * sub_main_0053AFD8(...);
extern "C" int sub_main_0053B0D0(...);
extern u8 data_00234920[];
extern int data_00234924;
extern u8 data_00234734[];
extern int data_00234738;
extern "C" void sub_main_002345BC(u8 *param_1,int param_2)
{
  u8 *uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 auStack_60 [3];
  int iStack_54;
  int iStack_50;
  int aiStack_1c [2];
  
  uVar1 = data_00234920;
  if (param_2 == 0x20) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x4c) + 8);
    while (iVar4 != *(int *)(param_1 + 0x4c)) {
      iVar2 = (**(code **)(*(int *)**(undefined4 **)(iVar4 + 0x14) + 0x34))((int *)**(undefined4 **)(iVar4 + 0x14));
      if (iVar2 == 1) {
        auStack_60[0] = *(undefined4 *)(iVar4 + 0x10);
        uVar3 = sub_main_00171F48();
        iVar2 = sub_main_001712AC(data_00234738,4,uVar3);
        sub_main_0020F6D0(*(int *)(iVar2 + 0x24) + 0xc,auStack_60,uVar1);
        (**(code **)(*(int *)**(undefined4 **)(iVar4 + 0x14) + 0x24))((int *)**(undefined4 **)(iVar4 + 0x14));
      }
      iVar2 = *(int *)(iVar4 + 0xc);
      if (*(int *)(iVar4 + 0xc) == 0) {
        iVar2 = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(iVar2 + 0xc)) {
          do {
            iVar4 = iVar2;
            iVar2 = *(int *)(iVar4 + 4);
          } while (iVar4 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iVar4 + 0xc) != iVar2) {
          iVar4 = iVar2;
        }
      }
      else {
        do {
          iVar4 = iVar2;
          iVar2 = *(int *)(iVar4 + 8);
        } while (*(int *)(iVar4 + 8) != 0);
      }
    }
    sub_main_0053AFD8(auStack_60,1);
    while (iStack_50 != 0) {
      if ((~*(ushort *)(iStack_54 + 0x30) & 0x10) == 0) {
        aiStack_1c[0] = iStack_50;
        uVar3 = sub_main_00171F48();
        iVar4 = sub_main_001712AC(data_00234924,4,uVar3);
        sub_main_0020F6D0(*(int *)(iVar4 + 0x24) + 0xc,aiStack_1c,uVar1);
      }
      sub_main_00238F30(auStack_60,0);
    }
    sub_main_0053B0D0(auStack_60);
    return;
  }
  return;
}

