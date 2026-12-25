//@flags: O2
//! 0x001005A8 sub_main_001005A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FE16C(...);
extern "C" int sub_main_002FEF78(...);
extern "C" int sub_main_002FEFA4(...);
extern "C" void sub_main_001005A8(int *param_1,int param_2,int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 auStack_28 [4];
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  
  iVar3 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  piStack_20 = param_1;
  iStack_1c = param_2;
  iStack_18 = param_3;
  { iVar2 = 0; for (;;) { if (!(
      ((-1 < *param_1 << 0x1a || (iVar3 < param_1[7])) &&
      ((iVar2 < iStack_18 || (*(char *)(param_2 + iVar2) != '\0')))))) break; 
    iVar1 = sub_main_002FE16C(auStack_28,*(undefined1 *)(param_2 + iVar2),&uStack_30);
    if (iVar1 == 1) {
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1; } }
  param_1[6] = param_1[6] - iVar3;
  sub_main_002FEF78(param_1);
  uStack_30 = 0;
  uStack_2c = 0;
  { iVar3 = 0; for (;;) { if (iVar3 >= iVar2) break; 
    iVar1 = sub_main_002FE16C(auStack_28,*(undefined1 *)(param_2 + iVar3),&uStack_30);
    if (iVar1 == 1) {
      (*(code *)param_1[1])(auStack_28[0],param_1[2]);
      param_1[8] = param_1[8] + 1;
    }
    iVar3 = iVar3 + 1; } }
  sub_main_002FEFA4(param_1);
  return;
}

