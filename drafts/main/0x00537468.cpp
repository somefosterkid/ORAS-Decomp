//@flags: fpregO2
//! 0x00537468 sub_main_00537468
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00160B24(...);
extern "C" int sub_main_00171FCC(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_00537468(u8 *param_1,uint *param_2,uint param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  
  iVar1 = sub_main_0017F058();
  iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  iVar1 = 0;
  if (iVar2 != 0) {
    piVar3 = *(int **)(param_1 + 0x8c);
    if (piVar3 == (int *)0x0) {
      if (*(int *)(param_1 + 0x18c) != 0) {
        if (*(int *)(param_1 + 0x19c) + param_3 <= *(uint *)(param_1 + 400)) {
          sub_main_00300CDC((Unk_main_vtable_005DAE24 *)
                            (*(int *)(param_1 + 0x18c) + *(int *)(param_1 + 0x19c)),param_2,param_3,
                            (byte)*(uint *)(param_1 + 400));
          *(uint *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + param_3;
          return 1;
        }
        *(undefined1 *)(param_1 + 0x1a0) = 1;
        sub_main_00160B24(param_1 + 0x98,4);
        return 0;
      }
      iVar1 = 1;
    }
    else {
      if (*(char *)(param_1 + 0x1a2) != '\0') {
        *(undefined1 *)(param_1 + 0x1a2) = 0;
        if (*(char *)(param_1 + 0x194) != '\0') {
          (**(code **)(*piVar3 + 8))
                    (piVar3,piVar3,*(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x11c)
                     ,*(undefined4 *)(param_1 + 0x150),*(undefined4 *)(param_1 + 0x164),
                     *(undefined2 *)(param_1 + 0x168),*(undefined2 *)(param_1 + 0x16a),1);
          iVar1 = sub_main_0017F058();
          iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
          if (iVar1 == 0) {
            return 0;
          }
        }
        pcVar4 = *(code **)(**(int **)(param_1 + 0x8c) + 0xc);
        (*pcVar4)(*(int **)(param_1 + 0x8c),pcVar4,*(undefined4 *)(param_1 + 0x118),
                  *(undefined4 *)(param_1 + 0x11c),*(undefined4 *)(param_1 + 0x150));
        iVar1 = sub_main_0017F058();
        iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
        if (iVar1 == 0) {
          return 0;
        }
      }
      iVar1 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x10))
                        (*(int **)(param_1 + 0x8c),param_2,param_3);
      if (iVar1 != 0) {
        *(uint *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + param_3;
      }
    }
  }
  return iVar1;
}

