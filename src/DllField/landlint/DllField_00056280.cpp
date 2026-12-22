//! DllField:0x00056280 sub_DllField_00056280
#include "types.h"
#include "DllField/sub_DllField_00002C60.h"
#include "DllField/Unk_DllField_struct_00056280.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u32 sub_DllField_00056280(u32 param_1, Unk_DllField_struct_00056280 *param_2) {
  Unk_DllField_EffectWork *iVar1;
  u32 uVar2;
  Unk_DllField_struct_00056280_4 *uVar3;
  
  uVar3 = param_2->m_4;
  uVar2 = param_2->m_8;
  if (5 <= uVar2) {
    sub_DllField_00000330(0, 0, 0);
    uVar2 = 0;
  }
  iVar1 = (Unk_DllField_EffectWork *)sub_DllField_00001048();
  sub_DllField_00002C60(iVar1->m_park1C->m_00,uVar3,uVar2);
  return 0;
}

