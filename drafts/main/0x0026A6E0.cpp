//! 0x0026A6E0 sub_main_0026A6E0
// fuzzy twin of 0x004EEB74 sub_main_004EEB74 (tools/g6/fuzzytwin.py, similarity 0.964)
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(int, int);
extern "C" int sub_main_0017F058(u8 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_0026A66C(...);
extern int data_0059CED0;
extern "C" void sub_main_0026A6E0(u8 *param_1,Unk_main_vtable_005D66D0 *param_2)
{
  int iVar1;
  int *puStack_14;
  
  iVar1 = sub_main_0017F058(param_1, param_2);
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 108));
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x004ee9b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x7C) + 8))(*(int **)(param_1 + 0x7C),param_2);
    return;
  }
  {
    undefined4 uStack_18 [3];
    uStack_18[0] = 0x80010004;
    puStack_14 = &data_0059CED0;
    uStack_18[2] = 0x6f;
    sub_main_0026A66C(param_1 + -0x68,uStack_18, 0, 0);
  }
  return;
}