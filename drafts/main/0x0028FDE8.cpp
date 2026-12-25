//@flags: fpreg
//! 0x0028FDE8 sub_main_0028FDE8
// fuzzy twin of 0x00237984 sub_main_00237984 (tools/g6/fuzzytwin.py, similarity 0.847)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern int data_00687CD8;
extern int data_00687D00;
extern "C" void sub_main_0028FDE8(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = data_00687CD8;
  if (*(char *)(param_1 + 8) == '\0') {
    iVar2 = sub_main_00171F48();
    iVar1 = ((int)&data_00687CD8);
    if (iVar2 != 0) {
      piVar3 = (int *)(*(int *)(iVar4 + 8) + iVar2 * 4);
    } else {
      piVar3 = (int *)(iVar4 + 0xc);
    }
    if (*piVar3 != 0) {
      iVar4 = sub_main_00171F48();
      if (iVar4 != 0) {
        piVar3 = (int *)(*(int *)(iVar1 + 8) + iVar4 * 4);
      } else {
        piVar3 = (int *)(iVar1 + 0xc);
      }
      iVar4 = *piVar3;
      for (iVar1 = *(int *)(*piVar3 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
        iVar4 = iVar1;
      }
      *(int *)(iVar4 + 0xc) = param_1;
    } else {
      iVar4 = sub_main_00171F48();
      if (iVar4 != 0) {
        *(int *)(*(int *)(iVar1 + 8) + iVar4 * 4) = param_1;
      } else {
        *(int *)(iVar1 + 0xc) = param_1;
      }
    }
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}