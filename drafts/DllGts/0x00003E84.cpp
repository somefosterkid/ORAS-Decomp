//! DllGts:0x00003E84 sub_DllGts_00003E84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003C4(void);
extern "C" int sub_DllGts_000003CC(int, int);
extern "C" int sub_DllGts_000003D4(int, int, int, int);
extern "C" undefined4 sub_DllGts_00003E84(u8 *param_1)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  
  cVar1 = *(char *)(param_1 + 0x44);
  bVar4 = cVar1 == '\0';
  if (bVar4) {
    cVar1 = *(char *)(param_1 + 4);
  }
  if (bVar4 && cVar1 == '\0') {
    uVar2 = 3;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x28);
    if (*(int *)(iVar3 + 0x98) != 0) {
      sub_DllGts_000003C4();
      if (*(int **)(iVar3 + 0x98) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0x98) + 4))(*(int **)(iVar3 + 0x98));
      }
      *(undefined4 *)(iVar3 + 0x98) = 0;
    }
    sub_DllGts_000003CC(*(undefined4 *)(param_1 + 0x28),0);
    **(undefined1 **)(param_1 + 0x14) = (*(undefined1 **)(param_1 + 0x14))[1];
    *(undefined4 *)(param_1 + 0x1c) = 0x41;
    sub_DllGts_000003D4(2,0,8, 0);
    uVar2 = 2;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return uVar2;
}

