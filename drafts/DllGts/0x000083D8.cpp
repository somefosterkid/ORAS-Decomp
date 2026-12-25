//! DllGts:0x000083D8 sub_DllGts_000083D8
#include "types.h"
#include "DllGts/Unk_DllGts_flow_0000F178_A0.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" int sub_DllGts_00000714(int);
extern "C" int sub_DllGts_0000071C(int);
extern "C" int sub_DllGts_00000724(int);
extern "C" undefined4 sub_DllGts_00007E00(u8 *, int);
extern "C" void sub_DllGts_0000F178(Unk_DllGts_flow_0000F178_A0 *, int, Unk_main_vtable_005DE89C *, s32);
extern "C" undefined4 sub_DllGts_000083D8(u8 *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0x16c);
  if (*(int *)(iVar3 + 4) == 0) {
    sub_DllGts_000001FC(0, 0, 0);
  }
  if (*(char *)(iVar3 + 100) == '\0') {
    sub_DllGts_00000714(*(undefined4 *)(iVar3 + 4));
    sub_DllGts_0000071C(*(undefined4 *)(iVar3 + 4));
    *(undefined1 *)(iVar3 + 100) = 1;
  }
  iVar3 = sub_DllGts_00000724(*(undefined4 *)(iVar3 + 4));
  if (iVar3 == 7) {
    uVar1 = sub_DllGts_00007E00(param_1,iVar3);
    return uVar1;
  }
  if (iVar3 == 8) {
    iVar3 = *(int *)(param_1 + 0x20);
    piVar2 = *(int **)(iVar3 + 0x16c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))(piVar2);
    }
    { undefined4 *at_1 = (undefined4 *)(iVar3 + 0x16c); *at_1 = 0; }
    *(undefined4 *)(param_1 + 0x18) = 4;
    sub_DllGts_0000F178(*(Unk_DllGts_flow_0000F178_A0 **)(param_1 + 0x20),0x20a,
                        (Unk_main_vtable_005DE89C *)0x0, 0);
    uVar1 = 7;
  }
  else {
    uVar1 = 0xb;
  }
  return uVar1;
}

