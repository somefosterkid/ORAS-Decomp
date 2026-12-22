//! DllNumberInput:0x0000129C sub_DllNumberInput_0000129C
#include "types.h"
#include "DllNumberInput/sub_DllNumberInput_000002A0.h"
#include "DllNumberInput/sub_DllNumberInput_000002B0.h"
#include "DllNumberInput/sub_DllNumberInput_000002B8.h"
#include "DllNumberInput/sub_DllNumberInput_000002C0.h"
#include "DllNumberInput/Unk_DllNumberInput_struct_0000129C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern u32 data_0000132C;
extern "C" void sub_DllNumberInput_0000129C(Unk_DllNumberInput_struct_0000129C *param_1, u32 param_2) {
  u32 *puVar1;
  f32 auStack_28[3];
  u32 auStack_18[2];
  
  sub_DllNumberInput_000002B0(param_1->m_4,0,param_2,0x6a,0,0);
  puVar1 = (u32 *)sub_DllNumberInput_000002B8(param_1->m_4,0,param_2);
  auStack_18[0] = *puVar1;
  auStack_18[1] = puVar1[1];
  sub_DllNumberInput_000002C0(param_1->m_4,0,0x6a,auStack_18);
  auStack_28[0] = 0.0f;
  auStack_28[1] = 0.0f;
  auStack_28[2] = 0.0f;
  sub_DllNumberInput_000002A0(param_1->m_4,0,0x6a,auStack_28);
  return;
}

