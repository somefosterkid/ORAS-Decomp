//@flags: fpregO2
//! 0x0042E4DC sub_main_0042E4DC
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DE410.h"
#include "Unk_main_vtable_005DF63C.h"
#include "Unk_main_vtable_005E1930.h"
extern u32 data_00617970[];

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00139C5C(...);
extern "C" Unk_main_vtable_005DE410 *sub_main_0013FA78(Unk_main_vtable_005DDC08 *, int *);
extern "C" undefined4 *sub_main_0042F240(Unk_main_vtable_005DE410 *, Unk_main_vtable_005E1930 *, Unk_main_vtable_005E1930 *, int, int, Unk_main_vtable_005E1930 *, int *);
extern u8 data_0042E7D4[];
extern int data_0042E7D8;
extern "C" void sub_main_0042E7D8();
extern "C" undefined4 sub_main_0042E4DC(u8 *param_1,byte param_2,char *param_3,Unk_main_vtable_005E1930 *param_4)
{
  undefined4 uVar1;
  Unk_main_vtable_005DE410 *pUVar2;
  undefined4 *puVar3;
  Unk_main_vtable_005E1930 *pUVar4;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    uVar1 = 0;
  
  return uVar1;
} else {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x18) == 0) {
      pUVar4 = (Unk_main_vtable_005E1930 *)(data_00617970);
      if (param_3 != (char *)0x0) {
        pUVar4 = (Unk_main_vtable_005E1930 *)param_3;
      }
      pUVar2 = (Unk_main_vtable_005DE410 *)
               sub_main_0013FA78((Unk_main_vtable_005DDC08 *)0x4e8,*(int **)(param_1 + 4));
      puVar3 = (undefined4 *)0x0;
      if (pUVar2 != (Unk_main_vtable_005DE410 *)0x0) {
        puVar3 = sub_main_0042F240(pUVar2,*(Unk_main_vtable_005E1930 **)(param_1 + 4),
                                   (Unk_main_vtable_005E1930 *)0x2000,
                                   *(undefined4 *)(param_1 + 0x458),0x40,pUVar4,(int *)param_4);
      }
      *(undefined4 **)(param_1 + 0x18) = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        *(byte *)(param_1 + 0x455) = param_2;
        sub_main_00139C5C((int)puVar3,(Unk_main_vtable_005DF63C *)(uint)param_2);
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}

