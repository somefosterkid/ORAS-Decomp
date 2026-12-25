//! 0x001604B4 sub_main_001604B4
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "main/Unk_main_flow_00100218_A0.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00100218PKvS0_j(uint *param_1,uint *param_2,uint param_3);
extern int data_00617294;
extern "C" int sub_main_001604B4(int *param_1,Unk_main_vtable_005D66D0 *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  
  iVar6 = data_00617294;
  while( true ) {
    if (iVar6 == 0) {
      return -1;
    }
    iVar4 = *(int *)(iVar6 + 0x354);
    puVar7 = (uint *)(*(int *)(iVar6 + 0x350) + iVar6);
    puVar5 = puVar7;
    iVar1 = (int)(puVar7 + iVar4 * 8) - (int)puVar7 >> 5;
    while (iVar2 = iVar1, 0 < iVar2) {
      iVar1 = iVar2 / 2;
      iVar3 = _Z12sub_00100218PKvS0_j
                        ((uint *)((Unk_main_flow_00100218_A0 *)(puVar5 + iVar1 * 8)),
                         (uint *)((Unk_DllField_vtable_00107604 *)param_2),0x20);
      if (iVar3 < 0) {
        puVar5 = &((Unk_main_flow_00100218_A0 *)(puVar5 + iVar1 * 8))[1].m_4;
        iVar1 = (iVar2 - iVar1) + -1;
      }
    }
    if ((puVar5 != puVar7 + iVar4 * 8) && (iVar1 = (int)puVar5 - (int)puVar7 >> 5, iVar1 != -1))
    break;
    iVar6 = *(int *)(iVar6 + 8);
  }
  *param_1 = iVar6;
  return iVar1;
}

