//! 0x001D2668 sub_main_001D2668
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0015EBE0(Unk_main_vtable_005DAE24 *, int);
extern "C" void sub_main_001A3A24(...);
extern "C" void sub_main_001A41D0(...);
extern "C" sbyte sub_main_001D25E0(void);
extern "C" int sub_main_001D2C68(void);
extern "C" undefined4 * sub_main_001DA274(...);
extern "C" undefined4 * sub_main_0052A7CC(...);
extern u8 data_005F66C0[];
extern int data_006476D8;
extern int data_006482E4;
extern "C" undefined4 sub_main_001D2668(Unk_main_vtable_005DAE24 *param_1,uint param_2,undefined2 *param_3,uint param_4)
{
  Unk_main_vtable_005DAE24 *param_1_c = param_1;
  u8 *iVar1;
  sbyte sVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *iVar5;
  undefined4 *iVar5_c;
  undefined2 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uStack_28;
  
  uStack_28 = param_4;
  sVar2 = sub_main_001D25E0();
  if (sVar2 != 0) {
    uVar8 = 0;
    if (param_3 != (undefined2 *)0x0) {
      uVar3 = 0;
      do {
        puVar6 = param_3 + uVar3;
        uVar3 = uVar3 + 1;
        *puVar6 = 0;
      } while (uVar3 < 0xf);
    }
    iVar1 = data_005F66C0;
    if ((param_2 == *(uint *)(data_005F66C0 + 0x2c)) &&
       (uVar3 = 0, *(int *)(data_005F66C0 + 0x20) != 0)) {
      do {
        puVar4 = (undefined4 *)sub_main_001DA274(param_1_c,param_2,uVar3,(undefined2 *)&uStack_28);
        if (puVar4 != (undefined4 *)0x0) {
          if (param_3 != (undefined2 *)0x0) {
            puVar4 = (undefined4 *)(uStack_28 & 0xffff);
            *param_3 = (undefined2)uStack_28;
          }
          uVar7 = (uint)(param_3 != (undefined2 *)0x0);
          uVar8 = 1;
          while (uVar3 = uVar3 + 1, uVar3 < 0xf) {
            iVar5 = sub_main_001DA274(&data_006476D8,param_2,uVar3,(undefined2 *)&uStack_28);
            iVar5_c = iVar5;
            puVar4 = (undefined4 *)0x0;
            if (iVar5_c != 0) {
              if (param_3 != (undefined2 *)0x0) {
                puVar6 = param_3 + uVar7;
                uVar7 = uVar7 + 1;
                *puVar6 = (undefined2)uStack_28;
              }
              puVar4 = (undefined4 *)sub_main_0052A7CC(param_1_c,&data_006476D8,param_1_c,param_2);
            }
          }
          goto LAB_001d2798;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0xf);
      puVar4 = sub_main_0015EBE0(param_1_c,param_2);
LAB_001d2798:
      sub_main_001D2C68();
      uVar3 = 0;
      if (*(char *)(iVar1 + 0x14) == '\x01') {
        if ((uint)puVar4 >> 3 == 0) {
          return uVar8;
        }
        do {
          sub_main_001A3A24(&data_006482E4,param_1_c);
          uVar3 = uVar3 + 1;
          param_1_c = (Unk_main_vtable_005DAE24 *)(param_1_c->unk_4 + 0x7c);
        } while (uVar3 < (uint)puVar4 >> 3);
        return uVar8;
      }
      if ((uint)puVar4 >> 3 == 0) {
        return uVar8;
      }
      do {
        sub_main_001A41D0(&data_006482E4,param_1_c);
        uVar3 = uVar3 + 1;
        param_1_c = (Unk_main_vtable_005DAE24 *)(param_1_c->unk_4 + 0x7c);
      } while (uVar3 < (uint)puVar4 >> 3);
      return uVar8;
    }
    sub_main_0015EBE0(param_1_c,param_2);
  }
  return 0;
}

