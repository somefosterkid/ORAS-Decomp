//@flags: fpreg
//! 0x00243404 sub_main_00243404
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 * sub_main_00206148(...);
extern "C" undefined4 sub_main_00244264(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_004ACCE8(int param_1);
extern "C" int sub_main_0056CAFC(...);
extern undefined4 data_005D8B7C[];
extern undefined4 data_005D4FDC;
extern int data_005DAD0C;
extern "C" void sub_main_00243404(u8 *param_1,undefined4 *param_2,undefined1 param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_64;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 auStack_50 [4];
  undefined1 auStack_40 [32];
  undefined4 auStack_20 [4];
  
  uStack_64 = *param_2;
  puVar1 = (undefined4 *)sub_main_002A1348(auStack_60,&uStack_64);
  *(undefined4 * *)puVar1 = data_005D8B7C;
  iVar2 = sub_main_0056CAFC(auStack_60);
  if (iVar2 != 0) {
    iVar2 = sub_main_0056CAFC(auStack_60);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = uStack_5c;
    }
    iVar2 = sub_main_004ACCE8(uVar3);
    if (iVar2 == 0) {
      uVar4 = *(undefined4 *)(param_1 + 0x2c);
      iVar2 = sub_main_0056CAFC(auStack_60);
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = uStack_5c;
      }
      auStack_20[0] = uVar4;
      puVar1 = (undefined4 *)sub_main_00206148(auStack_50,auStack_20,uVar3);
      *(undefined1 *)(puVar1 + 8) = 0;
      uVar3 = data_005D4FDC;
      *(undefined1 *)(puVar1 + 10) = 0;
      *puVar1 = uVar3;
      *(undefined1 *)((int)puVar1 + 0x21) = param_3;
      ((u8 * *)puVar1)[9] = param_1;
      iVar2 = sub_main_0056CAFC(auStack_60);
      if (iVar2 != 0) {
        uVar3 = uStack_5c;
      } else {
        uVar3 = 0;
      }
      sub_main_00244264(uVar3,auStack_50);
      auStack_50[0] = data_005DAD0C;
      iVar2 = _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
      *(undefined4 *)(iVar2 + -0x10) = ((int)&data_005DAD0C);
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_60);
      return;
    }
  }
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_60);
  return;
}

