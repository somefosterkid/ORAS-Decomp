//@flags: fpreg
//! 0x00432EE0 sub_main_00432EE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdaPv(...);
extern "C" int sub_main_00123574(int, int);
extern "C" int sub_main_00133150(undefined4 *);
extern "C" undefined4 * sub_main_0013FA78(...);
extern "C" undefined8 sub_main_0015EC24(int, int);
extern "C" void sub_main_00169B10(...);
extern "C" int sub_main_001F2F80(int, int, int, int, int);
extern "C" undefined4 * sub_main_003016E0(...);
extern undefined4 data_00433164;
extern int data_00433168;
extern undefined4 data_0043316C[];
extern int data_005E0114;
extern int data_00433174;
extern undefined4 data_00433178[];
extern u8 data_0043317C[];
extern "C" undefined4 sub_main_00432EE0(int *param_1,undefined4 param_2,int param_3,int param_4)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3; undefined4 *iVar3_p;
  int xo_r1;
  int iVar4;
  int aiStack_2c [2];
  
  if ((char)param_1[1] == '\0') {
    if (param_3 == 0 || param_4 == 0) {
      puVar2 = (undefined4 *)sub_main_0013FA78(data_00433168,param_1[2],1);
      if (puVar2 != (undefined4 *)0x0) {
        iVar4 = param_1[2];
        iVar3 = param_1[3];
        *(undefined4 * *)puVar2 = data_0043316C;
        puVar2[1] = iVar4;
        puVar2[2] = 0;
        *(undefined1 *)(puVar2 + 3) = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0xffffffff;
        puVar2[7] = iVar3;
        sub_main_00133150(puVar2 + 4);
        sub_main_003016E0(puVar2 + 8,data_005E0114);
        sub_main_003016E0(puVar2 + 0x14058,0x5000);
      }
      param_1[4] = (int)puVar2;
    }
    else {
      puVar2 = (undefined4 *)sub_main_0013FA78(0x18,param_1[2],1);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        iVar4 = param_1[2];
        uVar1 = data_00433164;
        puVar2[2] = param_1[3];
        puVar2[5] = param_2;
        *puVar2 = uVar1;
        puVar2[1] = iVar4;
        sub_main_0015EC24(0xa0,param_4);
        iVar3 = sub_main_00123574((0xa0 - xo_r1) + param_4,iVar4);
        puVar2[4] = iVar3;
        iVar4 = sub_main_00123574(0x2400,iVar4);
        iVar3 = sub_main_001F2F80(param_3,param_4,iVar3 + 8,iVar4,0);
        if (iVar4 != 0) {
          _ZdaPv(iVar4);
        }
        puVar2[3] = iVar3 + 8;
        *(int *)puVar2[4] = param_4;
        *(int *)(puVar2[4] + 4) = iVar3;
      }
      param_1[5] = (int)puVar2;
    }
    iVar3_p = sub_main_0013FA78(data_00433174,param_1[2],1);
    if (iVar3_p != 0) {
      *(undefined4 *)((u8 *)iVar3_p + 0x52b0) = 0;
      *(undefined4 *)((u8 *)iVar3_p + 0x52c0) = 0;
      *(undefined4 *)((u8 *)iVar3_p + 0x52bc) = 0;
      *(undefined4 *)((u8 *)iVar3_p + 0x52c4) = 0;
      *(undefined1 *)((u8 *)iVar3_p + 0x52c8) = 0;
    }
    ((undefined4 * *)param_1)[6] = iVar3_p;
    puVar2 = (undefined4 *)sub_main_0013FA78(4,param_1[2],1);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined4 * *)puVar2 = data_00433178;
    }
    param_1[7] = (int)puVar2;
    *(int *)(param_1[6] + 0x52b0) = param_1[3];
    *(int *)(param_1[6] + 0x52b8) = param_1[7];
    *(int *)(param_1[6] + 0x52b4) = param_1[4];
    iVar3 = *(int *)(data_0043317C + param_1[6]);
    if (iVar3 != 0) {
      aiStack_2c[0] = param_1[6] + 0x5140;
      sub_main_00169B10(aiStack_2c,*(undefined1 *)(iVar3 + 0x22),*(undefined1 *)(iVar3 + 0x2c),
                        *(undefined1 *)(iVar3 + 0x2d),*(undefined4 *)(iVar3 + 8),
                        *(undefined4 *)(iVar3 + 0xc),2);
    }
  }
  iVar3 = 0;
  if (param_1[6] != 0) {
    iVar3 = param_1[7];
  }
  if (param_1[6] == 0 || iVar3 == 0) {
    (**(code **)(*param_1 + 0xc))(param_1);
    return 0;
  }
  if ((char)param_1[1] == '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  return 1;
}

