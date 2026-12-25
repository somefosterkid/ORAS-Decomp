//! DllTrainerCase:0x00003884 sub_DllTrainerCase_00003884
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004698.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_0000477C.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTrainerCase_000045E4[];
extern u8 data_DllTrainerCase_00004620[];
extern "C" Unk_DllTrainerCase_vtable_0000477C * sub_DllTrainerCase_000001E0(...);
extern "C" undefined4 sub_DllTrainerCase_00000680(int);
extern "C" undefined4 sub_DllTrainerCase_00000688(void* owner);
extern "C" undefined1 sub_DllTrainerCase_00000690(...);
extern "C" int sub_DllTrainerCase_00000698(...);
extern "C" int sub_DllTrainerCase_000006A0(int, u8 *);
extern "C" void sub_DllTrainerCase_00000C74(...);
extern "C" void sub_DllTrainerCase_00001460(...);
extern "C" int sub_DllTrainerCase_000020F4(u8 *, int);
extern "C" Unk_DllTrainerCase_vtable_0000477C *sub_DllTrainerCase_000035A0(Unk_DllTrainerCase_vtable_0000477C *, Unk_DllField_vtable_00107604 *, int, int);
extern "C" void sub_DllTrainerCase_00003884(u8 *param_1)
{
  undefined1 uVar1;
  Unk_DllTrainerCase_vtable_0000477C *pUVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  pUVar2 = (Unk_DllTrainerCase_vtable_0000477C *)
           sub_DllTrainerCase_000001E0(0x218,*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  if (pUVar2 != (Unk_DllTrainerCase_vtable_0000477C *)0x0) {
    uVar3 = sub_DllTrainerCase_00000680(*(undefined4 *)(param_1 + 0xc));
    uVar4 = sub_DllTrainerCase_00000688(*(void **)(param_1 + 0xc));
    Unk_DllTrainerCase_vtable_0000477C *self = pUVar2;
    pUVar2 = sub_DllTrainerCase_000035A0
                       (self,*(Unk_DllField_vtable_00107604 **)(param_1 + 4),uVar4,uVar3);
  }
  *(Unk_DllTrainerCase_vtable_0000477C **)(param_1 + 0x14) = pUVar2;
  puVar5 = (undefined4 *)
           sub_DllTrainerCase_000001E0(0x10,*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  if (puVar5 != (undefined4 *)0x0) {
    undefined4 target = *(undefined4 *)(param_1 + 0x14);
    undefined4 owner = *(undefined4 *)(param_1 + 4);
    puVar5[2] = target;
    puVar5[3] = 0;
    *(const void **)&(*puVar5) = data_DllTrainerCase_000045E4;
    puVar5[1] = owner;
  }
  *(undefined4 **)(param_1 + 0x18) = puVar5;
  puVar5 = (undefined4 *)
           sub_DllTrainerCase_000001E0(0x10,*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  if (puVar5 != (undefined4 *)0x0) {
    undefined4 target = *(undefined4 *)(param_1 + 0x14);
    undefined4 owner = *(undefined4 *)(param_1 + 4);
    puVar5[2] = target;
    puVar5[3] = 0;
    *(const void **)&(*puVar5) = data_DllTrainerCase_00004620;
    puVar5[1] = owner;
  }
  *(undefined4 **)(param_1 + 0x1c) = puVar5;
  uVar1 = sub_DllTrainerCase_00000690(**(int **)(*(int *)(param_1 + 0xc) + 0x1c) + 0x129a0);
  uVar3 = sub_DllTrainerCase_00000698
                    (*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c),
                     *(undefined4 *)(*(int *)(param_1 + 4) + 4));
  piVar6 = *(int **)(*(int *)(param_1 + 0xc) + 0x1c);
  iVar7 = *piVar6;
  sub_DllTrainerCase_00000C74
            (*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x14),
             (Unk_main_vtable_005DE89C *)(iVar7 + 0x129a0),uVar3,iVar7 + 0x3418,
             (Unk_main_vtable_005E1930 *)piVar6[2],uVar1);
  sub_DllTrainerCase_00001460
            (*(Unk_DllTrainerCase_vtable_00004698 **)(param_1 + 0x14),
             *(Unk_main_vtable_005E1930 **)(*(int *)(param_1 + 0xc) + 0x1c));
  iVar7 = *(int *)(param_1 + 0x14);
  *(u8 * *)(iVar7 + 0x80) = param_1;
  sub_DllTrainerCase_000006A0(*(undefined4 *)(iVar7 + 0x84),param_1);
  sub_DllTrainerCase_000020F4(param_1,1);
  return;
}
