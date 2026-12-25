//@flags: fpreg
//! 0x0017B470 sub_main_0017B470
#include "types.h"
#include "DllField/Unk_DllField_vtable_001074B0.h"
#include "Unk_Lerp.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017FE6C(...);
extern "C" void sub_main_0017FE8C(...);
extern "C" void sub_main_0017FF18(...);
extern "C" uint sub_main_001803BC(...);
extern "C" void sub_main_001806F0(...);
extern "C" void sub_main_001822F0(...);
extern "C" void sub_main_00187358(...);
extern "C" void sub_main_001873A4(...);
extern "C" void sub_main_0018741C(...);
extern Unk_Lerp * data_0017B734;
extern "C" void sub_main_0017B470(u8 *param_1)
{
  Unk_Lerp *pUVar1;
  uint uVar2;
  int iVar3;
  Unk_DllField_vtable_001074B0 *pUVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  bool bVar8;
  ulonglong uVar9;
  undefined1 auStack_30 [24];
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    if ((*(ushort *)(param_1 + 0x20) & 4) != 0) {
      iVar3 = 0;
      if (0 < *(int *)(param_1 + 8)) {
        do {
          if (*(int *)(param_1 + iVar3 * 4) != 0) {
            sub_main_0017FF18();
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_1 + 8));
      }
      *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) & 0xfffb;
    }
    if ((*(ushort *)(param_1 + 0x20) & 0x40) != 0) {
      sub_main_001822F0(data_0017B734);
      iVar3 = 0;
      if (0 < *(int *)(param_1 + 8)) {
        do {
          if (*(int *)(param_1 + iVar3 * 4) != 0) {
            sub_main_0018741C();
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_1 + 8));
      }
      *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) & 0xffbf;
    }
    if ((*(ushort *)(param_1 + 0x20) & 8) != 0) {
      sub_main_001806F0(param_1);
      *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) & 0xfff7;
    }
    if ((*(ushort *)(param_1 + 0x20) & 0x10) != 0) {
      iVar3 = 0;
      uVar2 = sub_main_001803BC(0);
      if (0 < *(int *)(param_1 + 8)) {
        do {
          pUVar4 = *(Unk_DllField_vtable_001074B0 **)(param_1 + iVar3 * 4);
          if (pUVar4 != (Unk_DllField_vtable_001074B0 *)0x0) {
            if (uVar2 < 16000) {
              sub_main_00187358(pUVar4,1);
              sub_main_0017FE8C(pUVar4,uVar2);
            }
            else {
              sub_main_00187358(pUVar4,0);
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_1 + 8));
      }
      *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) & 0xffef;
    }
    pUVar1 = data_0017B734;
    if ((*(ushort *)(param_1 + 0x20) & 0x20) != 0) {
      iVar3 = 0;
      if (0 < *(int *)(param_1 + 8)) {
        uVar9 = (ulonglong)((ulonglong)0xCAFFFFF7E1500004ULL);
        do {
          iVar5 = *(int *)(param_1 + iVar3 * 4);
          if (iVar5 != 0) {
            piVar6 = (int *)(&pUVar1[5].m_step)[*(byte *)(param_1 + 0x22)];
            bVar8 = piVar6 == (int *)0x0;
            bVar7 = true;
            if (!bVar8) {
              bVar8 = *(float *)(param_1 + 0x3c) == (float)uVar9;
              bVar7 = (float)uVar9 <= *(float *)(param_1 + 0x3c);
            }
            if (bVar7 && !bVar8) {
              sub_main_0017FE6C(iVar5,1);
              (**(code **)(*piVar6 + 8))(piVar6,*(undefined1 *)(param_1 + 0x22),auStack_30);
              sub_main_001873A4(iVar5,auStack_30);
            }
            else {
              sub_main_0017FE6C(iVar5);
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_1 + 8));
      }
      *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) & 0xffdf;
    }
  }
  return;
}

