//! 0x00206510 sub_main_00206510
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001464C4(...);
extern "C" undefined4 sub_main_0017100C(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" int sub_main_001797E4(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_0018E458(...);
extern "C" void sub_main_00203F54(...);
extern "C" int sub_main_00204134(...);
extern "C" int sub_main_00205DE8(...);
extern "C" void sub_main_00242638(...);
extern "C" undefined4 sub_main_0025776C(...);
extern "C" uint sub_main_002667BC(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_004ACCE8(...);
extern int data_0066AB78;
extern int data_005DAC48;
extern int *data_00612A40;
extern int data_00206794;
extern undefined4 data_00206798;
extern u32 data_005991CC[];
extern "C" undefined4 sub_main_00206510(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3; u8 *iVar3_p;
  undefined4 uVar4;
  undefined8 uStack_58;
  int iStack_4c;
  undefined1 auStack_48 [4];
  uint uStack_44;
  undefined1 auStack_40 [8];
  undefined4 auStack_38 [6];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(((int)&data_0066AB78),3,uVar1);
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
  sub_main_001736A0(auStack_38,iVar3 + 0x58);
  uVar1 = sub_main_00171F48();
  iVar3 = 0;
  iVar2 = sub_main_001712AC(((int)&data_0066AB78),3,uVar1);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  else {
    iVar3 = 0;
  }
  sub_main_001736A0(&uStack_58,iVar3 + 0x58);
  { u8 *sb0 = param_1 + 0xA8; uVar1 = ((undefined4)&data_005DAC48);
  if ((*(char *)(param_1 + 200) != '\x01') && (*(int *)(param_1 + 0xac) == *(int *)(sb0 + 0x0))
     ) {
    uStack_58 = (undefined8)(((u64)uStack_58 & ~(0xFFFFFFFFULL << 0)) | (((u64)(((undefined4)&data_005DAC48)) & 0xFFFFFFFFULL) << 0));
    sub_main_0017363C(&uStack_58);
    iVar3 = sub_main_004ACCE8(param_1);
    if (iVar3 == 0) {
      if (*(char *)(param_1 + 200) != '\0') {
        sub_main_0017100C(param_1 + 0xb8);
      }
      iVar3 = *(int *)(param_1 + 0x20);
      sub_main_00205DE8(param_1 + 0xb8,0x20);
      iStack_4c = iVar3;
      if (iVar3 == 0) {
        sub_main_00205DE8(param_1 + 0xb8,0x800);
      }
      else {
        sub_main_001464C4(param_1);
      }
      sub_main_002A1704(param_1 + 0x120,&iStack_4c);
      iVar3_p = param_1 + 0xb8;
      sub_main_0018E458(auStack_40,data_0066AB78);
      uVar4 = sub_main_0025776C();
      uStack_44 = *(uint *)(param_1 + 0x58);
      if ((uStack_44 & 0x3fffff) == 0) {
        sub_main_001788F4((*data_00612A40),0xd8,data_005DAC48,0);
        uStack_44 = 0;
      }
      iVar2 = sub_main_00204134(iVar3_p,&uStack_44,uVar4);
      sub_main_0018627C(auStack_40);
      if (iVar2 == 1) {
        sub_main_001797E4(*(undefined4 *)(param_1 + 0x14c),param_1 + 0xb0,4);
        if (iVar3_p != 0) {
          sub_main_00203F54(iVar3_p,param_1 + 0xa8);
          sub_main_00203F54(iVar3_p,param_1 + 0xac);
        }
        sub_main_002667BC(iVar3_p);
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x88);
      if ((uint)(*(int *)(param_1 + 0x8c) - iVar3) < *(uint *)(param_1 + 0xb0)) {
        *(undefined4 *)(sb0 + 0x0) = 0;
        *(undefined4 *)(param_1 + 0xac) = 0;
      }
      else {
        *(int *)(sb0 + 0x0) = iVar3;
        iVar3 = iVar3 + *(uint *)(param_1 + 0xb0);
        *(int *)(param_1 + 0xac) = iVar3;
        *(int *)(param_1 + 0x88) = iVar3;
        if ((code *)*data_005991CC == (code *)0x0) {
          uStack_58 = 0;
        }
        else {
          uStack_58 = (*(code *)*((u32 *)&data_00612A40))();
        }
        sub_main_00242638(auStack_48,param_1,0,&uStack_58);
      }
    }
    auStack_38[0] = uVar1;
    sub_main_0017363C(auStack_38);
    return 1;
  } }
  uStack_58 = (undefined8)(((u64)uStack_58 & ~(0xFFFFFFFFULL << 0)) | (((u64)(((undefined4)&data_005DAC48)) & 0xFFFFFFFFULL) << 0));
  sub_main_0017363C(&uStack_58);
  auStack_38[0] = uVar1;
  sub_main_0017363C(auStack_38);
  return 0;
}

