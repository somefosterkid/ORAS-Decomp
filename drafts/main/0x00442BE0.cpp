//@flags: fpreg
//! 0x00442BE0 sub_main_00442BE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FF220(int);
extern u8 data_00442B84[];
extern u8 data_00442B88[];
//! 0x00442BE0 sub_main_00442BE0
extern "C" void sub_main_00442BE0(int param_1,int *param_2)
{
  int* param_2_c56 = param_2;
  int* param_2_c11;
  int iVar1;
  param_2_c11 = param_2_c56;
  
  uint uVar2;
  undefined1 auStack_20 [12];
  
  if ((*(int *)(param_1 + 0x1524) != 0) && (*(int *)(data_00442B84 + param_1) != 0)) {
    (**(code **)(*param_2_c11 + 0x54))(param_2_c11);
  }
  if (param_1 == -0x1320) {
    if (*(char *)(data_00442B88 + -0x1320) == '\x02') {
      (**(code **)(*param_2_c11 + 0xc))(auStack_20,param_2_c11,((int *)"..."),((int *)"..."));
    }
    else if (*(char *)(data_00442B88 + -0x1320) == '\x01') {
      (**(code **)(*param_2_c11 + 0xc))(auStack_20,param_2_c11,((int *)"..."), 0x6C707061);
    }
  }
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x131c); uVar2 = uVar2 + 1) {
      iVar1 = param_1 + uVar2 * 8;
      (**(code **)(*param_2_c11 + 0xc))
                (auStack_20,param_2_c11,*(undefined4 *)(iVar1 + 0x1320),*(undefined4 *)(iVar1 + 0x1324))
      ;
  }
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x18); uVar2 = uVar2 + 1) {
      iVar1 = param_1 + uVar2 * 0x4c;
      { int sb0 = iVar1 + 0x40; if (*(int *)(sb0 + 0x24) == 0) {
        int * param_2_c11_t29 = param_2_c11;
        (**(code **)(*param_2_c11_t29 + 0x10))
                  (auStack_20,param_2_c11_t29,iVar1 + 0x40,*(undefined4 *)(sb0 + 0x44));
        int sb0_t52 = sb0;
        sub_main_002FF220(*(undefined4 *)(sb0_t52 + 0x44));
      }
      else if (*(int *)(sb0 + 0x24) == 2) {
        (**(code **)(*param_2_c11 + 0x14))
                  (auStack_20,param_2_c11,*(undefined4 *)(sb0 + 0x44),*(undefined4 *)(sb0 + 0x40));
      } }
  }
  return;
}

