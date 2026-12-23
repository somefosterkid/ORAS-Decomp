//! DllField:0x00059B14 sub_DllField_00059B14
#include "types.h"
#include "DllField/sub_DllField_00002F90.h"
#include "DllField/Unk_DllField_struct_00059B14.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u16 sub_DllField_00059B14(u32 param_1, Unk_DllField_struct_00059B14 *param_2) {
  Unk_DllField_EffectWork *iVar1;
  u16 buf[20];
  u32 uVar2;
  const u8 *bytes;

  uVar2 = param_2->m_4;
  iVar1 = (Unk_DllField_EffectWork *)sub_DllField_00001048();
  sub_DllField_00002F90((iVar1->m_sys0C->m_1c->m_0 + 131064),buf);
  bytes = (const u8 *)buf;
  switch(uVar2) {
  case 0:
    return buf[0];
  case 1:
    return bytes[2];
  case 2:
    return bytes[3];
  case 3:
    return bytes[4];
  case 4:
    return bytes[0x23];
  case 5:
    return bytes[0x24];
  case 6:
    return bytes[0x25];
  default:
    return 0;
  }
}
