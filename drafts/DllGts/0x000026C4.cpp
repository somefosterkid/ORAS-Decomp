//@flags: fpregO2
//! DllGts:0x000026C4 sub_DllGts_000026C4
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllGts/Unk_DllGts_this_000026C4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_0001DA88[];
extern "C" int sub_DllGts_00000244(void);
extern "C" void sub_DllGts_000026C4(Unk_DllGts_this_000026C4 *param_1,Unk_DllField_vtable_00107604 *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  short sVar7;
  int iVar8;
  int *ua_r8;
  int iVar9;
  
  if (param_2 != (Unk_DllField_vtable_00107604 *)0x0) {
    return;
  }
  if (param_1->m_E8 == 0) {
    iVar1 = 0xc;
  }
  else if (param_1->m_E8 == 1) {
    iVar1 = 0x1c;
  }
  else {
    iVar1 = 0x10;
  }
  iVar1 = iVar1 + -2;
  iVar2 = sub_DllGts_00000244();
  if (iVar2 == 1) {
    if (0 < iVar1) {
      ua_r8 = (int *)data_DllGts_0001DA88;
    }
    uVar3 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = 0;
        if (0 < (int)(uVar3 - 1)) {
          piVar6 = ua_r8 + -1;
          if ((uVar3 & 1) == 0) {
            iVar2 = *ua_r8;
            piVar6 = ua_r8;
          }
          iVar8 = piVar6[1];
          iVar9 = 0;
          for (iVar4 = (int)(uVar3 - 1) >> 1; iVar4 != 0; iVar4 = iVar4 + -1) {
            iVar2 = iVar2 + iVar8;
            iVar8 = piVar6[3];
            iVar9 = iVar9 + piVar6[2];
            piVar6 = piVar6 + 2;
          }
          iVar2 = iVar2 + iVar9;
        }
        if (-1 < (int)(uVar3 - 1)) {
          iVar2 = iVar2 + ua_r8[uVar3 - 1];
        }
        (param_1->unk_32 + uVar3 * 2 + -2)[0] = 0;
        (param_1->unk_32 + uVar3 * 2 + -2)[1] = 0;
        uVar5 = 0;
        if ((ua_r8[uVar3] != 0) && (uVar5 = ua_r8[uVar3] & 1, uVar5 == 1)) {
          *(undefined2 *)(param_1->unk_32 + uVar3 * 2 + -2) =
               *(undefined2 *)((int)param_1->m_2C + iVar2 * 2);
        }
        if (uVar5 < (uint)ua_r8[uVar3]) {
          do {
            iVar4 = iVar2 + uVar5;
            uVar5 = uVar5 + 2;
            sVar7 = *(short *)((int)param_1->m_2C + iVar4 * 2) +
                    *(short *)(param_1->unk_32 + uVar3 * 2 + -2);
            *(short *)(param_1->unk_32 + uVar3 * 2 + -2) = sVar7;
            *(short *)(param_1->unk_32 + uVar3 * 2 + -2) =
                 *(short *)((int)param_1->m_2C + iVar4 * 2 + 2) + sVar7;
          } while (uVar5 < (uint)ua_r8[uVar3]);
        }
        uVar3 = uVar3 + 1;
      } while (((int)uVar3 < iVar1) && (uVar3 < 0xb));
    }
  }
  else {
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        iVar4 = iVar2 + 2;
        *(undefined2 *)(param_1->unk_32 + iVar2 * 2 + -2) =
             *(undefined2 *)((int)param_1->m_2C + iVar2 * 2);
        *(undefined2 *)(param_1->unk_32 + iVar2 * 2) =
             *(undefined2 *)((int)param_1->m_2C + iVar2 * 2 + 2);
        iVar2 = iVar4;
      } while (iVar4 < iVar1);
      return;
    }
  }
  return;
}

