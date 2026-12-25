//! 0x00439208 sub_main_00439208
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DF910.h"
#include "Unk_main_vtable_005DFE00.h"
#include "Unk_main_vtable_005DFF3C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DFF3C * _Z12sub_001235A8jPv(...);
extern "C" undefined4 *sub_main_0012BA8C(void);
extern "C" undefined4 sub_main_00428598(Unk_main_vtable_005DF910 *, undefined4 *, undefined4 *, int);
extern "C" undefined4 *sub_main_00429148(Unk_main_vtable_005DFF3C *, int, int, int);
extern "C" undefined8 sub_main_0042D58C(...);
extern u32 * data_00439140;
extern "C" void sub_main_00439208(u8 *param_1,undefined4 *param_2)
{
  byte bVar1;
  undefined1 uVar2;
  Unk_main_vtable_005DFF3C *pUVar3;
  undefined4 *puVar4;
  undefined4 *uVar5;
  int iVar6;
  Unk_main_vtable_005DFE00 *pUVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 uStack_38[9];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  uStack_38[0] = *data_00439140;
  uStack_34 = data_00439140[1];
  uStack_28 = data_00439140[4];
  uStack_24 = data_00439140[5];
  uStack_20 = data_00439140[6];
  uStack_1c = data_00439140[7];
  puVar9 = &uStack_38[0];
  if (param_2 != (undefined4 *)0x0) {
    puVar9 = param_2;
  }
  uStack_30 = *(undefined4 *)(param_1 + 4);
  uStack_2c = *(undefined4 *)(param_1 + 8);
  uVar8 = *(undefined4 *)(param_1 + 0x4c);
  *puVar9 = *(undefined4 *)(param_1 + 0x48);
  puVar9[1] = uVar8;
  *(char *)((int)puVar9 + 0x1b) = (char)*(undefined4 *)(param_1 + 0x50) + '\x01';
  bVar1 = *(byte *)(param_1 + 0x108);
  uVar2 = 0;
  if (1 < bVar1) {
    if (bVar1 == 3) {
      uVar2 = 10;
    }
    else {
      uVar2 = 0;
      if (bVar1 == 4) {
        uVar2 = 0xb;
      }
    }
  }
  *(undefined1 *)((int)puVar9 + 0x1a) = uVar2;
  puVar4 = (undefined4 *)0x0;
  pUVar3 = (Unk_main_vtable_005DFF3C *)
           _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x148,*(int **)(param_1 + 4));
  if (pUVar3 != (Unk_main_vtable_005DFF3C *)0x0) {
    puVar4 = sub_main_00429148(pUVar3,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                               *(undefined4 *)(param_1 + 4));
  }
  *(undefined4 **)(param_1 + 0x10) = puVar4;
  uVar5 = sub_main_0012BA8C();
  iVar6 = *(int *)(uVar5 + 0xc);
  puVar4 = (undefined4 *)sub_main_0012BA8C();
  sub_main_00428598(*(Unk_main_vtable_005DF910 **)(param_1 + 0x10),puVar9,puVar4,iVar6);
  iStack_18 = *(int *)(param_1 + 0x50) + 1;
  uStack_14 = *(undefined4 *)(param_1 + 4);
  pUVar7 = (Unk_main_vtable_005DFE00 *)_Z12sub_001235A8jPv(((int)0xE1A01002),*(int **)(param_1 + 4));
  uVar8 = 0;
  if (pUVar7 != (Unk_main_vtable_005DFE00 *)0x0) {
    uVar10 = sub_main_0042D58C(pUVar7,&iStack_18,(undefined *)(*(int *)(param_1 + 0x10) + 0x110));
    uVar8 = (undefined4)uVar10;
  }
  *(undefined4 *)(param_1 + 0x14) = uVar8;
  return;
}

