//! 0x00428148 sub_main_00428148
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D961C[];
extern undefined4 data_0060EF50[];
extern uint data_00612534[];
extern "C" int sub_main_0010F394(...);
extern "C" void sub_main_00163BAC(...);
extern "C" int sub_main_00163F24(...);
extern "C" void sub_main_00171EC0(...);
extern "C" void sub_main_00171EE4(...);
extern "C" int sub_main_002112F8(...);
extern "C" void sub_main_00238E8C(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002391D8(...);
extern "C" void sub_main_002392E0(...);
extern "C" undefined4 * sub_main_002394C8(...);
extern "C" int sub_main_0023967C(...);
extern "C" int sub_main_00254984(...);
extern "C" int sub_main_002AB204(...);
extern "C" int sub_main_002AD828(...);
extern "C" undefined4 sub_main_00428148(u8 *param_1)
{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 auStack_140 [3];
  int iStack_134;
  int iStack_130;
  undefined1 auStack_114 [28];
  undefined1 auStack_f8 [88];
  int iStack_a0;
  uint uStack_28;
  int iStack_24;
  
  iVar4 = sub_main_0010F394();
  if ((iVar4 != 0) && (iVar4 = sub_main_002AB204(), iVar4 != 0)) {
    sub_main_00163BAC(&uStack_28);
    iVar4 = *(int *)(param_1 + 0xc) + (uint)(uStack_28 < *(uint *)(param_1 + 8));
    if (iStack_24 != iVar4 ||
        (uint)(iStack_24 - iVar4) < (uint)(999 < uStack_28 - *(uint *)(param_1 + 8))) {
      *(uint *)(param_1 + 8) = uStack_28;
      *(int *)(param_1 + 0xc) = iStack_24;
      iVar4 = sub_main_00163F24();
      puVar1 = data_00612534;
      if (iVar4 != 0) {
        if ((*(char *)(iVar4 + 0x84) == '\x02') ||
           (((*(char *)(iVar4 + 0x84) == '\x01' && (*(uint *)(iVar4 + 0x80) != 0)) &&
            ((*(uint *)(iVar4 + 0x80) & ~*data_00612534) == 0)))) {
          sub_main_00171EC0();
        }
        puVar5 = (undefined4 *)sub_main_002394C8(auStack_140,1,1,0);
        puVar3 = data_0060EF50;
        uVar2 = ((undefined4)data_005D961C);
        *puVar5 = ((undefined4)data_005D961C);
        iVar6 = sub_main_00254984(puVar5 + 0xb,*puVar3);
        sub_main_00238E8C(iVar6 + -0x2c,iVar6);
        sub_main_002391D8(iVar6 + -0x2c);
        sub_main_002391D8(auStack_140);
        while (iStack_130 != 0) {
          piVar7 = *(int **)(iStack_134 + 0x120);
          if (piVar7 != (int *)0x0) {
            sub_main_002112F8(auStack_f8);
            iVar6 = (**(code **)(*piVar7 + 0xc))(piVar7,auStack_f8);
            if ((iVar6 != 0) && (*(int *)(param_1 + 4) != iStack_a0)) {
              *(int *)(param_1 + 4) = iStack_a0;
              *(uint *)(param_1 + 0x10) = uStack_28;
              *(int *)(param_1 + 0x14) = iStack_24;
            }
          }
          sub_main_00238F30(auStack_140,0);
        }
        auStack_140[0] = uVar2;
        sub_main_002392E0(auStack_140,0);
        iVar6 = sub_main_002AD828(auStack_114);
        sub_main_0023967C(iVar6 + -0x2c);
        if ((*(char *)(iVar4 + 0x84) == '\x02') ||
           (((*(char *)(iVar4 + 0x84) == '\x01' && (*(uint *)(iVar4 + 0x80) != 0)) &&
            ((*(uint *)(iVar4 + 0x80) & ~*puVar1) == 0)))) {
          sub_main_00171EE4();
        }
      }
    }
    iVar4 = *(int *)(param_1 + 0x14) + (uint)(uStack_28 < *(uint *)(param_1 + 0x10));
    if (iStack_24 != iVar4 ||
        (uint)(iStack_24 - iVar4) < (uint)(((int)0x1B58) <= uStack_28 - *(uint *)(param_1 + 0x10)))
    {
      *(uint *)(param_1 + 0x10) = uStack_28;
      *(int *)(param_1 + 0x14) = iStack_24;
      return 0;
    }
  }
  return 1;
}

