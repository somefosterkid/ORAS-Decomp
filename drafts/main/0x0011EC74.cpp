//! 0x0011EC74 sub_main_0011EC74
#include "types.h"
extern "C" int sub_main_0011ED58(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00124288(int);
extern "C" void sub_main_0013140C(...);
extern "C" undefined4 sub_main_0013EFB8(int param_1,uint param_2);
extern "C" void sub_main_00142C10(void);
extern "C" void sub_main_0014643C(undefined4 *param_1);
extern u32 data_0062F828[];
extern int data_006173F0;
extern "C" void sub_main_0011EC74(void)
{
  int iVar1;
  undefined4 uStack_10[2];
  
  iVar1 = *data_0062F828;
  sub_main_00142C10();
  sub_main_0013140C(sub_main_0011ED58);
  sub_main_00124288(0xffffffff);
  if (iVar1 != 0) {
    sub_main_0013EFB8(*(undefined4 *)(iVar1 + 0x178),4);
  }
  iVar1 = data_006173F0;
  if (*(char *)(data_006173F0 + 6) != '\0') {
    *(int *)(data_006173F0 + 0x68) = *(int *)(data_006173F0 + 0x68) + 1;
    sub_main_0014643C(uStack_10);
    *(undefined4 *)(iVar1 + 0x108) = uStack_10[0];
    *(undefined4 *)(iVar1 + 0x10c) = uStack_10[1];
    *(undefined4 *)(iVar1 + 0x68) = 0;
  }
  if (*(int **)(iVar1 + 0x18) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0011ec20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(iVar1 + 0x18) + 4))(*(int **)(iVar1 + 0x18));
    return;
  }
  return;
}

