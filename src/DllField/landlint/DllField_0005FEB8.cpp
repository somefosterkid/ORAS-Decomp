//! DllField:0x0005FEB8 sub_DllField_0005FEB8
#include "types.h"
#include "DllField/Unk_DllField_struct_0005FEB8_A1.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
struct Unk_DllField_EffectSys48Holder_1C;
struct Unk_DllField_C62E0_Src;
struct Unk_DllField_EffectSys48Holder;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_DllField_00001BD0(int, int, Unk_DllField_C62E0_Src *, Unk_DllField_EffectSys48Holder_1C *, int);
extern "C" int sub_DllField_00003348(void *, int);
extern "C" u32 sub_DllField_0005FEB8(u32 param_1, Unk_DllField_struct_0005FEB8_A1 *param_2, u32 param_3, Unk_main_vtable_005DF560 *param_4) {
  Unk_DllField_EffectWork *iVar1;
  Unk_DllField_EffectSys48Holder_1C *iVar2;
  u32 uVar3;
  
  if ((uVar3 = param_2->m_4 & 0xffff) == 0xffff) {
    sub_DllField_00000330(0,0,0);
  }
  else {
    iVar1 = (Unk_DllField_EffectWork *)sub_DllField_00001048();
    iVar2 = iVar1->m_sys0C->m_1c;
    sub_DllField_00003348(iVar1->m_sys0C,uVar3);
    sub_DllField_00001BD0(0x41,0,iVar2->m_14,iVar2,0);
  }
  return 0;
}

