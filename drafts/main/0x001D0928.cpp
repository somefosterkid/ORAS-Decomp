//! 0x001D0928 sub_main_001D0928
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001C4F18(...);
extern "C" int sub_main_001CF858(...);
extern "C" undefined4 sub_main_001D07E0(...);
extern "C" uint sub_main_001D0F00(...);
extern uint data_001D0A18;
extern "C" uint sub_main_001D0928(int *param_1,uint *param_2,uint param_3)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint a0;
  int iStack_28;
  int iStack_24;
  
  uVar1 = data_001D0A18;
  iStack_28 = 0;
  if (param_1 == (int *)0x0 || param_2 == (uint *)0x0) {
    return data_001D0A18 + 0x10;
  }
  piVar2 = param_1;
  if (param_3 != 0) {
    piVar2 = (int *)*param_2;
  }
  if (param_3 == 0 || piVar2 == (int *)0x0) {
    return data_001D0A18 + 0x10;
  }
  iVar4 = *param_1;
  if (*param_1 == 0) {
    uVar3 = sub_main_001D0F00(&iStack_28, 0);
    if (uVar3 != 0) goto LAB_001d09ec;
    iVar4 = iStack_28;
    if (iStack_28 == 0) goto LAB_001d0a0c;
  }
  iStack_28 = iVar4;
  a0 = *(uint *)(iStack_28 + 4);
  iStack_24 = 0;
  uVar3 = sub_main_001C4F18(a0,*param_2,param_3,(uint)&iStack_24);
  if ((uVar3 == 0) && (iVar4 = sub_main_001CF858(a0), uVar3 = uVar1, iVar4 == 0)) {
    *param_2 = *param_2 + iStack_24;
LAB_001d0a0c:
    *param_1 = iStack_28;
    return 0;
  }
LAB_001d09ec:
  if (iStack_28 != 0) {
    sub_main_001D07E0();
  }
  return uVar3;
}

