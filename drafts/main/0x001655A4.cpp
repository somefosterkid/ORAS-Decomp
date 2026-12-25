//! 0x001655A4 sub_main_001655A4
#include "types.h"
#include "armintr.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00133218(uint param_1,int param_2);
extern "C" void sub_main_00160294(int param_1);
extern "C" int sub_main_0016FDC0(uint *param_1,uint *param_2,int param_3);
extern "C" void sub_main_0017456C(undefined4 *param_1);
extern "C" void sub_main_00177F70(int *param_1);
extern "C" int sub_main_0018C700(undefined4 *param_1);
extern "C" int sub_main_002FF220(...);
extern undefined4 * data_0068D550;
extern int * data_0068D554;
extern byte * data_0068D558;
extern int data_0068D570;
extern int data_0068D574;
extern int data_0068D578;
extern int data_0068D580;
extern int data_0068D58D;
extern int data_0068D58E;
extern int data_0068D594;
extern "C" int sub_main_001655A4(int *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005D66D0 *param_3, Unk_main_vtable_005D66D0 *param_4)
{
  int *piVar1;
  Unk_DllField_vtable_00109150 *pUVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  bool bVar10;
  int *piVar11;
  char *pcVar12;
  
  iVar3 = sub_main_002FF220((Unk_main_vtable_005D66D0 *)"...");
  pURam0068d590 =
       (Unk_DllField_vtable_00109150 *)
       (**(code **)*param_1)(param_1,(int)param_2 * 0xc,4,*(code **)*param_1,param_4);
  if (pURam0068d590 == (Unk_DllField_vtable_00109150 *)0x0) {
    iVar3 = -0x279f8c0d;
  }
  else {
    __aeabi_vec_ctor_nocookie_nodtor
              (pURam0068d590,sub_main_0017456C,0xc,(Unk_main_vtable_005E1930 *)param_2);
    pUVar2 = pURam0068d590;
    pcVar12 = "...";
    data_0068D594 = param_1;
    sub_main_00160294(0x68d55c);
    if (data_0068D58D == '\0') {
      sub_main_0016FDC0((uint *)0x68d584,(Unk_main_vtable_005D66D0 *)pcVar12,9);
      iVar6 = 0;
      data_0068D580 = iVar3;
      if (0 < (int)param_2) {
        do {
          pbVar8 = data_0068D558;
          pbVar4 = pUVar2->unk_4 + iVar6 * 0xc + -4;
          if (data_0068D558 == (byte *)0x0) {
            *(byte **)(pbVar4 + 4) = pbVar4;
            *(byte **)pbVar4 = pbVar4;
            data_0068D558 = pbVar4;
          }
          else {
            *(byte **)(pbVar4 + 4) = data_0068D558;
            *(byte **)(*(int *)pbVar8 + 4) = pbVar4;
            *(undefined4 *)pbVar4 = *(undefined4 *)pbVar8;
            *(byte **)pbVar8 = pbVar4;
          }
          iVar6 = iVar6 + 1;
          data_0068D574 = data_0068D574 + 1;
        } while (iVar6 < (int)param_2);
      }
      iVar3 = sub_main_0018C700(0x68d54c);
      if (iVar3 < 0) {
        _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d55c);
        sub_main_00160294(0x68d55c);
        data_0068D58E = 1;
        sub_main_00177F70((int *)0x68d568);
        while (piVar1 = data_0068D554, data_0068D554 != (int *)0x0) {
          if ((int *)*data_0068D554 == data_0068D554) {
            data_0068D554 = (int *)0x0;
          }
          else {
            iVar6 = *data_0068D554;
            piVar11 = data_0068D554 + 1;
            data_0068D554 = (int *)data_0068D554[1];
            *(int *)*piVar11 = iVar6;
            *(int *)(*piVar1 + 4) = piVar1[1];
          }
          piVar1[1] = 0;
          *piVar1 = 0;
          if (piVar1[2] != 0) {
            armintr_svc35();
            piVar1[2] = 0;
          }
          data_0068D578 = data_0068D578 + -1;
        }
        while (pbVar8 = data_0068D558, data_0068D558 != (byte *)0x0) {
          data_0068D574 = data_0068D574 + -1;
          if ((byte *)*(undefined4 **)data_0068D558 == data_0068D558) {
            data_0068D558 = (byte *)0x0;
          }
          else {
            uVar7 = *(undefined4 *)data_0068D558;
            pbVar4 = data_0068D558 + 4;
            data_0068D558 = *(byte **)(data_0068D558 + 4);
            **(undefined4 **)pbVar4 = uVar7;
            *(undefined4 *)(*(int *)pbVar8 + 4) = *(undefined4 *)(pbVar8 + 4);
          }
          pbVar8[4] = 0;
          pbVar8[5] = 0;
          pbVar8[6] = 0;
          pbVar8[7] = 0;
          pbVar8[0] = 0;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          pbVar8 = pbVar8 + 8;
          if (*(int *)pbVar8 != 0) {
            armintr_svc35();
            pbVar8[0] = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
          }
        }
        _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d55c);
        sub_main_00160294();
        puVar9 = data_0068D550;
        if (data_0068D550 != (undefined4 *)0x0) {
          do {
            if (puVar9[2] != 0) {
              armintr_svc35();
              puVar9[2] = 0;
            }
            puVar5 = (undefined4 *)0x0;
            if (data_0068D550 != (undefined4 *)0x0) {
              puVar5 = (undefined4 *)*data_0068D550;
            }
            bVar10 = puVar5 != puVar9;
            if (bVar10) {
              puVar9 = (undefined4 *)puVar9[1];
            }
          } while (bVar10 && puVar9 != (undefined4 *)0x0);
        }
        while (data_0068D570 != 0) {
          _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d55c);
          sub_main_00133218((Unk_main_vtable_005DAE24 *)0x5f5e100,(Unk_main_vtable_005D66D0 *)0x0);
          sub_main_00160294(0x68d55c);
        }
        data_0068D58D = '\0';
        _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d55c);
        sub_main_00160294();
        data_0068D58E = 1;
        sub_main_00177F70((int *)0x68d568);
        while (piVar1 = data_0068D554, data_0068D554 != (int *)0x0) {
          if ((int *)*data_0068D554 == data_0068D554) {
            data_0068D554 = (int *)0x0;
          }
          else {
            iVar6 = *data_0068D554;
            piVar11 = data_0068D554 + 1;
            data_0068D554 = (int *)data_0068D554[1];
            *(int *)*piVar11 = iVar6;
            *(int *)(*piVar1 + 4) = piVar1[1];
          }
          piVar1[1] = 0;
          *piVar1 = 0;
          if (piVar1[2] != 0) {
            armintr_svc35();
            piVar1[2] = 0;
          }
          data_0068D578 = data_0068D578 + -1;
        }
        while (pbVar8 = data_0068D558, data_0068D558 != (byte *)0x0) {
          data_0068D574 = data_0068D574 + -1;
          if ((byte *)*(undefined4 **)data_0068D558 == data_0068D558) {
            data_0068D558 = (byte *)0x0;
          }
          else {
            uVar7 = *(undefined4 *)data_0068D558;
            pbVar4 = data_0068D558 + 4;
            data_0068D558 = *(byte **)(data_0068D558 + 4);
            **(undefined4 **)pbVar4 = uVar7;
            *(undefined4 *)(*(int *)pbVar8 + 4) = *(undefined4 *)(pbVar8 + 4);
          }
          pbVar8[4] = 0;
          pbVar8[5] = 0;
          pbVar8[6] = 0;
          pbVar8[7] = 0;
          pbVar8[0] = 0;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          pbVar8 = pbVar8 + 8;
          if (*(int *)pbVar8 != 0) {
            armintr_svc35();
            pbVar8[0] = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
          }
        }
        _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d55c);
        sub_main_00160294(0x68d55c);
        _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d55c);
      }
      else {
        data_0068D58D = '\x01';
        data_0068D58E = 0;
        _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d55c);
        iVar3 = 0;
      }
    }
    else {
      iVar3 = -0x375f8c07;
      _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d55c);
    }
    if (iVar3 < 0) {
      (**(code **)(*param_1 + 4))(param_1,pURam0068d590);
      pURam0068d590 = (Unk_DllField_vtable_00109150 *)0x0;
    }
  }
  return iVar3;
}

