//@flags: fpreg
//! DllBox:0x00012420 sub_DllBox_00012420
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllBox_00000598(int, float *);
extern "C" int sub_DllBox_000005A0(int, int);
extern "C" u32 sub_DllBox_00012420(Unk_DllBoxMenu *param_1,u32 param_2)
{
  float auStack_20[4];
  
  auStack_20[0] = 0.0f;
  auStack_20[1] = 0.0f;
  auStack_20[2] = 0.0f;
  auStack_20[3] = 1.0f;
  sub_DllBox_00000598(2,auStack_20);
  sub_DllBox_000005A0(2,8);
  param_1->m_44 = param_2;
  return 2;
}

