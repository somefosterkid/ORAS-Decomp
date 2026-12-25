//@flags: fpreg
//! 0x0013C1A8 sub_main_0013C1A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00139C3C(...);
extern "C" void sub_main_0014649C(...);
extern "C" int sub_main_001464C4(...);
extern "C" int * sub_main_00150148(int param_1,undefined4 param_2);
extern "C" undefined4 sub_main_001505DC(void);
extern "C" void sub_main_0015E858(...);
extern "C" void sub_main_0015E8A0(...);
extern "C" void sub_main_00160F18(...);
extern "C" int sub_main_00162A74(...);
extern "C" void sub_main_001694E0(undefined4 param_1,undefined4 param_2);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern int data_0013C414;
extern int data_0013C418;
extern u8 data_0013C41C[];
extern undefined4 data_0013C420[];
static undefined4 sub_main_0013C1A8_body(u8 *param_1, u8 k0) {
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  
  uVar2 = k0;
  if ((*(int **)(param_1 + 0x14))[1] - **(int **)(param_1 + 0x14) >> 2 != 0) {
    bVar11 = *(char *)(param_1 + 9) != '\0';
    cVar1 = '\0';
    if (bVar11) {
      cVar1 = *(char *)(param_1 + 0xb);
    }
    if (bVar11 && cVar1 != '\0') {
      uVar2 = k0;
    }
    else {
      *(undefined1 *)(param_1 + 9) = 1;
      uStack_30 = k0;
      puStack_2c = (undefined4 *)0x0;
      puStack_28 = (undefined4 *)0x0;
      uVar7 = k0;
      puVar8 = (undefined4 *)**(undefined4 **)(param_1 + 0x14);
      puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x14))[1];
      while (puVar3 != puVar8) {
        if (puStack_2c == puStack_28) {
          sub_main_0015E8A0(&uStack_30,puStack_2c,puVar8);
          puVar3 = puStack_2c;
        }
        else {
          puVar3 = puStack_2c + 1;
          if (puStack_2c != (undefined4 *)0x0) {
            *puStack_2c = *puVar8;
          }
        }
        puStack_2c = puVar3;
        piVar6 = *(int **)(param_1 + 0x14);
        puVar3 = (undefined4 *)piVar6[1];
        if ((undefined4 *)*piVar6 != puVar3) {
          puVar10 = puVar8 + 1;
          puVar9 = puVar8;
          if (puVar3 != puVar10) {
            for (; puVar10 != puVar3; puVar10 = puVar10 + 1) {
              *puVar9 = *puVar10;
              puVar9 = puVar9 + 1;
            }
          }
          piVar6[1] = piVar6[1] + -4;
        }
        uVar7 = uVar7 + 1;
        if (0x31 < uVar7) break;
        puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 4);
      }
      if ((*(int **)(param_1 + 0x14))[1] - **(int **)(param_1 + 0x14) >> 2 == 0) {
        sub_main_0015E858();
      }
      puVar9 = *(undefined4 **)(param_1 + 0x1c);
      puVar8 = (undefined4 *)puVar9[1];
      puVar10 = (undefined4 *)*puVar9;
      puVar3 = puVar10;
      if (puVar10 != puVar8) {
        do {
          (**(code **)*puVar3)(puVar3);
          puVar3 = puVar3 + 10;
        } while (puVar3 != puVar8);
        iVar4 = (int)((ulonglong)((longlong)data_0013C414 * (longlong)((int)puVar8 - (int)puVar10))
                     >> 0x20);
        puVar9[1] = puVar9[1] + ((iVar4 >> 4) - (iVar4 >> 0x1f)) * -0x28;
      }
      piVar6 = (int *)sub_main_00150148(1,data_0013C418);
      *(undefined4 *)(param_1 + 0x380) = k0;
      iVar4 = sub_main_00162A74(*(undefined4 *)(param_1 + 0x24),piVar6,&uStack_30,
                                *(undefined4 *)(param_1 + 0x1c));
      if (iVar4 == 0) {
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))(piVar6);
        }
        *(undefined1 *)(param_1 + 9) = k0;
        *(undefined4 *)(param_1 + 0x380) = k0;
        uVar2 = sub_main_001505DC();
        uVar5 = sub_main_00139C3C();
        sub_main_001694E0(uVar5,uVar2);
        sub_main_00160F18(uStack_30);
        return 0;
      }
      *(int **)(param_1 + 0x380) = piVar6;
      puVar3 = (undefined4 *)sub_main_0018490C(0x14);
      if (puVar3 != (undefined4 *)0x0) {
        uVar2 = *(undefined4 *)(data_0013C41C + 0x24);
        puVar3[2] = *(undefined4 *)(data_0013C41C + 0x20);
        puVar3[3] = uVar2;
        ((int * *)puVar3)[4] = piVar6;
        *(undefined4 * *)puVar3 = data_0013C420;
        ((u8 * *)puVar3)[1] = param_1;
        sub_main_001464C4(piVar6,2);
        sub_main_0014649C(piVar6,puVar3,k0,1);
      }
      sub_main_00160F18(uStack_30);
      uVar2 = 1;
    }
  }
  return uVar2;
}

extern "C" undefined4 sub_main_0013C1A8(u8 *param_1) {
    return sub_main_0013C1A8_body(param_1, 0);
}

