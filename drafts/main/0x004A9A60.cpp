//@flags: O2
//! 0x004A9A60 sub_main_004A9A60
// fuzzy twin of 0x004A99E8 sub_main_004A99E8 (tools/g6/fuzzytwin.py, similarity 0.667)
#include "types.h"
#include "Unk_main_vtable_005D4C40.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001FCD90(...);
extern "C" int sub_main_001FF5DC(...);
extern int data_00616EAD;
extern int data_004A9858;
extern "C" int sub_main_004A9A60(Unk_main_vtable_005D4C40 *param_1,uint param_2,uint param_3,uint param_4, uint param_5,uint param_6,uint param_7)
{
  uint param_4_c = param_4;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = data_004A9858;
  iVar1 = data_00616EAD;
  iVar4 = 0;
  do {
    if ((iVar3 = sub_main_001FF5DC(param_2,param_3,param_4_c,param_5,param_6,param_7)) != iVar1) {
      return iVar3;
    }
    sub_main_001FCD90(1,0);
    iVar4 = iVar4 + 1;
    *(undefined1 *)(iVar2 + 1) = 1;
  } while (iVar4 < 3);
  return iVar3;
}