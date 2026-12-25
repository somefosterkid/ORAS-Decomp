//! 0x00150E28 sub_main_00150E28
#include "types.h"
#include "Unk_main_vtable_005D68F8.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
extern "C" undefined4 * _ZN24Unk_main_vtable_005DA894C1ERKS_(...);
extern "C" int sub_main_001628E8(int *, undefined4 *);
extern "C" void sub_main_0016FA60(...);
extern "C" void sub_main_00171EC0(int);
extern "C" void sub_main_00171EE4(int);
extern "C" uint sub_main_00171F48(void);
extern "C" void sub_main_001788F4(...);
extern int data_00595B7C;
extern int data_005D6E6C;
extern int data_005D89F0;
extern int data_00612534;
extern u32 * data_0066ABBC;
extern "C" undefined4 sub_main_00150E28(u8 *param_1,int *param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *xo_r0;
  int xo_r0_00;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  uVar1 = sub_main_00171F48();
  iVar5 = 0;
  if (uVar1 == 0) {
    iVar2 = 0x66ab7c;
LAB_00150e88:
    iVar2 = *(int *)(iVar2 + 0x10);
    if (iVar2 == 0) goto LAB_00150e54;
  }
  else {
    if (uVar1 < (uint)(data_0066ABBC[1] - *data_0066ABBC >> 2)) {
      iVar2 = *(int *)(*data_0066ABBC + uVar1 * 4);
      goto LAB_00150e88;
    }
    sub_main_001788F4((Unk_main_vtable_005D68F8 *)&data_00595B7C,(Unk_main_vtable_005DAC48 *)0x49,
                      (Unk_main_vtable_005DAC48 *)0xe0000003,(Unk_main_vtable_005DAC48 *)0x0);
    iVar2 = -1;
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    return 0;
  }
  iVar5 = *(int *)(*(int *)(iVar2 + 0xc) + 0xc);
LAB_00150e54:
  if (iVar5 != 0) {
    iVar2 = iVar5 + 0x58;
    if ((*(char *)(iVar5 + 0x84) == '\x02') ||
       (((*(char *)(iVar5 + 0x84) == '\x01' && (*(uint *)(iVar5 + 0x80) != 0)) &&
        ((*(uint *)(iVar5 + 0x80) & ~data_00612534) == 0)))) {
      sub_main_00171EC0(iVar2);
    }
    sub_main_0016FA60(param_2);
    if (*(int *)(param_1 + 0x18) != 0) {
      if (param_2 != (int *)(param_1 + 4)) {
        piVar9 = (int *)param_2[4];
        puVar11 = *(undefined4 **)(param_1 + 0x14);
        puVar10 = (undefined4 *)*puVar11;
        for (piVar7 = (int *)*piVar9; piVar7 != piVar9 && puVar10 != puVar11;
            piVar7 = (int *)*piVar7) {
          sub_main_001628E8(piVar7 + 2,puVar10 + 2);
          puVar10 = (undefined4 *)*puVar10;
        }
        if (puVar10 == puVar11) {
          while (piVar8 = piVar7, piVar8 != piVar9) {
            piVar7 = (int *)param_2[4];
            if (piVar8 != (int *)param_2[4]) {
              piVar7 = (int *)*piVar8;
              *(int **)piVar8[1] = piVar7;
              *(int *)(*piVar8 + 4) = piVar8[1];
              param_2[5] = param_2[5] + -1;
              (**(code **)piVar8[2])(piVar8 + 2);
              *piVar8 = param_2[1];
              param_2[1] = (int)piVar8;
            }
          }
        }
        else {
          do {
            piVar7 = (int *)param_2[1];
            if (piVar7 == (int *)0x0) {
              if (param_2[2] == param_2[3]) {
                if (*param_2 == 0) {
                  uVar1 = 0x20;
                }
                else {
                  uVar3 = *(uint *)(*param_2 + 4);
                  uVar1 = uVar3 + (uVar3 >> 1) + (uVar3 >> 3);
                  if (uVar1 < uVar3 + 0x20) {
                    uVar1 = uVar3 + 0x20;
                  }
                }
                _Z12sub_00184910j(0xc);
                _Z12sub_00184910j(uVar1 * 0x24);
                xo_r0[2] = xo_r0_00;
                *xo_r0 = *param_2;
                xo_r0[1] = uVar1;
                *param_2 = (int)xo_r0;
                iVar6 = xo_r0[2];
                param_2[3] = iVar6 + uVar1 * 0x24;
                param_2[2] = iVar6;
              }
              piVar7 = (int *)param_2[2];
              param_2[2] = (int)(piVar7 + 9);
            }
            else {
              param_2[1] = *piVar7;
            }
            if (piVar7 + 2 != (int *)0x0) {
              piVar7[2] = (int)&data_005D89F0;
              piVar7[3] = puVar10[3];
              piVar7[4] = puVar10[4];
              piVar7[5] = puVar10[5];
              piVar7[6] = puVar10[6];
              puVar4 = _ZN24Unk_main_vtable_005DA894C1ERKS_
                                 ((Unk_main_vtable_005DA894 *)(piVar7 + 7),
                                  (Unk_main_vtable_005DAC48 *)(puVar10 + 7));
              ((int * *)puVar4)[-5] = &data_005D6E6C;
            }
            *piVar7 = (int)piVar9;
            piVar7[1] = piVar9[1];
            *(int **)piVar9[1] = piVar7;
            piVar9[1] = (int)piVar7;
            param_2[5] = param_2[5] + 1;
            puVar10 = (undefined4 *)*puVar10;
          } while (puVar10 != puVar11);
        }
      }
      sub_main_0016FA60(param_1 + 4);
      if ((*(char *)(iVar5 + 0x84) == '\x02') ||
         (((*(char *)(iVar5 + 0x84) == '\x01' && (*(uint *)(iVar5 + 0x80) != 0)) &&
          ((*(uint *)(iVar5 + 0x80) & ~data_00612534) == 0)))) {
        sub_main_00171EE4(iVar2);
      }
      return 1;
    }
    if ((*(char *)(iVar5 + 0x84) == '\x02') ||
       (((*(char *)(iVar5 + 0x84) == '\x01' && (*(uint *)(iVar5 + 0x80) != 0)) &&
        ((*(uint *)(iVar5 + 0x80) & ~data_00612534) == 0)))) {
      sub_main_00171EE4(iVar2);
    }
  }
  return 0;
}

