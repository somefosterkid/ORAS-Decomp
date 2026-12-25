//@flags: fpreg
//! DllTitle:0x00019750 sub_DllTitle_00019750
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTitle_00018AD0(int param_1,int param_2);
extern "C" undefined4 sub_DllTitle_00019750(u8 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  { u8 *sb0 = param_1 + 0x141C; uVar3 = 1;
  if ((iVar2 = *(int *)(*(int *)(sb0 + 0x14) + 8)) != *(int *)(sb0 + 0x14)) {
    do {
      iVar1 = sub_DllTitle_00018AD0(*(undefined4 *)(*(int *)(iVar2 + 0x18) + 0x10),1);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      iVar1 = *(int *)(iVar2 + 0xc);
      if (!(*(int *)(iVar2 + 0xc) == 0)) {
        do {
          iVar2 = iVar1;
          iVar1 = *(int *)(iVar2 + 8);
        } while (*(int *)(iVar2 + 8) != 0);
      } else {
        iVar1 = *(int *)(iVar2 + 4);
        if (iVar2 == *(int *)(iVar1 + 0xc)) {
          do {
            iVar2 = iVar1;
            iVar1 = *(int *)(iVar2 + 4);
          } while (iVar2 == *(int *)(iVar1 + 0xc));
        }
        if (*(int *)(iVar2 + 0xc) != iVar1) {
          iVar2 = iVar1;
        }
      }
    } while (iVar2 != *(int *)(sb0 + 0x14));
  } }
  return uVar3;
}

