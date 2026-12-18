//! DllSecretBaseQR:0x00002C90 sub_DllSecretBaseQR_00002C90
#include "types.h"
#include "DllSecretBaseQR/sub_DllSecretBaseQR_00000428.h"
#include "DllSecretBaseQR/Unk_sub_DllSecretBaseQR_00002C90_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllSecretBaseQR_00000420(s32 a0, void *a1);

extern "C" u32 sub_DllSecretBaseQR_00002C90(Unk_sub_DllSecretBaseQR_00002C90_Arg0 *param_1) {
  float auStack_18[4];
  
  auStack_18[0] = 0.0f;
  auStack_18[1] = 0.0f;
  auStack_18[2] = 0.0f;
  auStack_18[3] = 1.0f;
  sub_DllSecretBaseQR_00000420(2,auStack_18);
  sub_DllSecretBaseQR_00000428(2,8);
  param_1->m_c0 = 0xff;
  return 6;
}

