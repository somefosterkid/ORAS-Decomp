//@flags: O2
//! DllKawaigariArrange:0x000077AC sub_DllKawaigariArrange_000077AC
#include "types.h"
#include "DllKawaigariArrange/Unk_sub_DllKawaigariArrange_000077AC_Arg1.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_vtable_000086BC.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllKawaigariArrange_00000618(...);
extern "C" undefined4 sub_DllKawaigariArrange_00000620(...);
extern "C" undefined4 sub_DllKawaigariArrange_000077AC(Unk_DllKawaigariArrange_vtable_000086BC *param_1, Unk_sub_DllKawaigariArrange_000077AC_Arg1 *param_2)
{
  undefined4 uVar1;
  int *piVar2;
  Unk_DllKawaigariArrange_Holder *pUVar3;
  
  pUVar3 = param_1->m_24;
  *(undefined4 *)(pUVar3->unk_0 + 4) = param_2->m_14;
  uVar1 = sub_DllKawaigariArrange_00000618();
  pUVar3->m_8 = uVar1;
  uVar1 = sub_DllKawaigariArrange_00000620((undefined4)pUVar3->m_4);
  pUVar3->m_c = uVar1;
  piVar2 = *(int **)(*(int *)(pUVar3->unk_0 + 4) + 0x1c);
  pUVar3->m_10 = *piVar2 + 0x14f70;
  pUVar3->m_14 = *piVar2 + 8;
  pUVar3->m_18 = piVar2[0x7a];
  return 1;
}

