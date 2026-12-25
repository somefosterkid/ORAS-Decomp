//@flags: fpreg
//! 0x004200F0 sub_main_004200F0
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DE410.h"
#include "Unk_main_vtable_005DF63C.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DE410 * _Z12sub_001235A8jPv(...);
extern "C" void sub_main_00139C5C(int, Unk_main_vtable_005DF63C *);
extern "C" bool sub_main_0013F8DC(int);
extern "C" undefined4 *sub_main_0014E424(Unk_main_vtable_005DE410 *, Unk_main_vtable_005E1930 *, Unk_main_vtable_005E1930 *, Unk_main_vtable_005DDC08 *);
extern int data_005DF908;
extern "C" undefined4 sub_main_004200F0(u8 *param_1)
{
  u8 *param_1_c = param_1;
  bool bVar1;
  int iVar2;
  Unk_main_vtable_005DE410 *pUVar3;
  undefined4 *puVar4;
  
  iVar2 = *(int *)(param_1_c + 4);
  if (iVar2 == 0) {
    pUVar3 = (Unk_main_vtable_005DE410 *)
             _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x30,
                                 *(Unk_main_vtable_005E1930 **)(*(int *)(param_1_c + 0x20) + 0x18));
    puVar4 = (undefined4 *)0x0;
    if (pUVar3 != (Unk_main_vtable_005DE410 *)0x0) {
      iVar2 = *(int *)(param_1_c + 0x20);
      puVar4 = sub_main_0014E424(pUVar3,*(Unk_main_vtable_005E1930 **)(iVar2 + 0x18),
                                 (Unk_main_vtable_005E1930 *)0x1000,(Unk_main_vtable_005DDC08 *)0x1)
      ;
      *(undefined1 *)(puVar4 + 10) = 0;
      *(int * *)puVar4 = &data_005DF908;
      puVar4[0xb] = iVar2;
    }
    *(undefined4 **)(param_1_c + 0x1c) = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      sub_main_00139C5C((int)puVar4,(Unk_main_vtable_005DF63C *)0x13);
    }
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        return 0;
      }
      if (*(int **)(param_1_c + 0x1c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1_c + 0x1c) + 4))(*(int **)(param_1_c + 0x1c));
        *(undefined4 *)(param_1_c + 0x1c) = 0;
      }
      *(undefined4 *)(param_1_c + 4) = 0;
      return 1;
    }
    if (*(int *)(param_1_c + 0x1c) == 0) {
      return 0;
    }
    bVar1 = sub_main_0013F8DC(*(int *)(param_1_c + 0x1c));
    if (bVar1) {
      return 0;
    }
  }
  *(int *)(param_1_c + 4) = *(int *)(param_1_c + 4) + 1;
  return 0;
}

