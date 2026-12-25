//@flags: O2
//! 0x001D88FC sub_main_001D88FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00139DA4(void);
extern "C" undefined4 sub_main_003FE528(int, int, int);
extern "C" undefined8 sub_main_003FE92C(void);
extern "C" int sub_main_004E4600(void);
extern "C" void sub_main_001D88FC(u8 *param_1,u8 *param_2)
{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  sub_main_003FE92C();
  iVar1 = sub_main_004E4600();
  pcVar2 = *(char **)(param_1 + 4);
  uVar5 = *(undefined4 *)(iVar1 + 0x90);
  iVar1 = *(int *)(param_2 + 100);
  iVar3 = 0;
  if (*pcVar2 == '\x04') {
    *(undefined4 *)(iVar1 + 0x48) = 0;
    do {
      iVar4 = (int)pcVar2[iVar3 + 6];
      if (0 <= iVar4) {
        *(int *)(iVar1 + *(int *)(iVar1 + 0x48) * 4 + 0x30) = iVar4;
        *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 6);
    iVar3 = 1;
  }
  sub_main_003FE528(uVar5,*(undefined2 *)(param_1 + 0xc),iVar3);
  if (*(int *)(param_1 + 8) != 0) {
    sub_main_00139DA4();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    sub_main_00139DA4();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

