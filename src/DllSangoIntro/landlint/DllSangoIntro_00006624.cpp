//! DllSangoIntro:0x00006624 sub_DllSangoIntro_00006624
#include "types.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000468.h"
#include "DllSangoIntro/Unk_DllSangoIntro_struct_000051C8.h"
#include "DllSangoIntro/Unk_DllSangoIntro_struct_000051C8_1C.h"
#include "DllSangoIntro/Unk_DllSangoIntro_struct_000051C8_1C_14.h"
#include "DllSangoIntro/Unk_DllSangoIntro_struct_000051C8_1C_14_1C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_DllSangoIntro_000008C0(int, float *);
extern "C" u32 sub_DllSangoIntro_00006624(Unk_DllSangoIntro_struct_000051C8 *param_1) {
  float auStack_18[4];
  
  auStack_18[0] = 0.0f;
  auStack_18[1] = 0.0f;
  auStack_18[2] = 0.0f;
  auStack_18[3] = 1.0f;
  sub_DllSangoIntro_000008C0(2,auStack_18);
  sub_DllSangoIntro_00000468
            ((param_1->m_1c->m_14->m_1c->m_0 + 76192),0);
  return 1;
}

