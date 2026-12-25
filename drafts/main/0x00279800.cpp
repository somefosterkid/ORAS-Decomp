//@flags: fpreg
//! 0x00279800 sub_main_00279800
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" void sub_main_001887F8(...);
extern "C" int * sub_main_00264F08(...);
extern "C" int sub_main_00294CD0(...);
extern "C" int sub_main_002A239C(...);
extern "C" int sub_main_002A3D78(...);
extern "C" void sub_main_0050DF4C(...);
extern undefined4 data_00279950;
extern int data_00279954;
extern ulonglong data_00279958;
extern int data_0027995C;
extern "C" void sub_main_00279800(Unk_main_vtable_005D50E0 *param_1,undefined4 param_2)
{
  char cVar1;
  longlong lVar2;
  bool bVar3;
  undefined4 uVar4;
  Unk_main_vtable_005D50E0 *pUVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  void *pvVar10;
  int iVar11;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  Unk_main_vtable_005D50E0 *pUStack_2c;
  undefined4 uStack_28;
  
  uVar4 = data_00279950;
  cVar1 = *(char *)&param_1->m_4;
  pUStack_2c = param_1;
  uStack_28 = param_2;
  do {
    if (cVar1 != '\0') {
      return;
    }
    if ((int)(pUStack_2c->m_40 - (int)pUStack_2c->m_3c) >> 3 == 0) {
      sub_main_001887F8(data_0027995C,0);
    }
    else {
      if (!(*(uint *)(data_00279954 + 0xec) == 0)) {
        lVar2 = (ulonglong)data_00279958 * (ulonglong)*(uint *)(data_00279954 + 0xec);
        sub_main_001887F8((int)lVar2,(int)((ulonglong)lVar2 >> 0x20));
      } else {
        sub_main_0050DF4C();
      }
      pUVar5 = pUStack_2c;
      if (*(char *)&pUStack_2c->m_34 == '\x02') {
        bVar3 = true;
LAB_002796cc:
        if (bVar3) {
LAB_002796d4:
          if (*(char *)(data_00279954 + 4) == '\0') {
            sub_main_00160294(&pUStack_2c->m_10);
          }
        }
      }
      else {
        if (*(char *)&pUStack_2c->m_34 != '\x01') {
          bVar3 = false;
          goto LAB_002796cc;
        }
        if ((pUStack_2c->m_30 != (void *)0x0) &&
           (((uint)pUStack_2c->m_30 & ~*(uint *)(data_00279954 + 0x54)) == 0)) goto LAB_002796d4;
      }
      pvVar10 = pUStack_2c->m_3c;
      if ((void *)pUStack_2c->m_40 != pvVar10) {
        do {
          iVar11 = *(int *)((int)pvVar10 + 4);
          iStack_38 = iVar11 + 0x100;
          if (*(char *)(iVar11 + 0x149) == '\0') {
            iStack_50 = 0;
            uStack_58 = uVar4;
            iStack_54 = 0x200;
            uVar9 = 0;
            if (*(int *)(iVar11 + 0x264) != 0) {
              do {
                iVar6 = *(int *)(iVar11 + 0x1d4);
                *(undefined4 *)(iVar6 + 0x10) = 0;
                *(undefined4 *)(iVar6 + 0x18) = 0;
                *(undefined4 *)(*(int *)(iVar11 + 0x18c) + 8) = 0;
                *(undefined4 *)(*(int *)(iVar11 + 0x18c) + 0x38) = *(undefined4 *)(iVar11 + 0x1d4);
                iVar6 = *(int *)(iVar11 + 0x1d4);
                iVar6 = sub_main_002A3D78(iVar11,*(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x18),
                                          *(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x18),&uStack_58
                                          ,*(undefined4 *)(iVar11 + 0x18c),1);
                if ((iVar6 != 0) || (*(char *)(*(int *)(iVar11 + 0x18c) + 0x34) != '\x02')) break;
                *(undefined4 *)(*(int *)(iVar11 + 0x1d4) + 0x10) =
                     *(undefined4 *)(*(int *)(iVar11 + 0x18c) + 8);
                uVar7 = *(undefined4 *)(iVar11 + 0x1d4);
                sub_main_0017E9BC(iVar11 + 0x194, 0, 0);
                piVar8 = (int *)sub_main_00264F08(iVar11 + 0x148);
                if ((piVar8 != (int *)0x0) && (*piVar8 != 0)) {
                  sub_main_002A239C(*piVar8,uVar7);
                  piVar8[2] = iStack_54;
                  piVar8[3] = iStack_50;
                  piVar8[4] = iStack_4c;
                  piVar8[5] = iStack_48;
                  piVar8[6] = iStack_44;
                  piVar8[7] = iStack_40;
                  piVar8[8] = iStack_3c;
                }
                sub_main_0017EA10(iVar11 + 0x194);
                uVar9 = uVar9 + 1;
              } while (uVar9 < *(uint *)(iVar11 + 0x264));
            }
          }
          if ((*(char *)(iStack_38 + 0xd8) == '\x01') && (uVar9 = 0, *(int *)(iVar11 + 0x268) != 0))
          {
            do {
              iVar6 = sub_main_00294CD0(iVar11, 0, 0);
              if (iVar6 == 0) break;
              uVar9 = uVar9 + 1;
            } while (uVar9 < *(uint *)(iVar11 + 0x268));
          }
          pvVar10 = (void *)((int)pvVar10 + 8);
        } while ((void *)pUStack_2c->m_40 != pvVar10);
      }
      if (*(char *)&pUVar5->m_34 == '\x02') {
        bVar3 = true;
LAB_002798f0:
        if (!bVar3) goto LAB_00279938;
      }
      else {
        if (*(char *)&pUVar5->m_34 != '\x01') {
          bVar3 = false;
          goto LAB_002798f0;
        }
        if ((pUVar5->m_30 == (void *)0x0) ||
           (((uint)pUVar5->m_30 & ~*(uint *)(data_00279954 + 0x54)) != 0)) goto LAB_00279938;
      }
      if (*(char *)(data_00279954 + 4) == '\0') {
        _ZN2nn3nex14RecursiveMutex6UnlockEv(&pUVar5->m_10);
      }
    }
LAB_00279938:
    cVar1 = *(char *)&pUStack_2c->m_4;
  } while( true );
}

