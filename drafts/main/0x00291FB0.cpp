//! 0x00291FB0 sub_main_00291FB0
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(...);
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" void sub_main_001887F8(...);
extern "C" int *sub_main_00264F08(int);
extern "C" int sub_main_002A239C(int, int);
extern "C" int sub_main_002A3D78(...);
extern int data_00292030;
extern undefined4 data_00292034;
extern int data_00292038;
extern int data_0029203C;
extern "C" void sub_main_00291FB0(Unk_main_vtable_005D50E0 *param_1,int param_2)
{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  char cVar9;
  undefined4 uStack_48[7];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar4 = data_00292034;
  iVar3 = data_00292030;
  if (*(char *)&param_1->m_4 == '\0') {
    do {
      bVar1 = false;
      if (!(param_1->unk_6C[param_2 + -0x32] == 0)) {
LAB_00292018:
        sub_main_001887F8(data_0029203C,0);
      } else {
        iVar5 = *(int *)(param_1->unk_6C + param_2 * 4 + -0x20);
        if (*(char *)(iVar5 + 0x2c) == '\x02') {
          bVar2 = true;
LAB_00291e24:
          if (bVar2) {
LAB_00291e2c:
            if (*(char *)(iVar3 + 4) == '\0') {
              sub_main_00160294(iVar5 + 8);
            }
          }
        }
        else {
          if (*(char *)(iVar5 + 0x2c) != '\x01') {
            bVar2 = false;
            goto LAB_00291e24;
          }
          if ((*(uint *)(iVar5 + 0x28) != 0) &&
             ((*(uint *)(iVar5 + 0x28) & ~*(uint *)(iVar3 + 0x54)) == 0)) goto LAB_00291e2c;
        }
        iVar5 = *(int *)(param_1->unk_6C + param_2 * 8 + -0x14);
        if ((iVar5 != 0) && (bVar1 = false, *(char *)(iVar5 + 0x149) == '\0')) {
          bVar1 = false;
          uStack_48[0] = uVar4;
          iStack_40 = 0;
          iStack_44 = 0x200;
          iVar6 = *(int *)(iVar5 + 0x1d4);
          *(undefined4 *)(iVar6 + 0x10) = 0;
          *(undefined4 *)(iVar6 + 0x18) = 0;
          *(undefined4 *)(*(int *)(iVar5 + 0x18c) + 8) = 0;
          *(undefined4 *)(*(int *)(iVar5 + 0x18c) + 0x38) = *(undefined4 *)(iVar5 + 0x1d4);
          iVar6 = *(int *)(iVar5 + 0x1d4);
          iVar6 = sub_main_002A3D78(iVar5,*(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x18),
                                    *(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x18),&uStack_48[0],
                                    *(undefined4 *)(iVar5 + 0x18c),0);
          if ((iVar6 == 0) && (*(char *)(*(int *)(iVar5 + 0x18c) + 0x34) == '\x02')) {
            *(undefined4 *)(*(int *)(iVar5 + 0x1d4) + 0x10) =
                 *(undefined4 *)(*(int *)(iVar5 + 0x18c) + 8);
            uVar7 = *(undefined4 *)(iVar5 + 0x1d4);
            cVar9 = '\x01';
            sub_main_0017E9BC(iVar5 + 0x194);
            piVar8 = (int *)sub_main_00264F08(iVar5 + 0x148);
            if ((piVar8 != (int *)0x0) && (*piVar8 != 0)) {
              sub_main_002A239C(*piVar8,uVar7);
              piVar8[2] = iStack_44;
              piVar8[3] = iStack_40;
              piVar8[4] = iStack_3c;
              piVar8[5] = iStack_38;
              piVar8[6] = iStack_34;
              piVar8[7] = iStack_30;
              piVar8[8] = iStack_2c;
            }
            if (cVar9 != '\0') {
              sub_main_0017EA10(iVar5 + 0x194);
            }
            bVar1 = true;
          }
        }
        iVar5 = *(int *)(param_1->unk_6C + param_2 * 4 + -0x20);
        if (*(char *)(iVar5 + 0x2c) == '\x02') {
          bVar2 = true;
LAB_00291fa4:
          if (bVar2) {
LAB_00291fac:
            if (*(char *)(iVar3 + 4) == '\0') {
              _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar5 + 8);
            }
          }
        }
        else {
          if (*(char *)(iVar5 + 0x2c) != '\x01') {
            bVar2 = false;
            goto LAB_00291fa4;
          }
          if ((*(uint *)(iVar5 + 0x28) != 0) &&
             ((*(uint *)(iVar5 + 0x28) & ~*(uint *)(iVar3 + 0x54)) == 0)) goto LAB_00291fac;
        }
        if (!bVar1) goto LAB_00292018;
        if (*(char *)((int)&param_1->m_4 + 1) != '\0') {
          sub_main_001887F8(data_00292038,0);
        }
      }
    } while (*(char *)&param_1->m_4 == '\0');
  }
  return;
}

