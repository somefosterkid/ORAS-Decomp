//@flags: O2
//! 0x00225538 sub_main_00225538
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0018A734(...);
extern "C" int sub_main_0018ED28(...);
extern "C" int sub_main_00191010(...);
extern "C" int sub_main_002176C0(...);
extern "C" void sub_main_00217890(...);
extern "C" undefined4 sub_main_00217A20(...);
extern int data_0059E130;
extern int data_0059E140;
extern u8 data_005D50E0[];
extern "C" bool sub_main_00225538(u8 *param_1,undefined4 param_2,int param_3,uint param_4)
{
  undefined4 uVar1;
  bool bVar2;
  u8 *uStack_150;
  undefined4 uStack_14c;
  uint auStack_148 [6];
  undefined2 auStack_130 [128];
  undefined1 auStack_30 [20];
  
  if (!(param_3 != 0 && param_4 != 0)) {
      return false;
  }
    uStack_150 = data_005D50E0;
    auStack_148[0] = 0;
    uStack_14c = 0x200;
    sub_main_0018A734(&uStack_150);
    uStack_14c = uStack_14c & 0xffff;
    bVar2 = (((auStack_148[0] & 0xff) != 0 || (auStack_148[0] >> 8 & 0xff) != 0) ||
            (auStack_148[0] >> 0x10 & 0xff) != 0) || auStack_148[0] >> 0x18 != 0;
    if (bVar2) {
      auStack_130[0] = 0;
      sub_main_0018ED28(2,auStack_148,auStack_30,0x14);
      sub_main_00191010(auStack_30,auStack_130,0x100);
      sub_main_00217890(*(undefined4 *)(*(int *)(param_1 + 0x114) + 8));
      uVar1 = sub_main_00217A20(*(undefined4 *)(*(int *)(param_1 + 0x114) + 8),&data_0059E140);
      uVar1 = sub_main_00217A20(uVar1,auStack_130);
      uVar1 = sub_main_00217A20(uVar1,&data_0059E130);
      sub_main_002176C0(uVar1,param_3);
      uStack_14c = ((u32)((ushort)((param_4 & 0xff) << 8) | (ushort)(param_4 >> 8) & 0xff) << 16 | (u32)(u16)((undefined2)uStack_14c));
      auStack_130[0] = 0;
      sub_main_0018ED28(2,auStack_148,auStack_30,0x14);
      sub_main_00191010(auStack_30,auStack_130,0x100);
      sub_main_00217890(*(undefined4 *)(*(int *)(param_1 + 0x114) + 0xc));
      uVar1 = sub_main_00217A20(*(undefined4 *)(*(int *)(param_1 + 0x114) + 0xc),&data_0059E140);
      uVar1 = sub_main_00217A20(uVar1,auStack_130);
      uVar1 = sub_main_00217A20(uVar1,&data_0059E130);
      sub_main_002176C0(uVar1,param_4);
    }
    return bVar2;
  return false;
}

