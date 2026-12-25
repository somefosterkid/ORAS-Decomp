//! 0x002A9BE8 sub_main_002A9BE8
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D7628.h"
#include "Unk_main_vtable_005D79E8.h"
extern int data_0066AB78;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int sub_main_001739EC(Unk_main_vtable_005D7628 *, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 *sub_main_0020AD58(void);
extern "C" int sub_main_004B0F5C(void);
extern int data_005D6FCC;
extern int data_0060EF74;
extern "C" void sub_main_002A9BE8(u8 *param_1,undefined4 param_2,Unk_main_vtable_005D79E8 *param_3, Unk_main_vtable_005D79E8 *param_4)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int xo_r0;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  Unk_main_vtable_005D7628 *pUVar7;
  
  if (*(int *)(param_1 + 0xbe0) == 0) {
    uVar2 = sub_main_00171F48();
    sub_main_001712AC(&data_0066AB78,4,uVar2);
    iVar3 = sub_main_004B0F5C();
    if (iVar3 == 0) {
      sub_main_0018490C(0x48);
      puVar4 = (undefined4 *)0x0;
      if (xo_r0 != 0) {
        puVar4 = sub_main_0020AD58();
        *(int * *)puVar4 = &data_005D6FCC;
        ((u8 * *)puVar4)[0x10] = param_1;
      }
      *(undefined4 **)(param_1 + 0xbe0) = puVar4;
      piVar5 = (int *)(puVar4 + 1);
      do {
        bVar1 = (bool)((void)(piVar5), 1);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0xbe0) + 0x3c) = data_0060EF74;
      uVar2 = sub_main_00171F48();
      iVar6 = sub_main_001712AC(&data_0066AB78,3,uVar2);
      pUVar7 = (Unk_main_vtable_005D7628 *)0x0;
      iVar3 = 0;
      if (iVar6 != 0) {
        iVar3 = *(int *)(iVar6 + 0xc);
      }
      if (iVar6 != 0 && iVar3 != 0) {
        pUVar7 = *(Unk_main_vtable_005D7628 **)(iVar3 + 0xc);
      }
      sub_main_001739EC(pUVar7,*(Unk_main_vtable_005D66D0 **)(param_1 + 0xbe0),
                        (Unk_main_vtable_005D66D0 *)0x0);
      return;
    }
  }
  return;
}

