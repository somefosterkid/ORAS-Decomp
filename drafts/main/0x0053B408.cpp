//! 0x0053B408 sub_main_0053B408
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00160B24(...);
extern "C" int sub_main_00171FCC(...);
extern "C" undefined8 sub_main_00300CDC(...);
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DDC08.h"
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0053B408(u8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  iVar1 = sub_main_0017F058();
  iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  iVar1 = 0;
  if (iVar2 != 0) {
    piVar3 = *(int **)(param_1 + 0x90);
    if (piVar3 == (int *)0x0) {
      if (*(int *)(param_1 + 0x148) != 0) {
        uVar4 = *(int *)(param_1 + 0x154) + param_3;
        if (uVar4 <= *(uint *)(param_1 + 0x14c)) {
          sub_main_00300CDC(*(int *)(param_1 + 0x148) + *(int *)(param_1 + 0x154),param_2,param_3);
          *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + param_3;
          return 1;
        }
        *(undefined1 *)(param_1 + 0x158) = 1;
        sub_main_00160B24(param_1 + 0x98,4);
        return 0;
      }
      iVar1 = 1;
    }
    else {
      if (*(char *)(param_1 + 0x15a) != '\0') {
        *(undefined1 *)(param_1 + 0x15a) = 0;
        (**(code **)(*piVar3 + 0xc))
                  (piVar3,*(code **)(*piVar3 + 0xc),*(undefined4 *)(param_1 + 0x118),
                   *(undefined4 *)(param_1 + 0x11c),*(undefined4 *)(param_1 + 0x138));
        iVar1 = sub_main_00171FCC();
        iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
        if (iVar1 == 0) {
          return 0;
        }
      }
      iVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 0x10))
                        (*(int **)(param_1 + 0x90),param_2,param_3);
      if (iVar1 != 0) {
        *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + param_3;
      }
    }
  }
  return iVar1;
}

