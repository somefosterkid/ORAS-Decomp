//! 0x0025E6E0 sub_main_0025E6E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_00178FC0(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" void sub_main_002AC9C0(int param_1,int param_2);
extern "C" int sub_main_0056CDC4(...);
extern int data_005D52F4;
extern undefined4 data_00598BB4[];
extern u32 data_0025E7D0[];
extern int data_0025E7D4;
extern undefined4 data_005D66D0;
extern "C" void sub_main_0025E6E0(undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uStack_34;
  int auStack_30 [4];
  undefined4 uStack_20 [4];
  int *puStack_14;
  
  iVar3 = data_005D52F4;
  iVar1 = sub_main_00171F48();
  iVar5 = data_005D52F4;
  if (iVar1 == 0) {
    piVar2 = (int *)(iVar3 + 0xc);
  }
  else {
    piVar2 = (int *)(*(int *)(iVar3 + 8) + iVar1 * 4);
  }
  if (*piVar2 != 0) {
    iVar3 = sub_main_00171F48();
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)(iVar5 + 0xc);
    }
    else {
      puVar4 = (undefined4 *)(*(int *)(iVar5 + 8) + iVar3 * 4);
    }
    uStack_34 = *puVar4;
    puVar4 = (undefined4 *)sub_main_002A1348(auStack_30,&uStack_34);
    *(undefined4 * *)puVar4 = data_00598BB4;
    iVar3 = sub_main_0056CDC4(auStack_30);
    if (iVar3 != 0) {
      iVar5 = sub_main_0056CDC4(auStack_30);
      if (iVar5 != 0) {
        iVar3 = auStack_30[1];
      } else {
        iVar3 = 0;
      }
      if ((*(ushort *)(iVar3 + 0x98) & 0xff) == 3) {
        iVar5 = sub_main_0056CDC4(auStack_30);
        if (iVar5 != 0) {
          iVar3 = auStack_30[1];
        } else {
          iVar3 = 0;
        }
        sub_main_002AC9C0(iVar3,4);
      }
    }
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_30);
  }
  uStack_20[1] = *data_0025E7D0;
  uStack_20[2] = data_0025E7D0[1];
  puStack_14 = &data_0025E7D4;
  uStack_20[0] = data_005D66D0;
  sub_main_00178FC0(param_1,uStack_20);
  return;
}

