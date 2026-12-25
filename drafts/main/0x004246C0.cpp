//@flags: fpreg
//! 0x004246C0 sub_main_004246C0
#include "types.h"
#include "Unk_main_vtable_005D787C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00147120(Unk_main_vtable_005D787C * *, int);
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_00162530(Unk_main_vtable_005D787C *);
extern "C" int sub_main_0018490C(void);
extern "C" undefined4 *sub_main_0056BE68(void);
extern "C" void sub_main_00572D9C(int);
extern undefined4 data_0042456C;
extern "C" undefined4 sub_main_004246C0(u8 *param_1,undefined4 *param_2,int *param_3)
{
  int *param_3_c = param_3;
  u8 *param_1_c = param_1;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  Unk_main_vtable_005D787C *self;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  Unk_main_vtable_005D787C *pUStack_48;
  undefined4 uStack_44;
  undefined2 *puStack_40;
  int iStack_3c;
  undefined2 *puStack_38;
  u8 *iStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  
  if ((*(char *)(param_1_c + 5) == '\0') && (*(char *)(param_1_c + 4) != '\0')) {
    *(undefined1 *)(param_1_c + 5) = 1;
    *(undefined4 *)(param_1_c + 0x10) = 0;
    puVar11 = *(undefined4 **)(param_1_c + 0x44);
    puVar9 = (undefined4 *)puVar11[1];
    puVar12 = (undefined4 *)*puVar11;
    puVar8 = puVar12;
    iStack_30 = param_1_c;
    puStack_2c = param_2;
    piStack_28 = param_3_c;
    if (puVar12 != puVar9) {
      do {
        (**(code **)*puVar8)(puVar8);
        puVar8 = puVar8 + 6;
      } while (puVar8 != puVar9);
      puVar11[1] = puVar11[1] + ((((int)puVar9 - (int)puVar12)) / 24) * -0x18;
    }
    sub_main_00572D9C(*(undefined4 *)(param_1_c + 0x30));
    uVar2 = data_0042456C;
    self = (Unk_main_vtable_005D787C *)0x78;
    sub_main_0018490C();
    if (self == (Unk_main_vtable_005D787C *)0x0) {
      self = (Unk_main_vtable_005D787C *)0x0;
    }
    else {
      sub_main_00162530(self);
      if (self != (Unk_main_vtable_005D787C *)0x0) {
        sub_main_00147120(&pUStack_48,uVar2);
        *(Unk_main_vtable_005D787C **)(self->unk_11 + 0x47) = pUStack_48;
        *(undefined4 *)(self->unk_11 + 0x4b) = uStack_44;
      }
    }
    piVar13 = *(int **)(param_1_c + 0xc);
    puStack_40 = (undefined2 *)0x0;
    iStack_3c = 0;
    puStack_38 = (undefined2 *)0x0;
    uVar1 = param_3_c[1] - *param_3_c >> 1;
    uVar10 = 0x20;
    if (0x1f < uVar1) {
      uVar10 = uVar1;
    }
    puVar4 = (undefined2 *)(uVar10 << 1);
    _Z12sub_00184910j();
    puVar7 = (undefined2 *)param_3_c[1];
    puVar6 = puVar4;
    for (puVar5 = (undefined2 *)*param_3_c; puVar5 != puVar7; puVar5 = puVar5 + 1) {
      if (puVar6 != (undefined2 *)0x0) {
        *puVar6 = *puVar5;
      }
      puVar6 = puVar6 + 1;
    }
    puStack_38 = puVar4 + uVar10;
    iStack_3c = (int)puVar4 + (param_3_c[1] - *param_3_c & 0xfffffffeU);
    pUStack_48 = *(Unk_main_vtable_005D787C **)(param_1_c + 0x44);
    uStack_44 = *(undefined4 *)(param_1_c + 0x30);
    puStack_40 = puVar4;
    iVar3 = (**(code **)(*piVar13 + 0xc4))(piVar13,self,*puStack_2c,&puStack_40);
    sub_main_00160F18(puStack_40);
    if (iVar3 != 0) {
      iVar3 = 0x14;
      *(Unk_main_vtable_005D787C **)(param_1_c + 0x10) = self;
      sub_main_0018490C();
      if (iVar3 != 0) {
        pUStack_48 = self;
        sub_main_0056BE68();
      }
      return 1;
    }
    sub_main_00160F18(param_1_c);
    *(undefined1 *)(param_1_c + 5) = 0;
    *(undefined4 *)(param_1_c + 0x10) = 0;
    if (self != (Unk_main_vtable_005D787C *)0x0) {
      delete self;
    }
  }
  return 0;
}

