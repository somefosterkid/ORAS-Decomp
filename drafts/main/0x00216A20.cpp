//! 0x00216A20 sub_main_00216A20
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00216A20(u8 *param_1,u8 *param_2,undefined4 param_3,code *param_4)
{
  u8 *param_1_c = param_1;
  int *piVar1;
  bool bVar2;
  int iStack_18;
  uint uStack_14;
  
  do {
    *(undefined1 *)(param_2 + 4) = 0;
    CopyBlockTo<u32, 2>((u32 *) &*(undefined4 *)(param_1_c + 0xc), (const u32 *) &*(undefined4 *)(param_1_c + 4));
    do {
      int tmp_ld = *(uint *)(param_1_c + 0x10);
      bVar2 = (tmp_ld & 1) == 0;
      if (bVar2) {
        param_4 = *(code **)(param_1_c + 0xc);
      }
      piVar1 = (int *)(param_1_c + ((int)tmp_ld >> 1));
      if (!bVar2) {
        param_4 = *(code **)(*piVar1 + *(int *)(param_1_c + 0xc));
      }
      (*param_4)(&iStack_18,piVar1,param_2);
      *(int *)(param_1_c + 0xc) = iStack_18;
      tmp_ld = uStack_14;
    } while ((iStack_18 != 0) || (((uStack_14 & 1) != 0 && (uStack_14 != 0))));
  } while (*(char *)(param_2 + 4) != '\0');
  return;
}

