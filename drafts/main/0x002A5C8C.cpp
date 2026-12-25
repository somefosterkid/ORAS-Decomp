//@flags: fpreg
//! 0x002A5C8C sub_main_002A5C8C
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_0010046E(void);
extern "C" void sub_main_0017E7D8(Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_0017E9BC(u8 *);
extern "C" void sub_main_0017EA10(u8 *);
extern "C" int sub_main_0017F378(int *, int *);
extern "C" void sub_main_0018D5DC(Unk_main_vtable_005D66D0 *, int);
extern "C" int sub_main_00205560(Unk_main_vtable_005D50E0 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_004AA9EC(Unk_main_vtable_005DA894 *, Unk_main_vtable_005D66D0 *);
extern int data_0059CAAC;
extern int data_006124E4;
extern int data_00612534;
extern "C" void sub_main_002A5C8C(u8 *param_1,Unk_main_vtable_005D66D0 *param_2)
{
  u8 *param_1_c = param_1;
  ushort uVar1;
  ushort uVar2;
  int *puVar3;
  bool bVar4;
  int iVar5;
  int *puVar6;
  int *piVar7;
  Unk_main_vtable_005DA894 UStack_38;
  Unk_main_vtable_005DA894 UStack_30;
  
  sub_main_0017E9BC(param_1_c + 0x58);
  piVar7 = (int *)**(int **)(param_1_c + 0x98);
  if (piVar7 != *(int **)(param_1_c + 0x98)) {
    do {
      sub_main_004AA9EC(&UStack_38,(Unk_main_vtable_005D66D0 *)(piVar7 + 2));
      sub_main_004AA9EC(&UStack_30,param_2);
      if (UStack_38.field_4 == UStack_30.field_4) {
LAB_002a5b38:
        if ((char)piVar7[0x1b] == '\0') {
          sub_main_0017E7D8((Unk_main_vtable_005D66D0 *)(piVar7 + 2));
        }
        uVar1 = *(ushort *)(piVar7[3] + 6);
        if (param_2->m_64 == 0) {
          sub_main_0017E7D8(param_2);
        }
        uVar2 = *(ushort *)((int)param_2->m_4 + 6);
        if ((ushort)(uVar1 << 8 | uVar1 >> 8) != (ushort)(uVar2 << 8 | uVar2 >> 8))
        goto LAB_002a5b84;
        bVar4 = true;
      }
      else {
        if ((undefined *)UStack_38.field_4 == (undefined *)0x0) {
          puVar6 = (int *)((undefined *)UStack_30.field_4);
          puVar3 = &data_0059CAAC;
LAB_002a5b2c:
          iVar5 = sub_main_0017F378(puVar3,puVar6);
          if (iVar5 != 0) goto LAB_002a5b38;
        }
        else {
          if ((undefined *)UStack_30.field_4 == (undefined *)0x0) {
            puVar6 = &data_0059CAAC;
            puVar3 = (int *)((undefined *)UStack_38.field_4);
            goto LAB_002a5b2c;
          }
          iVar5 = sub_main_0010046E();
          if (iVar5 == 0) goto LAB_002a5b38;
        }
LAB_002a5b84:
        bVar4 = false;
      }
      _ZN21Unk_main_Member18627CD1Ev(&UStack_30);
      _ZN21Unk_main_Member18627CD1Ev(&UStack_38);
      if (bVar4) {
        if (*(char *)(param_1_c + 0x84) == '\x02') {
          bVar4 = true;
        }
        else {
          if (*(char *)(param_1_c + 0x84) == '\x01') {
            if (*(uint *)(param_1_c + 0x80) == 0) {
              return;
            }
            if ((*(uint *)(param_1_c + 0x80) & ~data_00612534) != 0) {
              return;
            }
            goto LAB_002a5be0;
          }
          bVar4 = false;
        }
        if (!bVar4) {
          return;
        }
LAB_002a5be0:
        if (data_006124E4 == '\0') {
          _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1_c + 0x60);
        }
        return;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)*(int *)(param_1_c + 0x98));
  }
  sub_main_0017E9BC(param_1_c + 0x58);
  iVar5 = *(int *)(param_1_c + 0x98);
  piVar7 = *(int **)(param_1_c + 0x8c);
  if (piVar7 == (int *)0x0) {
    if (*(int *)(param_1_c + 0x90) == *(int *)(param_1_c + 0x94)) {
      sub_main_0018D5DC((Unk_main_vtable_005D66D0 *)(param_1_c + 0x88),0);
    }
    piVar7 = *(int **)(param_1_c + 0x90);
    *(int **)(param_1_c + 0x90) = piVar7 + 0x1c;
  }
  else {
    *(int *)(param_1_c + 0x8c) = *piVar7;
  }
  if ((Unk_main_vtable_005D50E0 *)(piVar7 + 2) != (Unk_main_vtable_005D50E0 *)0x0) {
    sub_main_00205560((Unk_main_vtable_005D50E0 *)(piVar7 + 2),param_2);
  }
  *piVar7 = iVar5;
  piVar7[1] = *(int *)(iVar5 + 4);
  **(int * * *)(iVar5 + 4) = piVar7;
  *(int **)(iVar5 + 4) = piVar7;
  *(int *)(param_1_c + 0x9c) = *(int *)(param_1_c + 0x9c) + 1;
  sub_main_0017EA10(param_1_c + 0x58);
  sub_main_0017EA10(param_1_c + 0x58);
  return;
}

