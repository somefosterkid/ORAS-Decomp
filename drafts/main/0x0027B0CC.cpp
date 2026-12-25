//! 0x0027B0CC sub_main_0027B0CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 sub_main_0017100C(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0027B284(...);
extern "C" int sub_main_0028E078(int param_1,uint *param_2);
extern "C" uint sub_main_0028E400(int param_1);
extern "C" void sub_main_0028E4D0(int param_1);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_004B1534(int param_1);
extern "C" int sub_main_0056CBA8(...);
extern "C" int sub_main_0056CDC4(...);
extern int data_00669AF4;
extern int data_0066AB78;
extern undefined4 data_00669AF8;
extern int data_005D52C4;
extern "C" void sub_main_0027B0CC(u8 *param_1)
{
  byte cVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_40[28];
  int iStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  int iStack_24;
  
  uStack_2c = data_00669AF8;
  puVar3 = (undefined4 *)sub_main_002A1348(auStack_40,&uStack_2c);
  *(int * *)puVar3 = &data_00669AF4;
  iVar4 = sub_main_0056CBA8(auStack_40);
  if (iVar4 != 0) {
    iVar5 = iStack_3c;
  } else {
    iVar5 = 0;
  }
  uStack_30 = *(undefined4 *)(param_1 + 0x18);
  iVar5 = sub_main_0028E078(iVar5 + 0xa0,&uStack_30);
  sub_main_0028E4D0(iVar5);
  sub_main_0028E400(iVar5);
  cVar1 = *(char *)(iVar5 + 0x38);
  uVar6 = sub_main_00171F48();
  iVar5 = sub_main_001712AC(&data_005D52C4,4,uVar6);
  if (*(short *)(*(int *)(iVar5 + 0x40) + 0x14) == 0x10) {
    *(undefined1 *)(param_1 + 4) = 3;
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
    return;
  }
  switch (cVar1) {
  case '\x01':
      {
    *(undefined1 *)(param_1 + 4) = 1;
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
    return;
      }
      break;
  case '\x02':
      {
  uStack_2c = *(undefined4 *)(param_1 + 0x1c);
  puVar3 = (undefined4 *)sub_main_002A1348(auStack_28,&uStack_2c);
  *(int * *)puVar3 = &data_0066AB78;
  iVar5 = sub_main_0056CDC4(auStack_28);
  if (iVar5 != 0) {
    iVar5 = sub_main_0056CDC4(auStack_28);
    if (iVar5 == 0) {
      iStack_24 = 0;
    }
    iVar5 = sub_main_004B1534(iStack_24);
    if ((iVar5 == 0) &&
       ((uVar2 = *(ushort *)(iStack_24 + 0x98) & 0xff, uVar2 == 1 || (uVar2 == 2 || uVar2 == 3)))) {
      *(undefined1 *)(param_1 + 4) = 3;
      goto LAB_0027b030;
    }
  }
  sub_main_0017100C(param_1 + 0x28);
  *(undefined1 *)(param_1 + 4) = 0;
  sub_main_0027B284(param_1,*(undefined4 *)(param_1 + 0xc));
LAB_0027b030:
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_28);
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
  return;
      }
      break;
  default:
      {
    if (cVar1 == '\x03') {
      *(undefined1 *)(param_1 + 4) = 8;
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
      return;
    }
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
    return;
      }
      break;
  }
}

