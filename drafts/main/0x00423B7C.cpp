//@flags: fpreg
//! 0x00423B7C sub_main_00423B7C
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAD6C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0062F7E4[];
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int * sub_main_0010F394(...);
extern "C" undefined4 sub_main_0010F3C4(...);
extern "C" int sub_main_0013EBCC(...);
extern "C" void sub_main_00160294(...);
extern "C" Unk_main_vtable_005DAD6C * sub_main_00163F24(...);
extern "C" void sub_main_00170414(...);
extern "C" void sub_main_003A810C(...);
extern "C" void sub_main_00423B7C(int *param_1, u32 arg1, u32 arg2)
{
  char cVar1;
  int *piVar2;
  Unk_main_vtable_005DAD6C *pUVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  u8 uVar8;
  int iVar9;
  bool bVar10;
  int *apiStack_28 [3];
  
  piVar2 = data_0062F7E4;
  while( true ) {
    sub_main_00160294(param_1 + 0xc);
    iVar4 = param_1[0xb];
    _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 0xc);
    if ((char)iVar4 == '\0') break;
    pcVar7 = (char *)param_1[10];
    if (pcVar7 != (char *)0x0) {
      if (*pcVar7 != '\0') {
        if ((pcVar7[0x1b4] != '\0') &&
           (pUVar3 = (Unk_main_vtable_005DAD6C *)sub_main_00163F24(param_1, arg1, arg2),
           pUVar3 != (Unk_main_vtable_005DAD6C *)0x0)) {
          sub_main_0010F3C4(pUVar3, 0x1e);
        }
        if (((pcVar7[1] != '\0') && (pcVar7[2] == '\0')) &&
           ((*(Unk_main_vtable_005DAC48 **)(pcVar7 + 0x138) == (Unk_main_vtable_005DAC48 *)0x0 ||
            (iVar4 = sub_main_0013EBCC(*(Unk_main_vtable_005DAC48 **)(pcVar7 + 0x138)), iVar4 == 0))
           )) {
          if (*(int **)(pcVar7 + 0x1bc) != (int *)0x0) {
            (**(code **)(**(int **)(pcVar7 + 0x1bc) + 8))(*(int **)(pcVar7 + 0x1bc));
          }
          pcVar7[2] = '\x01';
        }
        if ((piVar5 = (int *)sub_main_0010F394()) != (int *)0x0) {
          (**(code **)(*piVar5 + 0x14))(apiStack_28);
          bVar10 = ((uint)apiStack_28[0] & 0x80000000) != 0;
          piVar5 = apiStack_28[0];
          if (bVar10) {
            piVar5 = *(int **)(pcVar7 + 0x1bc);
          }
          if (bVar10 && piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))(piVar5,apiStack_28);
          }
        }
      }
      iVar4 = *piVar2;
      iVar9 = param_1[10];
      cVar1 = '\0';
      if (iVar4 != 0) {
        cVar1 = *(char *)(iVar4 + 0x4c);
      }
      if (((iVar4 == 0 || cVar1 == '\0') &&
          (*(Unk_main_vtable_005DAC48 **)(iVar9 + 0x138) != (Unk_main_vtable_005DAC48 *)0x0)) &&
         (iVar4 = sub_main_0013EBCC(*(Unk_main_vtable_005DAC48 **)(iVar9 + 0x138)), iVar4 != 0)) {
        sub_main_00160294(iVar9 + 0x1a8);
        uVar8 = 0;
        do {
          puVar6 = *(undefined4 **)(iVar9 + uVar8 * 4 + 0x1c4);
          if (puVar6 != (undefined4 *)0x0) {
            (**(code **)*puVar6)(puVar6);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < 4);
        _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar9 + 0x1a8);
      }
    }
    sub_main_003A810C(100);
  }
  if (*(char *)((int)param_1 + 0x26) == '\0') {
    (**(code **)(*param_1 + 0x14))(param_1);
    if ((char)param_1[9] != '\0') {
      sub_main_00170414(param_1 + 5);
    }
    *(undefined1 *)((int)param_1 + 0x26) = 1;
  }
  return;
}

