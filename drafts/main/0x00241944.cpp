//@flags: fpreg
//! 0x00241944 sub_main_00241944
#include "types.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017991C(...);
extern "C" int sub_main_0018F49C(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_0050FEB0(...);
extern "C" longlong sub_main_00241944(u8 *param_1,u8 *param_2,Unk_main_vtable_005DA7C0 *param_3)
{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  int iVar5;
  float fVar7;
  undefined8 uVar8;
  
  sub_main_0018F49C(*(int *)(param_1 + 0x120) + 0x38);
  if ((uint)(*(int *)(param_3->unk_10 + 4) - *(int *)(param_3->unk_10 + 8)) <
      *(int *)(param_2 + 0x10) + 1U) {
    sub_main_0017991C(param_3,*(int *)(param_2 + 0x10) + 1 + *(int *)(param_3->unk_10 + 8));
  }
  *(int *)(*(int *)(param_1 + 0x120) + 0x48) =
       *(int *)(param_3->unk_10 + 4) - *(int *)(param_3->unk_10 + 8);
  *(int *)(*(int *)(param_1 + 0x120) + 0x44) = (int)param_3->m_c + *(int *)(param_3->unk_10 + 8);
  *(undefined4 *)(*(int *)(param_1 + 0x120) + 0x3c) = *(undefined4 *)(param_2 + 0x10);
  *(int *)(*(int *)(param_1 + 0x120) + 0x38) = *(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x18);
  *(int *)(*(int *)(param_1 + 0x120) + 0x44) = *(int *)(*(int *)(param_1 + 0x120) + 0x44) + 1;
  *(int *)(*(int *)(param_1 + 0x120) + 0x48) = *(int *)(*(int *)(param_1 + 0x120) + 0x48) + -1;
  iVar1 = sub_main_0050FEB0(*(int *)(param_1 + 0x120) + 0x38,4);
  if (iVar1 == 1) {
    if ((uVar2 = *(uint *)(*(int *)(param_1 + 0x120) + 0x4c)) < *(uint *)(param_2 + 0x10)) {
      iVar1 = *(int *)(param_3->unk_10 + 8);
      fVar5 = (float)(u32)(*(uint *)(param_2 + 0x10));
      fVar6 = (float)(u32)(uVar2);
      fVar6 = fVar5 / fVar6 + 1.0;
      fVar5 = fVar6;
      if ((int)fVar6 < 0x437f0001) {
        fVar5 = (float)(u32)(fVar6);
      }
      fVar4 = fVar6;
      if (0x437f0000 < (int)fVar6) {
        fVar4 = 3.57331e-43;
      }
      *(uint *)param_3->unk_10 = uVar2 + 1;
      if ((int)fVar7 <= iVar5) {
        fVar4 = (float)((uint)fVar6 & 0xff);
      }
      *(char *)((int)param_3->m_c + iVar1) = ((u8)(u32)(fVar4));
      goto LAB_002418b8;
    }
  }
  iVar1 = *(int *)(param_3->unk_10 + 8);
  *(int *)param_3->unk_10 = *(int *)(param_2 + 0x10) + 1;
  puVar3 = (undefined1 *)((int)param_3->m_c + iVar1);
  *puVar3 = 0;
  uVar8 = sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(puVar3 + 1),
                            (uint *)(*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x18)),
                            *(uint *)(param_2 + 0x10),(byte)*(int *)(param_2 + 0x18));
  fVar4 = (float)((ulonglong)uVar7 >> 0x20);
LAB_002418b8:
  return (ulonglong)(uint)fVar4 << 0x20;
}

