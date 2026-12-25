//! 0x004EF3AC sub_main_004EF3AC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00160B24(...);
extern "C" int sub_main_00171FCC(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0027BC00(...);
extern "C" void sub_main_0057466C(...);
extern "C" undefined4 sub_main_004EF3AC(u8 *param_1,int param_2,int param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_28 [12];
  undefined4 auStack_1c [2];
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    auStack_1c[0] = 0x80010004;
    puVar3 = (undefined4 *)sub_main_00173464(auStack_28,auStack_1c);
    sub_main_0027BC00((Unk_main_vtable_005D66D0 *)(param_1 + -0x68),puVar3);
    return 0;
  }
  if (*(int *)(param_1 + 0x80) - 1U < 299) {
    if (*(char *)(param_1 + 0x10) != '\x02') {
                    /* WARNING: Could not recover jumptable at 0x004ef214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                        (*(int **)(param_1 + 0x14),param_2,param_3);
      return uVar2;
    }
  }
  else if ((uint)((*(int *)(param_1 + 0x88) - *(int *)(param_1 + 0x84)) + param_3) < 0x2801) {
    sub_main_0057466C(param_1 + 0x84,*(int *)(param_1 + 0x88),param_2,param_2 + param_3);
  }
  else {
    *(undefined1 *)(param_1 + 0x90) = 1;
    sub_main_00160B24(param_1 + 0x18,4);
  }
  return 1;
}

