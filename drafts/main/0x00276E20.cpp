//! 0x00276E20 sub_main_00276E20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_00178FC0(...);
extern "C" void sub_main_0029F56C(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" undefined4 sub_main_002A3310(...);
extern "C" int sub_main_004ACCE8(...);
extern "C" int sub_main_0056CD10(...);
extern "C" int sub_main_0056CDC4(...);
extern u32 data_00598B6C[];
extern undefined4 data_005D52E4[];
extern u8 data_005D66D0[];
extern u8 data_006699FC[];
extern u8 data_00669B30[];
extern "C" void sub_main_00276E20(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [4];
  int iStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *puStack_1c;
  
  puStack_58 = *(undefined4 **)(data_00669B30 + 4);
  puStack_54 = puStack_58;
  puVar2 = (undefined4 *)sub_main_002A1348(auStack_50,&puStack_58);
  *(undefined4 * *)puVar2 = data_005D52E4;
  iVar3 = sub_main_0056CD10(auStack_50);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = iStack_4c;
  }
  iVar4 = sub_main_004ACCE8(iVar4);
  uVar1 = ((undefined4)data_005D66D0);
  if (iVar4 != 0) {
    uStack_24 = *data_00598B6C;
    uStack_20 = data_00598B6C[1];
    puStack_1c = ((int *)"");
    uStack_28 = ((undefined4)data_005D66D0);
    sub_main_00178FC0(param_1,&uStack_28);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_50);
    return;
  }
  iVar3 = sub_main_0056CDC4(param_1 + 0x78);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(param_1 + 4);
  }
  if ((*(int *)(iVar4 + 0x20) != 0) && (iVar4 = sub_main_004ACCE8(), iVar4 != 1)) {
    iVar5 = sub_main_0056CD10(auStack_50);
    uStack_40 = 0;
    iVar4 = ((int)data_006699FC);
    if (iVar5 != 0) {
      iVar3 = iStack_4c;
    } else {
      iVar3 = 0;
    }
    uStack_3c = *(undefined4 *)(iVar3 + 0x20);
    iVar3 = sub_main_00171F48();
    if (iVar3 == 0) {
      puStack_54 = (undefined4 *)(iVar4 + 0xc);
    }
    else {
      puStack_54 = (undefined4 *)(*(int *)(iVar4 + 8) + iVar3 * 4);
    }
    puStack_54 = (undefined4 *)*puStack_54;
    iVar4 = sub_main_0056CDC4(param_1 + 0x78);
    uVar6 = 0;
    if (iVar4 != 0) {
      uVar6 = *(undefined4 *)(param_1 + 4);
    }
    puStack_58 = &uStack_40;
    sub_main_002A3310(uVar6,&puStack_54,&uStack_3c,0);
    uStack_34 = *data_00598B6C;
    uStack_30 = data_00598B6C[1];
    puStack_2c = ((int *)"");
    uStack_38 = uVar1;
    sub_main_00178FC0(param_1,&uStack_38);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_50);
    return;
  }
  sub_main_0029F56C(param_1,0x32);
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_50);
  return;
}

