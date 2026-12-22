//! DllBox:0x0000E880 sub_DllBox_0000E880
#include "types.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllBox_00000398(void *, int, int, float *);
extern "C" void sub_DllBox_0000E880(Unk_DllBox_struct_0000CE78 *param_1, int param_2, int param_3) {
  Vec3 vStack_18;
  
  vStack_18.Set((float)(int)(param_2 + -0xa0), (float)(int)(0x78 - param_3), 0.0f);
  sub_DllBox_00000398(param_1->m_4,2,0x24f,&vStack_18.x);
  vStack_18.x = vStack_18.x + 5.0;
  vStack_18.y = vStack_18.y + -5.0;
  sub_DllBox_00000398(param_1->m_4,2,0x251,&vStack_18.x);
  return;
}

