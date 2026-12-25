//! DllSparring:0x00016AD8 sub_DllSparring_00016AD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllSparring_0001686C(int *param_1,undefined4 *param_2);
extern "C" undefined4 sub_DllSparring_00016AD8(int *param_1,u8 *param_2)
{
  int iVar2;
  int cnt;
  undefined4 *uVar3;
  undefined1 auStack_50 [48];
  undefined1 auStack_20 [12];
  undefined1 auStack_14 [12];
  
  cnt = param_1[0x29];
  uVar3 = *(undefined4 * *)(param_2 + 0xc);
  if (0 < cnt) {
    param_1[0x29] = cnt + -1;
  }
  iVar2 = param_1[0x2b];
  if (iVar2 == -2) {
    sub_DllSparring_0001686C(param_1,uVar3);
  }
  else {
    if (iVar2 == -1) {
      if ((int *)param_1[0x2a] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x2a] + 0x34))(auStack_20, param_1[0x2a]);
        (**(code **)(*param_1 + 0x30))(param_1,auStack_20);
        (**(code **)(*(int *)param_1[0x2a] + 0x48))(auStack_20, param_1[0x2a]);
        (**(code **)(*param_1 + 0x44))(param_1,auStack_20);
        (**(code **)(*(int *)param_1[0x2a] + 0x58))(auStack_50, param_1[0x2a]);
        (**(code **)(*param_1 + 0x54))(param_1,auStack_50);
        if (((u8 *)param_1)[0xb4] == 0) {
          (**(code **)(*(int *)param_1[0x2a] + 0x60))(auStack_14, param_1[0x2a]);
          (**(code **)(*param_1 + 0x5c))(param_1,auStack_14);
        }
      }
    }
    else {
      iVar2 = (**(code **)(*(int *)param_1[0x2a] + 0xa8))((int *)param_1[0x2a],iVar2,auStack_20);
      if (iVar2 == 0) {
        return 2;
      }
      (**(code **)(*param_1 + 0x30))(param_1,auStack_20);
      (**(code **)(*(int *)param_1[0x2a] + 0x58))(auStack_50, param_1[0x2a]);
      (**(code **)(*param_1 + 0x54))(param_1,auStack_50);
      if (((u8 *)param_1)[0xb4] == 0) {
        (**(code **)(*(int *)param_1[0x2a] + 0x60))(auStack_14, param_1[0x2a]);
        (**(code **)(*param_1 + 0x5c))(param_1,auStack_14);
      }
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x28))(param_1);
  if ((iVar2 == 0) && (param_1[0x29] != 0)) {
    return 0;
  }
  return 2;
}
