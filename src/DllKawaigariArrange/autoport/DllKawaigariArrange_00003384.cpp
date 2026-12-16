//! DllKawaigariArrange:0x00003384 sub_DllKawaigariArrange_00003384
#include "types.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000002B8.h"
#include "DllKawaigariArrange/Unk_sub_DllKawaigariArrange_00003384_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
//! DllKawaigariArrange:0x00003384 sub_DllKawaigariArrange_00003384
extern "C" undefined4 sub_DllKawaigariArrange_00003384(Unk_sub_DllKawaigariArrange_00003384_Arg0 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_DllKawaigariArrange_000002B8
                    (param_1->m_34->m_c->m_4,0,0x13);
  if (!(0 == iVar1)) {
    uVar2 = 6;
    param_1->m_28 = 0;
  } else {
    uVar2 = 0x13;
  }
  return uVar2;
}

