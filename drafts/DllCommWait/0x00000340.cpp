//! DllCommWait:0x00000340 sub_DllCommWait_00000340
#include "types.h"
#include "DllCommWait/Unk_DllCommWaitVtable_0000115C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllCommWait_00000190(...);
extern "C" int sub_DllCommWait_00000198(...);
extern "C" Unk_DllCommWaitVtable_0000115C * sub_DllCommWait_000001A0(...);
extern "C" int sub_DllCommWait_000001A8(...);
extern "C" int sub_DllCommWait_000001B0(...);
extern "C" int sub_DllCommWait_000001B8(...);
extern "C" int sub_DllCommWait_000001C0(...);
extern "C" void sub_DllCommWait_000004B4(...);
extern "C" void sub_DllCommWait_00000988(...);
extern "C" undefined4 * sub_DllCommWait_00000BAC(...);
extern "C" undefined4 sub_DllCommWait_00000340(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar1_c;
  undefined4 uVar2;
  Unk_DllCommWaitVtable_0000115C *pUVar3;
  Unk_DllCommWaitVtable_0000115C *pUVar3_c;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  switch(*(undefined1 *)(param_1 + 0x24)) {
  case 0:
    *(undefined1 *)(param_1 + 0x25) = 0;
    uVar1 = sub_DllCommWait_00000190(0x17);
    uVar1_c = uVar1;
    uVar2 = sub_DllCommWait_00000190(0x16);
    sub_DllCommWait_00000198(param_1 + 8,uVar2,uVar1_c,0x19e,0x12000,0x19f,0x50000);
    pUVar3 = (Unk_DllCommWaitVtable_0000115C *)
             sub_DllCommWait_000001A0(0x9c,*(undefined4 *)(param_1 + 0xc));
    pUVar3_c = pUVar3;
    puVar4 = (undefined4 *)0x0;
    if (pUVar3_c != (Unk_DllCommWaitVtable_0000115C *)0x0) {
      iVar6 = *(int *)(param_1 + 0x20);
      puVar4 = sub_DllCommWait_00000BAC
                         (pUVar3_c,param_1 + 8,(int)*(char *)(iVar6 + 4),*(int *)(iVar6 + 8),
                          (uint)*(byte *)(iVar6 + 0xc));
    }
    *(undefined4 **)(param_1 + 4) = puVar4;
    sub_DllCommWait_00000988(puVar4,param_1 + 8);
    sub_DllCommWait_000001A8(2);
    *(undefined1 *)(param_1 + 0x24) = 1;
    break;
  case 1:
    sub_DllCommWait_000004B4(param_1);
    break;
  case 2:
    iVar6 = sub_DllCommWait_000001B0();
    if (iVar6 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
    break;
  case 3:
    iVar6 = *(int *)(param_1 + 4);
    if (*(int *)(iVar6 + 0x74) != 0) {
      iVar5 = sub_DllCommWait_000001B8();
      if (iVar5 != 0) {
        return 1;
      }
      if (*(int **)(iVar6 + 0x74) != (int *)0x0) {
        (**(code **)(**(int **)(iVar6 + 0x74) + 4))(*(int **)(iVar6 + 0x74));
        *(undefined4 *)(iVar6 + 0x74) = 0;
      }
    }
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    sub_DllCommWait_000001C0(param_1 + 8);
    *(undefined1 *)(param_1 + 0x24) = 4;
  case 4:
    return 0;
  }
  return 1;
}

