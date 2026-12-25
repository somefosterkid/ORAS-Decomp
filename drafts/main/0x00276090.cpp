//@flags: fpreg
//! 0x00276090 sub_main_00276090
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
extern "C" int sub_main_002A799C(void);
extern "C" int sub_main_0056CDC4(...);
extern int data_0027621C;
extern undefined4 data_00276220[];
extern undefined4 data_00276224;
extern u32 data_00276228[];
extern int data_0027622C;
extern u8 data_00276230[];
extern u32 data_00276234[];
extern "C" void sub_main_00276090(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *puStack_14;
  
  iVar4 = data_0027621C;
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)(iVar4 + 0xc);
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(iVar4 + 8) + iVar2 * 4);
  }
  uStack_34 = *puVar3;
  puVar3 = (undefined4 *)sub_main_002A1348(auStack_30,&uStack_34);
  uVar1 = data_00276224;
  *(undefined4 * *)puVar3 = data_00276220;
  if (*(char *)(param_1 + 0x98) == '\0') {
    uStack_1c = *data_00276228;
    uStack_18 = data_00276228[1];
    puStack_14 = &data_0027622C;
    uStack_20 = uVar1;
    sub_main_00178FC0(param_1,&uStack_20);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_30);
    return;
  }
  iVar4 = sub_main_002A799C();
  if (iVar4 == 0) {
    uStack_1c = *(undefined4 *)(data_00276230 + 0x220);
    uStack_18 = *(undefined4 *)(data_00276230 + 0x224);
    uStack_20 = uVar1;
    puStack_14 = &data_0027622C;
    sub_main_00178FC0(param_1,&uStack_20);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_30);
    return;
  }
  iVar4 = sub_main_0056CDC4(auStack_30);
  if (iVar4 != 0) {
    iVar2 = sub_main_0056CDC4(auStack_30);
    if (iVar2 != 0) {
      iVar4 = iStack_2c;
    } else {
      iVar4 = 0;
    }
    if ((~*(ushort *)(iVar4 + 0x30) & 1) == 0) {
      iVar2 = sub_main_0056CDC4(auStack_30);
      iVar4 = 0;
      if (iVar2 != 0) {
        iVar4 = iStack_2c;
      }
      if ((*(ushort *)(iVar4 + 0x98) & 0xff) == 3) {
        uStack_1c = *data_00276234;
        uStack_18 = data_00276234[1];
        goto LAB_00275ff8;
      }
    }
  }
  uStack_1c = *(undefined4 *)(data_00276230 + 0x230);
  uStack_18 = *(undefined4 *)(data_00276230 + 0x234);
LAB_00275ff8:
  uStack_20 = uVar1;
  puStack_14 = &data_0027622C;
  sub_main_00178FC0(param_1,&uStack_20);
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_30);
  return;
}

