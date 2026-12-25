//! 0x004ADDE4 sub_main_004ADDE4
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030182C(int);
extern "C" int _Z12sub_00184910j(...);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" void sub_main_0017E9BC(int *, int, int);
extern "C" void sub_main_0017EA10(int *, int);
extern "C" int sub_main_00191010(Unk_main_vtable_005D66D0 *, short *, int, int);
extern "C" int sub_main_002FF220(Unk_main_vtable_005D66D0 *, int, int, int);
extern "C" void sub_main_00184910(...);
extern "C" int sub_main_004B27A4(...);
extern "C" uint sub_main_004ADDE4(int *param_1,undefined4 param_2,u8 *param_3)
{
  int iVar1;
  Unk_main_vtable_005DAE24 *pUVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  Unk_main_vtable_005DAE24 *pUVar6;
  bool bVar7;
  int *apiStack_48 [5];
  int aiStack_34 [4];
  
  piVar5 = param_1 + 0x417;
  sub_main_0017E9BC(piVar5, 0, 0);
  (**(code **)(*param_1 + 0x44))(apiStack_48,param_1);
  if (-1 < (int)apiStack_48[0]) {
    apiStack_48[0] = aiStack_34;
    aiStack_34[0] = 0;
    iVar1 = sub_main_004B27A4(param_1 + 0xe,param_2,0, 0);
    if ((-1 < iVar1) &&
       (pUVar6 = (Unk_main_vtable_005DAE24 *)(aiStack_34[0] + 1),
       pUVar6 < (Unk_main_vtable_005DAE24 *)0x1001)) {
      pUVar2 = pUVar6;
      _Z12sub_00184910j();
      sub_main_0015EBE0(pUVar2,(uint)pUVar6);
      apiStack_48[0] = (int *)0x0;
      uVar3 = sub_main_004B27A4(param_1 + 0xe,param_2,pUVar2,pUVar6);
      uVar3 = uVar3 >> 0x1f ^ 1;
      if (uVar3 != 0) {
        { u8 *sb0 = param_3 + 0x4; iVar1 = *(int *)(sb0 + 0x0);
        bVar7 = iVar1 == 0;
        if (!bVar7) {
          iVar1 = iVar1 + -4;
          bVar7 = iVar1 == 0;
        }
        if (!bVar7) {
          if (!(*(code **)(iVar1 + -8) == (code *)0x0)) {
            (**(code **)(iVar1 + -8))();
          }
          else {
            sub_main_0030182C(0);
          }
        }
        if (pUVar2 == (Unk_main_vtable_005DAE24 *)0x0) {
          *(undefined4 *)(sb0 + 0x0) = 0;
        }
        else {
          iVar1 = sub_main_002FF220((Unk_main_vtable_005D66D0 *)pUVar2, 0, 0, 0);
          iVar1 = iVar1 + 1;
          piVar4 = (int *)(iVar1 * 2 + 4);
          _Z12sub_00184910j();
          *piVar4 = iVar1;
          *(int **)(sb0 + 0x0) = piVar4 + 1;
          sub_main_00191010((Unk_main_vtable_005D66D0 *)pUVar2,(short *)(piVar4 + 1),iVar1, 0);
        } }
      }
      if (pUVar2 != (Unk_main_vtable_005DAE24 *)0x0) {
        if (!(*(code **)&pUVar2[-1].m_5e0 == (code *)0x0)) {
          (**(code **)&pUVar2[-1].m_5e0)();
        }
        else {
          sub_main_00184910(&pUVar2[-1].m_5e0);
        }
      }
      sub_main_0017EA10(piVar5, 0);
      return uVar3;
    }
  }
  sub_main_0017EA10(piVar5, 0);
  return 0;
}

