//@flags: fpreg
//! 0x00237D70 sub_main_00237D70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_00171F48(...);
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_002432C4(...);
extern "C" undefined4 sub_main_00244264(...);
extern "C" void sub_main_00271D68(...);
extern "C" int sub_main_004ACBD8(...);
extern undefined4 data_002380B4;
extern int data_00598E78;
extern int data_00598E78;
extern int data_005D4FDC;
extern int data_00598E78;
extern int data_005D4FDC;
extern undefined4 data_00237EC8;
extern int data_005D4FDC;
extern int data_00237ED0;
extern int data_00237ED4;
extern int data_00237ED8;
extern int data_00237EDC;
extern "C" void sub_main_00237D70(undefined4 param_1,int *param_2,u8 *param_3)
{
  undefined4 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 auStack_58 [8];
  undefined1 auStack_38 [24];
  uint uStack_20;
  uint uStack_1c;
  undefined4 auStack_18 [2];
  
  uStack_20 = *(uint *)(param_3 + 0x58);
  uVar1 = data_002380B4;
  if ((uStack_20 & 0x3fffff) == 0) {
    sub_main_001788F4( 0xEAFFFFD8, 0xd8, 0xA000001D);
    uStack_20 = 0;
  }
  iVar3 = sub_main_002432C4(param_2,&uStack_20);
  if (iVar3 == 0) {
    uVar2 = *(ushort *)(param_3 + 0x98) & 0xff;
    switch (uVar2) {
    case 1:
        {
      iVar3 = sub_main_004ACBD8(param_2);
      if ((iVar3 == 0) && (iVar3 = (**(code **)(*param_2 + 0x44))(param_2), iVar3 == 0)) {
        return;
      }
        }
        break;
    case 3:
        {
    uStack_1c = *(uint *)(param_3 + 0x58);
    if ((uStack_1c & 0x3fffff) == 0) {
      sub_main_001788F4(data_005D4FDC,0xd8,uVar1,0);
      uStack_1c = 0;
    }
    iVar3 = data_00598E78;
    iVar4 = sub_main_00171F48();
    if (iVar4 == 0) {
      puVar5 = (undefined4 *)(iVar3 + 0xc);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(iVar3 + 8) + iVar4 * 4);
    }
    auStack_18[0] = *puVar5;
    sub_main_00271D68(auStack_58,auStack_18,param_2,&uStack_1c,1,1);
    sub_main_00244264(param_2,auStack_58);
    auStack_58[0] = data_005D4FDC;
    iVar3 = _ZN22Unk_main_Base_002A146CD1Ev(auStack_38);
    *(undefined4 *)(iVar3 + -0x20) = data_00598E78;
    iVar3 = _ZN22Unk_main_Base_002A146CD1Ev(iVar3 + -0x10);
    *(undefined4 *)(iVar3 + -0x10) = data_005D4FDC;
        }
        break;
    default:
        {
      return;
        }
        break;
    }
}
  return;
}

