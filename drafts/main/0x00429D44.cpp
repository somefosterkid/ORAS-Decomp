//! 0x00429D44 sub_main_00429D44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" void sub_main_00210CEC(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined8 param_5,undefined4 param_6);
extern "C" int sub_main_00420D24(void);
extern int data_0042A09C;
extern uint data_0042A0A0;
extern u32 data_0042A0A8[];
extern u8 data_0042A0AC[];
extern u32 data_0042A0B0[];
extern "C" undefined4 sub_main_00429D44(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar9 = 1;
  iVar3 = sub_main_00420D24();
  uVar2 = data_0042A0A0;
  iVar1 = data_0042A09C;
  if (iVar3 != 0) {
    iVar8 = 0;
    iVar4 = 0;
    if (*(char *)(param_1 + 0x1055) == '\0') {
      while( true ) {
        if (*(int *)(iVar1 + iVar4 * data_0042A0A8 * 4 + 0x5018) != 0) {
          iVar4 = iVar8;
          if (3 < iVar8) {
            iVar4 = 0;
          }
          if (*(int *)(iVar1 + iVar4 * data_0042A0A8 * 4 + 0x5018) != *(int *)(data_0042A0AC + 0x50)
             ) {
            iVar4 = iVar8;
            if (3 < iVar8) {
              iVar4 = 0;
            }
            sub_main_00210CEC(&uStack_40,iVar3,
                              *(undefined4 *)(iVar1 + iVar4 * data_0042A0A8 * 4 + 0x5018),1,0,
                              param_2,param_3);
            uStack_34 = uStack_40;
            uStack_30 = uStack_3c;
            uStack_2c = uStack_38;
            iVar4 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_34);
            if (iVar4 == 0) {
              *(undefined4 *)(param_1 + iVar8 * 4 + 0x101c) = 1;
              uVar9 = 0;
              *(undefined1 *)(param_1 + 0x1055) = 1;
            }
            else {
              *(undefined4 *)(param_1 + iVar8 * 4 + 0x101c) = 0;
            }
          }
        }
        iVar8 = iVar8 + 1;
        if (3 < iVar8) break;
        iVar4 = iVar8;
        if (3 < iVar8) {
          iVar4 = 0;
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x1055) = 0;
      while( true ) {
        if (*(int *)(iVar1 + iVar4 * data_0042A0A8 * 4 + 0x5018) != 0) {
          iVar4 = iVar8;
          if (3 < iVar8) {
            iVar4 = 0;
          }
          if ((*(int *)(iVar1 + iVar4 * data_0042A0A8 * 4 + 0x5018) !=
               *(int *)(data_0042A0AC + 0x50)) &&
             (iVar4 = param_1 + iVar8 * 4, *(int *)(iVar4 + 0x101c) != 0)) {
            iVar5 = iVar8;
            if (3 < iVar8) {
              iVar5 = 0;
            }
            sub_main_00210CEC(&uStack_40,iVar3,
                              *(undefined4 *)(iVar1 + iVar5 * data_0042A0A8 * 4 + 0x5018),1,0,
                              param_2,param_3);
            uStack_34 = uStack_40;
            uStack_30 = uStack_3c;
            uStack_2c = uStack_38;
            iVar5 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_34);
            if (iVar5 == 0) {
              uVar9 = 0;
              *(int *)(iVar4 + 0x101c) = *(int *)(iVar4 + 0x101c) + 1;
              *(undefined1 *)(param_1 + 0x1055) = 1;
              if (0xe10 < *(int *)(iVar4 + 0x101c)) {
                iVar4 = *data_0042A0B0;
                puVar7 = *(undefined4 **)(iVar4 + 0x2c);
                if (puVar7 == (undefined4 *)0x0) {
                  *(undefined1 *)(iVar4 + 0x45) = 1;
                  if (*(char *)(iVar4 + 0x47) != '\0') {
                    if (*(char *)(iVar4 + 0x4b) == '\0') {
                      *(undefined4 *)(iVar4 + 0x20) = 7;
                    }
                    piVar6 = *(int **)(iVar4 + 0x30);
                    if (piVar6 != (int *)0x0) {
                      (**(code **)(*piVar6 + 8))(piVar6,1);
                    }
                  }
                  *(undefined1 *)(iVar4 + 0x4b) = 1;
                }
                else {
                  (**(code **)*puVar7)(puVar7);
                }
              }
            }
            else {
              *(undefined4 *)(iVar4 + 0x101c) = 0;
            }
          }
        }
        iVar8 = iVar8 + 1;
        if (3 < iVar8) break;
        iVar4 = iVar8;
        if (3 < iVar8) {
          iVar4 = 0;
        }
      }
    }
    return uVar9;
  }
  *(undefined4 *)(param_1 + 0x101c) = 1;
  *(undefined4 *)(uVar2 + param_1) = 1;
  *(undefined4 *)((uVar2 | (int)uVar2 >> 10) + param_1) = 1;
  *(undefined4 *)((uVar2 | (int)uVar2 >> 9) + param_1) = 1;
  *(undefined1 *)(param_1 + 0x1055) = 1;
  return 0;
}

