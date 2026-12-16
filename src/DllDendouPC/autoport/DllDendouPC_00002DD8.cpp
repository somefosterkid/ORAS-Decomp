//@flags: O2
//! DllDendouPC:0x00002DD8 sub_DllDendouPC_00002DD8
#include "types.h"
#include "DllDendouPC/Unk_sub_DllDendouPC_00002DD8_Arg1.h"
#include "DllDendouPC/Unk_DllDendouPC_vtable_00004290.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllDendouPC_00000588(...);
extern "C" undefined4 sub_DllDendouPC_00000590(...);
extern "C" undefined4 sub_DllDendouPC_00002DD8(Unk_DllDendouPC_vtable_00004290 *param_1, Unk_sub_DllDendouPC_00002DD8_Arg1 *param_2)
{
  undefined4 uVar1;
  Unk_DllDendouPC_Work *pUVar2;
  
  pUVar2 = param_1->m_work;
  *(undefined4 *)(pUVar2->unk_0 + 4) = param_2->m_14;
  uVar1 = sub_DllDendouPC_00000588();
  *(undefined4 *)(pUVar2->unk_0 + 8) = uVar1;
  uVar1 = sub_DllDendouPC_00000590(*(undefined4 *)(pUVar2->unk_0 + 4));
  *(undefined4 *)(pUVar2->unk_0 + 0xc) = uVar1;
  *(int *)(pUVar2->unk_0 + 0x10) = **(int **)(*(int *)(pUVar2->unk_0 + 4) + 0x1c) + 0x17a9c;
  return 1;
}

