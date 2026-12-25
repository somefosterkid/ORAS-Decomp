//! 0x0023D3EC sub_main_0023D3EC
#include "types.h"
#include "Unk_main_vtable_005D68F8.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_001788F4(Unk_main_vtable_005D68F8 *param_1,Unk_main_vtable_005DAC48 *,Unk_main_vtable_005DAC48 *,Unk_main_vtable_005DAC48 *);
extern "C" undefined4 sub_main_002B258C(int *param_1,Unk_main_vtable_005DAC48 *param_2);
extern int data_00598E78;
extern int data_006699DC;
extern "C" void sub_main_0023D3EC(u8 *param_1,Unk_main_vtable_005DAD0C *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x6699e0;
  }
  else {
    puVar3 = (undefined4 *)(data_006699DC + iVar2 * 4);
  }
  puVar7 = (uint *)*puVar3;
  uVar4 = param_2->field_58;
  if ((uVar4 & 0x3fffff) == 0) {
    sub_main_001788F4((Unk_main_vtable_005D68F8 *)&data_00598E78,(Unk_main_vtable_005DAC48 *)0xd8,
                      (Unk_main_vtable_005DAC48 *)0xa000001d,(Unk_main_vtable_005DAC48 *)0x0);
    uVar4 = 0;
  }
  iVar2 = *(int *)(param_1 + 0x38);
  if (uVar4 >> 0x16 < *puVar7) {
    iVar5 = *(int *)(puVar7[1] + (uVar4 >> 0x16) * 4);
  }
  else {
    iVar5 = 0;
  }
  iVar1 = iVar2;
  iVar6 = *(int *)(iVar2 + 4);
  while (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0x10) < *(uint *)(iVar5 + 8)) {
      iVar6 = *(int *)(iVar6 + 0xc);
    }
    else {
      iVar1 = iVar6;
      iVar6 = *(int *)(iVar6 + 8);
    }
  }
  if ((iVar1 != iVar2) && (*(uint *)(iVar1 + 0x10) <= *(uint *)(iVar5 + 8))) {
    iVar2 = iVar1;
  }
  if (iVar2 == *(int *)(param_1 + 0x38)) {
    return;
  }
  sub_main_002B258C((int *)(*(Unk_main_vtable_005DAC48 **)(iVar2 + 0x14)),(Unk_main_vtable_005DAC48 *)param_2
                   );
  return;
}

