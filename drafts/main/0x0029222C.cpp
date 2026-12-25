//! 0x0029222C sub_main_0029222C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D99F4.h"
#include "Unk_main_vtable_005D9D3C.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_0016008C(...);
extern "C" void sub_main_00160294(...);
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(...);
extern "C" void sub_main_001887F8(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_00294CD0(Unk_main_vtable_005D9D3C *);
extern int data_006124E4;
extern int data_00612534;
extern "C" void sub_main_0029222C(Unk_main_vtable_005D99F4 *param_1,undefined4 param_2,uint param_3)
{
  byte bVar1;
  bool bVar2;
  Unk_main_vtable_005D9D3C *pUVar3;
  int iVar4;
  uint xo_r2;
  uint xo_r2_00;
  uint xo_r2_01;
  uint xo_r2_02;
  uint xo_r2_03;
  uint xo_r2_04;
  ushort *puVar5;
  int iVar6;
  
  bVar1 = param_1->m_4;
  do {
    if (bVar1 != 0) {
      return;
    }
    iVar6 = 0;
    if (param_1->m_9c == 2) {
      bVar2 = true;
LAB_00292084:
      if (bVar2) {
LAB_0029208c:
        if (data_006124E4 == '\0') {
          sub_main_00160294(param_1->unk_70 + 8);
          param_3 = xo_r2;
        }
      }
    }
    else {
      if (param_1->m_9c != 1) {
        bVar2 = false;
        goto LAB_00292084;
      }
      if ((*(uint *)(param_1->unk_70 + 0x28) != 0) &&
         (param_3 = data_00612534, (*(uint *)(param_1->unk_70 + 0x28) & ~data_00612534) == 0))
      goto LAB_0029208c;
    }
    puVar5 = (ushort *)(param_1->m_64);
    if ((ushort *)param_1->m_68 != puVar5) {
      do {
        pUVar3 = *(Unk_main_vtable_005D9D3C **)(puVar5 + 2);
        if (pUVar3 != (Unk_main_vtable_005D9D3C *)0x0) {
          param_3 = param_1->m_3c;
        }
        if ((pUVar3 != (Unk_main_vtable_005D9D3C *)0x0 && param_3 != *puVar5) &&
           (iVar4 = sub_main_00294CD0(pUVar3), param_3 = xo_r2_00, iVar4 != 0)) {
          iVar6 = iVar6 + 1;
        }
        puVar5 = puVar5 + 4;
      } while ((ushort *)param_1->m_68 != puVar5);
    }
    if (param_1->m_9c == 2) {
      bVar2 = true;
LAB_0029212c:
      if (bVar2) {
LAB_00292134:
        if (data_006124E4 == '\0') {
          _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1->unk_70 + 8);
          param_3 = xo_r2_01;
        }
      }
    }
    else {
      if (param_1->m_9c != 1) {
        bVar2 = false;
        goto LAB_0029212c;
      }
      if ((*(uint *)(param_1->unk_70 + 0x28) != 0) &&
         (param_3 = data_00612534, (*(uint *)(param_1->unk_70 + 0x28) & ~data_00612534) == 0))
      goto LAB_00292134;
    }
    if (param_1->m_5 != 0) {
      sub_main_001887F8((Unk_main_vtable_005DAE24 *)0x1e8480,(Unk_main_vtable_005D66D0 *)0x0);
      param_3 = xo_r2_02;
    }
    if (iVar6 == 0) {
      if (param_1->m_114 == 2) {
        bVar2 = true;
LAB_002921b0:
        if (bVar2) {
LAB_002921b8:
          if (data_006124E4 == '\0') {
            sub_main_00160294(param_1->unk_F0);
          }
        }
      }
      else {
        if (param_1->m_114 != 1) {
          bVar2 = false;
          goto LAB_002921b0;
        }
        if ((*(uint *)(param_1->unk_F0 + 0x20) != 0) &&
           ((*(uint *)(param_1->unk_F0 + 0x20) & ~data_00612534) == 0)) goto LAB_002921b8;
      }
      sub_main_0017E9BC((int)param_1->unk_B0);
      param_1->m_e0 = param_1->m_e0 + 1;
      sub_main_0017EA10(param_1->unk_B0);
      sub_main_0017EA10(&param_1->m_e8);
      sub_main_0016008C(param_1->m_ac);
      sub_main_0017E9BC((int)&param_1->m_e8);
      sub_main_0017E9BC((int)param_1->unk_B0);
      param_1->m_e0 = param_1->m_e0 - 1;
      sub_main_0017EA10(param_1->unk_B0);
      if (param_1->m_114 == 2) {
        bVar2 = true;
LAB_0029227c:
        param_3 = xo_r2_03;
        if (!bVar2) goto LAB_002922bc;
      }
      else {
        if (param_1->m_114 != 1) {
          bVar2 = false;
          goto LAB_0029227c;
        }
        param_3 = xo_r2_03;
        if ((*(uint *)(param_1->unk_F0 + 0x20) == 0) ||
           (param_3 = data_00612534, (*(uint *)(param_1->unk_F0 + 0x20) & ~data_00612534) != 0))
        goto LAB_002922bc;
      }
      if (data_006124E4 == '\0') {
        _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1->unk_F0);
        param_3 = xo_r2_04;
      }
    }
LAB_002922bc:
    bVar1 = param_1->m_4;
  } while( true );
}

