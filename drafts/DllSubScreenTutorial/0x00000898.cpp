//@flags: O2
//! DllSubScreenTutorial:0x00000898 sub_DllSubScreenTutorial_00000898
// fuzzy twin of DllSubScreenTutorial:0x000013EC sub_DllSubScreenTutorial_000013EC (tools/g6/fuzzytwin.py, similarity 0.692)
// fuzzy twin of DllSubScreenTutorial:0x00000898 sub_DllSubScreenTutorial_00000898 (tools/g6/fuzzytwin.py, similarity 0.692)
// fuzzy twin of DllSubScreenTutorial:0x000013EC sub_DllSubScreenTutorial_00000898 (tools/g6/fuzzytwin.py, similarity 0.692)
// fuzzy twin of DllSubScreenTutorial:0x00000898 sub_DllSubScreenTutorial_00000898 (tools/g6/fuzzytwin.py, similarity 0.692)
// fuzzy twin of DllSubScreenTutorial:0x000013EC sub_DllSubScreenTutorial_00000898 (tools/g6/fuzzytwin.py, similarity 0.692)
// fuzzy twin of DllSubScreenTutorial:0x00000898 sub_DllSubScreenTutorial_00000898 (tools/g6/fuzzytwin.py, similarity 0.692)
// fuzzy twin of DllSubScreenTutorial:0x000013EC sub_DllSubScreenTutorial_00000898 (tools/g6/fuzzytwin.py, similarity 0.692)
// fuzzy twin of DllSubScreenTutorial:0x00000898 sub_DllSubScreenTutorial_00000898 (tools/g6/fuzzytwin.py, similarity 0.692)
#include "types.h"
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_vtable_000022B0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSubScreenTutorial_000001C8(int, int, s32);
extern "C" void sub_DllSubScreenTutorial_00000ED0(Unk_DllSubScreenTutorial_vtable_000022B0 *, int);
extern int data_00002000;
extern "C" undefined4 sub_DllSubScreenTutorial_00000898(Unk_DllSubScreenTutorial_vtable_000022B0 *param_1,int param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = ((int)&data_00002000);
  iVar5 = ((int)&data_00002000) + 0x8c;
  for (iVar4 = 0; iVar4 < 3; iVar4++) {
    if (*(int *)(iVar5 + iVar4 * 0x1c) == param_2) {
      if (iVar4 == 0) {
        sub_DllSubScreenTutorial_00000ED0(param_1,0);
        uVar2 = *(uint *)(iVar1 + 0x10);
        uVar3 = *(uint *)(iVar1 + 0x14);
        param_1->m_88 = 0;
        param_1->m_7c = uVar2;
        param_1->m_80 = uVar3;
        return 0;
      }
      if (iVar4 == 1) {
        param_1->m_9c = 1;
        uVar2 = *(uint *)(iVar1 + 0x18);
        uVar3 = *(uint *)(iVar1 + 0x1c);
        param_1->m_88 = 0;
        param_1->m_7c = uVar2;
        param_1->m_80 = uVar3;
        sub_DllSubScreenTutorial_00000ED0(param_1,0);
        return 0;
      }
      if (iVar4 == 2) {
        param_1->m_9c = 0;
        uVar2 = *(uint *)(iVar1 + 0x18);
        uVar3 = *(uint *)(iVar1 + 0x1c);
        param_1->m_88 = 0;
        param_1->m_7c = uVar2;
        param_1->m_80 = uVar3;
        sub_DllSubScreenTutorial_00000ED0(param_1,0);
        return 0;
      }
      sub_DllSubScreenTutorial_000001C8(0,0, 0);
    }
  }
  return 1;
}