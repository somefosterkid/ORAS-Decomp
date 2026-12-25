//! 0x001D0E0C sub_main_001D0E0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001C4FA8(...);
extern "C" int sub_main_001CF858(...);
extern "C" undefined4 sub_main_001D07E0(...);
extern "C" uint sub_main_001D0F00(...);
extern "C" uint sub_main_001D0E0C(int *param_1,uint *param_2,uint param_3)
{
  int *param_1_c2 = param_1;
  int *param_1_c = param_1_c2;
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint a0;
  int iStack_28;
  int iStack_24;
  
  iStack_28 = 0;
  if (param_1_c == (int *)0x0 || param_2 == (uint *)0x0) {
    return 0x2721;
  }
  piVar1 = param_1_c;
  if (param_3 != 0) {
    piVar1 = (int *)*param_2;
  }
  if (param_3 == 0 || piVar1 == (int *)0x0) {
    return 0x2721;
  }
  iVar3 = *param_1_c;
  if (*param_1_c == 0) {
    uVar2 = sub_main_001D0F00(&iStack_28, 0);
    if (uVar2 != 0) goto LAB_001d0ed0;
    iVar3 = iStack_28;
    if (iStack_28 == 0) goto LAB_001d0ef0;
  }
  iStack_28 = iVar3;
  a0 = *(uint *)(iStack_28 + 4);
  iStack_24 = 0;
  uVar2 = sub_main_001C4FA8(a0,*param_2,param_3,(uint)&iStack_24);
  if ((uVar2 == 0) && (iVar3 = sub_main_001CF858(a0,0x20), uVar2 = 0x2711, iVar3 == 0)) {
    *param_2 = *param_2 + iStack_24;
LAB_001d0ef0:
    *param_1_c = iStack_28;
    return 0;
  }
LAB_001d0ed0:
  if (iStack_28 != 0) {
    sub_main_001D07E0();
  }
  return uVar2;
}

