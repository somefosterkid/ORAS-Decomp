//@flags: fpregO2
//! 0x0011CEB0 sub_main_0011CEB0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012F348(int, int, int, int, int);
extern "C" void sub_main_00134AB8(...);
extern float data_0012F6B8;
extern float data_0012F6BC;
extern int data_0012F6C0;
extern float data_0012F6C4;
extern float data_0012F6C8;
extern float data_0012F6CC;
extern float data_0012F9BC;
extern float data_0012F9C0;
extern float data_0012F9C4;
extern float data_0012F9C8;
//! 0x0011CEB0 sub_main_0011CEB0
extern "C" void sub_main_0011CEB0(undefined4 param_1,u8 *param_2,int param_3,undefined4 param_4,int param_5, int param_6,undefined4 param_7)
{
  int k41 = 0x1c;
  undefined4 param_1_c = param_1;
  int param_5_c83;
  s8 k22 = 0x100;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  param_5_c83 = param_5;
  
  if (param_5_c83 == 0) { if ((param_2 == 0 && param_4 == 0)) {
    return;
  } }
  uVar4 = 0;
  if (param_5_c83 != 0) {
    uVar4 = k22;
  }
  if (!(param_6 == 0)) {
    uVar3 = 0x400;
  } else {
    uVar3 = 0;
  }
  uint uVar2_t30 = uVar2;
  uVar3   = uVar3 | (uVar2_t30 | uVar4);
  if (uVar3 == 0) {
    return;
  }
  uVar1 = (**(code **)(**(int **)(param_2 + 0x1c) + 0x10))(*(int **)(param_2 + 0x1c));
  sub_main_0012F348(param_1,uVar1,uVar3,param_4,param_7);
  return;
}

