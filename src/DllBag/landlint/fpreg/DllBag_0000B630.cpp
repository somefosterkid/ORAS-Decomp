//@flags: fpreg
//! DllBag:0x0000B630 sub_DllBag_0000B630
// twin of DllBox:0x00012420 sub_DllBox_00012420 (tools/g6/twinxfer.py, distance 1)
#include "types.h"
#include "DllBag/sub_DllBag_0000B630.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllBag_00000740(int, float *);
extern "C" int sub_DllBag_00000748(int, int);
extern "C" u32 sub_DllBag_0000B630(Unk_DllBag_vtable_00015C68 *self, s32 next)
{
  float auStack_20[4];
  
  auStack_20[0] = 0.0f;
  auStack_20[1] = 0.0f;
  auStack_20[2] = 0.0f;
  auStack_20[3] = 1.0f;
  sub_DllBag_00000740(2,auStack_20);
  sub_DllBag_00000748(2,8);
  self->m_8.m_40 = next;
  return 2;
}