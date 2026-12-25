//! 0x001F4C08 sub_main_001F4C08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001F6924(undefined4 *, undefined4 *param_2, undefined4 *param_3, undefined4 param_4);
extern "C" int sub_main_001F7060(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,int param_6);
extern "C" uint sub_main_001F70C0(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" undefined8 sub_main_004A7B64(undefined4 *);
extern undefined4 data_001F4E7C;
extern int data_001F4E80;
extern undefined4 data_001F4E84;
extern "C" int sub_main_001F4C08(undefined4 **param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *************ppuStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 ************ppuStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  
  iVar2 = data_001F4E80;
  uVar1 = data_001F4E7C;
  ppuStack_70 = &ppuStack_44;
  uStack_64 = 0;
  uStack_68 = data_001F4E7C;
  uStack_48 = 1;
  uStack_40 = 1;
  uStack_24 = *(undefined4 *)(data_001F4E80 + 0x10);
  uStack_6c = 1;
  ppuStack_44 = (undefined4 ************)(ppuStack_70);
  iVar3 = sub_main_001F7060((int *)(&uStack_24),(undefined4 *)(&iStack_50),3, 0, 0, 0);
  if (iVar3 < 0) {
    uStack_68 = uVar1;
    if (iStack_60 != 0 || iStack_5c != 0) {
      uVar4 = sub_main_004A7B64(&uStack_68);
      uStack_54 = (undefined4)uVar4;
      sub_main_001F70C0(&uStack_54,(int)((ulonglong)uVar4 >> 0x20),iStack_60,iStack_5c);
    }
  }
  else {
    uStack_64 = *(undefined4 *)(iVar2 + 0x10);
    iStack_60 = iStack_50;
    iStack_5c = iStack_4c;
    uStack_3c = 2;
    uStack_38 = data_001F4E84;
    uStack_34 = 0;
    puStack_20 = &uStack_3c;
    uStack_24 = 2;
    uStack_1c = 0xc;
    iVar3 = sub_main_001F6924(&uStack_68,(undefined4 *)(&piStack_58),&uStack_24,1);
    if (iVar3 < 0) {
      uStack_68 = uVar1;
      if (iStack_60 != 0 || iStack_5c != 0) {
        uVar4 = sub_main_004A7B64(&uStack_68);
        uStack_30 = (undefined4)uVar4;
        sub_main_001F70C0(&uStack_30,(int)((ulonglong)uVar4 >> 0x20),iStack_60,iStack_5c);
      }
    }
    else {
      uStack_6c = 0x36c0;
      ppuStack_70 = (undefined4 *************)(param_1);
      iVar3 = (**(code **)*piStack_58)(piStack_58,auStack_18,0,0);
      if (-1 < iVar3) {
        (**(code **)(*piStack_58 + 0x30))(piStack_58);
        iVar3 = iStack_5c;
        iVar2 = iStack_60;
        if (iStack_60 != 0 || iStack_5c != 0) {
          uVar4 = sub_main_004A7B64(&uStack_68);
          ppuStack_70 = (undefined4 *************)((undefined4 **)uVar4);
          sub_main_001F70C0((uint *)(&ppuStack_70),(int)((ulonglong)uVar4 >> 0x20),iVar2,iVar3);
          iStack_60 = 0;
          iStack_5c = 0;
        }
        iVar3 = iStack_5c;
        iVar2 = iStack_60;
        uStack_64 = 0;
        uStack_68 = uVar1;
        if (iStack_60 != 0 || iStack_5c != 0) {
          uVar4 = sub_main_004A7B64(&uStack_68);
          ppuStack_70 = (undefined4 *************)((undefined4 **)uVar4);
          sub_main_001F70C0((uint *)(&ppuStack_70),(int)((ulonglong)uVar4 >> 0x20),iVar2,iVar3);
        }
        return 0;
      }
      (**(code **)(*piStack_58 + 0x30))(piStack_58);
      if (iStack_60 != 0 || iStack_5c != 0) {
        uVar4 = sub_main_004A7B64(&uStack_68);
        uStack_2c = (undefined4)uVar4;
        sub_main_001F70C0(&uStack_2c,(int)((ulonglong)uVar4 >> 0x20),iStack_60,iStack_5c);
        iStack_60 = 0;
        iStack_5c = 0;
      }
      uStack_64 = 0;
      uStack_68 = uVar1;
      if (iStack_5c != 0 || iStack_60 != 0) {
        uVar4 = sub_main_004A7B64(&uStack_68);
        uStack_28 = (undefined4)uVar4;
        sub_main_001F70C0(&uStack_28,(int)((ulonglong)uVar4 >> 0x20),iStack_60,iStack_5c);
      }
    }
  }
  return iVar3;
}

