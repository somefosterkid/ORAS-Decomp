//@flags: fpreg
//! 0x00266894 sub_main_00266894
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" void sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" void sub_main_002AC658(...);
extern "C" int sub_main_0056CDC4(...);
extern undefined4 data_005D52F4[];
extern undefined4 data_00266970;
extern "C" void sub_main_00266894(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4 ,undefined4 param_5)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_40 [4];
  int iStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_20 = *param_4;
  puVar1 = (undefined4 *)sub_main_002A1348(auStack_40,&uStack_20);
  *(undefined4 * *)puVar1 = data_005D52F4;
  iVar2 = sub_main_0056CDC4(auStack_40);
  uStack_30 = data_00266970;
  if (iVar2 != 0) {
    iVar3 = sub_main_0056CDC4(auStack_40);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = iStack_3c;
    }
    if ((~*(ushort *)(iVar2 + 0x30) & 1) == 0) {
      iVar2 = sub_main_0056CDC4(auStack_40);
      if (iVar2 == 0) {
        iStack_3c = 0;
      }
      sub_main_002AC658(&uStack_2c,iStack_3c,param_3,param_5);
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
      *param_1 = uStack_2c;
      param_1[1] = uStack_28;
      param_1[2] = uStack_24;
      return;
    }
  }
  sub_main_00173464(&uStack_20,&uStack_30);
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
  *param_1 = uStack_20;
  param_1[1] = uStack_1c;
  param_1[2] = uStack_18;
  return;
}

