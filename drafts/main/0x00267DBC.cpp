//@flags: O2
//! 0x00267DBC sub_main_00267DBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00163BB8(...);
extern "C" void sub_main_00163EB4(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" undefined4 sub_main_00173464(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_0017660C(...);
extern "C" int sub_main_001797E4(...);
extern "C" int sub_main_0018490C(...);
extern "C" int sub_main_0020B774(...);
extern "C" int sub_main_00244264(...);
extern "C" int sub_main_004ACC60(...);
extern "C" int sub_main_004ACCE8(...);
extern int data_00268238;
extern undefined4 data_005DAC48;
extern "C" void sub_main_00267DBC(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_3c [16];
  uint uStack_38;
  undefined1 auStack_34 [16];
  undefined4 auStack_30 [3];
  undefined1 auStack_24 [12];
  undefined4 uStack_18;
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(&data_00268238,3,uVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  else {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_30,iVar3 + 0x58);
  *(undefined1 *)(param_1 + 0x24) = 0;
  uVar1 = sub_main_00171F48();
  sub_main_001712AC(&data_00268238,4,uVar1);
  iVar3 = sub_main_0018490C(0x40);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = sub_main_00163BB8();
  }
  auStack_3c[0] = 0xb;
  uStack_38 = uStack_38 & 0xffffff00;
  sub_main_001797E4(iVar3,&uStack_38,1);
  sub_main_001797E4(iVar3,auStack_3c,1);
  uStack_44 = ((u32)(((u16)((ulonglong)(uStack_44) >> 16))) << 16 | (u32)(u16)(*(undefined2 *)(param_1 + 0x30)));
  sub_main_001797E4(iVar3,&uStack_44,2);
  if (*(uint *)(param_1 + 0x18) >> 0x16 < 100) {
    *(undefined1 *)(iVar3 + 0x39) = 1;
  }
  else {
    *(undefined1 *)(iVar3 + 0x39) = 2;
    *(undefined1 *)(iVar3 + 0x3a) = 1;
  }
  { u8 *sb0 = param_1 + 0x3C; *(int *)(sb0 + 0x0) = iVar3;
  *(undefined1 *)(iVar3 + 0x38) = *(undefined1 *)(param_1 + 0x4c);
  uStack_18 = ((undefined4)0xA000007);
  uVar1 = sub_main_00173464(auStack_24,&uStack_18);
  sub_main_00163EB4(param_1 + 0x40,uVar1);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  sub_main_0020B774();
  if (*(int *)(param_1 + 0x14) == 0) {
    uStack_38 = ((uint)0xE3A00001);
    uVar1 = sub_main_00173464(&uStack_44,&uStack_38);
    sub_main_00163EB4(param_1 + 0x40,uVar1);
  }
  else {
    if (*(int *)(param_1 + 0x20) == 1) {
      if (((*(uint *)(param_1 + 0x38) & 0x40) != 0) && (iVar3 = sub_main_004ACCE8(), iVar3 == 0)) {
        uStack_44 = ((undefined4)0xE5845028);
        uVar1 = sub_main_00173464(auStack_40,&uStack_44);
        sub_main_00163EB4(param_1 + 0x40,uVar1);
        goto LAB_00267e14;
      }
      if ((*(uint *)(param_1 + 0x38) & 0x80) != 0) {
        uVar1 = *(undefined4 *)(param_1 + 0x14);
        iVar3 = sub_main_004ACCE8(uVar1);
        if ((iVar3 == 0) || (iVar3 = sub_main_004ACC60(uVar1), iVar3 != 0)) {
          uStack_38 = ((uint)0xE2851004);
          uVar1 = sub_main_00173464(&uStack_44,&uStack_38);
          sub_main_00163EB4(param_1 + 0x40,uVar1);
          goto LAB_00267e14;
        }
      }
    }
    iVar3 = sub_main_00244264(*(undefined4 *)(param_1 + 0x14),param_1);
    if (iVar3 == 0) {
      uStack_44 = data_005DAC48;
      uVar1 = sub_main_00173464(auStack_40,&uStack_44);
      sub_main_00163EB4(param_1 + 0x40,uVar1);
    }
  }
LAB_00267e14:
  auStack_34[0] = 0;
  iVar3 = sub_main_0017660C(param_1 + 0x40,auStack_34);
  if (iVar3 != 0) {
    uStack_48 = *(undefined4 *)(param_1 + 0x40);
    sub_main_001797E4(*(undefined4 *)(sb0 + 0x0),&uStack_48,4);
  } }
  auStack_30[0] = ((int)0xE0822000);
  sub_main_0017363C(auStack_30);
  return;
}

