//@flags: fpreg
//! DllGameSync:0x00003D68 sub_DllGameSync_00003D68
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_DllGameSync_00000238(...);
extern "C" int sub_DllGameSync_00000358(int, int, int);
extern "C" int sub_DllGameSync_00000360(...);
extern "C" int sub_DllGameSync_00000368(int);
//! DllGameSync:0x00003D68 sub_DllGameSync_00003D68
extern "C" void sub_DllGameSync_00003D68(int param_1,Unk_main_vtable_005E1930 *param_2,uint param_3, Unk_main_vtable_005DAE24 *param_4)
{
  uint uVar1;
  uint uVar2;
  undefined8 uVar4;
  int iVar3;
  
  *(uint *)(param_1 + 0xe4) = param_3;
  uVar1 = param_1;
  if (param_3 != 0) {
    uVar4 = sub_DllGameSync_00000238();
    param_2 = (Unk_main_vtable_005E1930 *)((ulonglong)uVar4 >> 0x20);
    uVar2 = 0;
    uVar1 = **(uint **)((int)uVar4 + 0x1c);
    iVar3 = uVar1 + 0x1fde0;
    while (uVar2 < param_3) {
        uVar4 = sub_DllGameSync_00000358
                          (iVar3,*(undefined2 *)(param_4->unk_4 + uVar2 * 8 + -4),
                           *(undefined2 *)(param_4->unk_4 + uVar2 * 8 + -4 + 2));
        param_2 = (Unk_main_vtable_005E1930 *)((ulonglong)uVar4 >> 0x20);
        if ((int)uVar4 == 0) {
          int param_1_t24 = param_1;
          *(int *)(param_1_t24 + 0x108) = *(int *)(param_1_t24 + 0x108) + -1;
        }
        uVar1 = uVar2 + 1;
        uVar2 = uVar1 & 0xff;
    }
  }
  iVar3 = sub_DllGameSync_00000238(uVar1,param_2);
  sub_DllGameSync_00000360(**(int **)(iVar3 + 0x1c) + 0x1fde0);
  sub_DllGameSync_00000368(*(undefined4 *)(param_1 + 0x114));
  *(undefined1 *)(param_1 + 0x104) = 1;
  return;
}

