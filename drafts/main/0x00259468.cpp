//! 0x00259468 sub_main_00259468
// fuzzy twin of 0x00258B70 sub_main_00258B70 (tools/g6/fuzzytwin.py, similarity 0.400)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_0059B370[];
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" void sub_main_00178848(...);
extern "C" int sub_main_0018CCFC(void);
extern "C" void sub_main_00259468(u8 *param_1)
{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_20[3];
  
  iVar1 = sub_main_0018CCFC();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x178));
  if (((iVar1 == 0) || (iVar1 = sub_main_0018CCFC(), *(char *)(iVar1 + 0x30) != '\0')) ||
     (*(char *)(param_1 + 0x1b1) != '\0')) {
    uVar2 = *data_0059B370;
    sub_main_00178848(&uStack_20[0]);
    *(undefined4 *)(param_1 + 0x40) = uStack_20[0];
    *(undefined4 *)(param_1 + 0x44) = uStack_1c;
    u8 * param_1_t77 = param_1;
    *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar2 >> 0x20);
    
    *(int *)(param_1_t77 + 0x50) = (int)uVar2;
    *(int * *)(param_1 + 0x58) = ((int *)"");
  }
  return;
}