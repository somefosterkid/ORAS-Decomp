//! 0x003AFF28 sub_main_003AFF28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0012BB30(...);
extern "C" void sub_main_00139DA4(void);
extern "C" int sub_main_00160890(undefined4 *, int, int, int);
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern "C" void sub_main_00409D18(undefined4 param_1);
extern "C" undefined4 sub_main_004109D8(uint param_1,uint param_2,undefined4 param_3);
extern undefined4 * data_003AFE40;
extern undefined4 data_005DE7C4;
extern "C" undefined4 sub_main_003AFF28(s32 unused, u8 *param_1, uint param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  undefined4 uVar1;
  undefined4 *iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    *(undefined4 *)(param_1 + 0x20) = param_3;
    *(undefined4 *)(param_1 + 0x24) = param_4;
    if (*(int *)(param_1 + 4) == 0) {
      piVar4 = *(int **)(param_1 + 0xc);
      uVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4);
      iVar2 = sub_main_0012BB30(piVar4,param_2,uVar1,1);
      *(undefined4 * *)(param_1 + 4) = iVar2;
      if (iVar2 == 0) {
        return 1;
      }
    }
    if (*(int *)(param_1 + 8) == 0) {
      piVar4 = *(int **)(param_1 + 0xc);
      uVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4);
      puVar3 = (undefined4 *)sub_main_0012BB30(piVar4,0x5c,uVar1,1);
      if (puVar3 != (undefined4 *)0x0) {
        sub_main_003016E0(puVar3,0x5c);
        uVar1 = data_005DE7C4;
        *(undefined4 * *)puVar3 = data_003AFE40;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
        puVar3[1] = uVar1;
        puVar3[0x16] = 0;
      }
      *(undefined4 **)(param_1 + 8) = puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        return 1;
      }
      sub_main_00160890(puVar3 + 1,*(uint *)(param_1 + 4),param_2,0);
    }
    *(undefined1 *)(param_1 + 0x2c) = 1;
    sub_main_00409D18(*(undefined4 *)(param_1 + 8));
  }
  if (param_5 == 0) {
    uVar1 = sub_main_004109D8(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
                              *(undefined1 *)(param_1 + 0x1c));
    if (*(int *)(param_1 + 0x14) != 0) {
      sub_main_00139DA4();
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      sub_main_00139DA4();
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    iVar2 = sub_main_0012BB30(*(undefined4 *)(param_1 + 0x10),uVar1,4,1);
    *(undefined4 * *)(param_1 + 0x14) = iVar2;
    if (iVar2 != 0) {
      iVar2 = sub_main_0012BB30(*(undefined4 *)(param_1 + 0x10),uVar1,4,1);
      *(undefined4 * *)(param_1 + 0x18) = iVar2;
      if (iVar2 != 0) {
        return 0;
      }
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

