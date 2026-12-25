//! 0x001CE1BC sub_main_001CE1BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(void* p, u32 n);
extern "C" undefined4 sub_main_001CDFA8(undefined4 *param_1);
extern "C" int sub_main_001CF648(undefined4 param_1,undefined4 param_2,int param_3);
extern int data_001CE328;
extern int data_001CE32C;
extern "C" int sub_main_001CE1BC(int *param_1,u8 *param_2,int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *apiStack_2c [2];
  
  if (param_3 == 0) {
    piVar4 = (int *)*param_1;
    if (piVar4 != (int *)0x0) {
      param_3 = *piVar4;
    }
    if (piVar4 == (int *)0x0 || param_3 == 0) {
      return data_001CE32C;
    }
  }
  uVar5 = 0;
  iVar1 = 0x18;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x14) != 0) {
      uVar5 = *(int *)(*(int *)(param_2 + 0x14) + 0x14) + 7U & 0xfffffff8;
    }
    iVar1 = (*(int *)(*(int *)(param_2 + 0x10) + 0x14) + 7U & 0xfffffff8) + uVar5 + 0x20;
  }
  iVar2 = sub_main_001CF648((undefined4)(apiStack_2c),iVar1,param_3);
  iVar3 = iVar2;
  if (iVar2 == 0) {
    if (*param_1 != 0) {
      sub_main_001CDFA8(0);
    }
    uVar5 = 0;
    *param_1 = 0;
    iVar8 = 0;
    uVar7 = 0;
    iVar6 = 0x18;
    if (param_2 != 0) {
      iVar8 = 0x18;
      if (*(int *)(param_2 + 0x14) != 0) {
        uVar5 = *(int *)(*(int *)(param_2 + 0x14) + 0x14) + 7U & 0xfffffff8;
      }
      uVar7 = *(int *)(*(int *)(param_2 + 0x10) + 0x14) + 7U & 0xfffffff8;
      iVar6 = uVar5 + uVar7 + 0x20;
    }
    if ((apiStack_2c[0] != (int *)0x0) && (iVar3 = data_001CE328, iVar6 <= iVar1)) {
      sub_main_0015EBE0(apiStack_2c[0],iVar6);
      *apiStack_2c[0] = param_3;
      if (param_2 != 0) {
        apiStack_2c[0][2] = (int)apiStack_2c[0] + iVar8;
        apiStack_2c[0][1] = (int)(param_2);
        apiStack_2c[0][4] = iVar6;
        if (*(int *)(param_2 + 0x14) == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = (int)apiStack_2c[0] + iVar8 + uVar7;
        }
        apiStack_2c[0][3] = iVar1;
      }
      *param_1 = (int)apiStack_2c[0];
      apiStack_2c[0][5] = apiStack_2c[0][5] | 1;
      iVar3 = iVar2;
    }
  }
  return iVar3;
}

