//! DllField:0x00071DC8 sub_DllField_00071DC8
#include "types.h"
#include "DllField/sub_DllField_00003B18.h"
#include "DllField/sub_DllField_00003E48.h"
#include "DllField/Unk_DllField_flow_00072EE4_A0.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_Field36.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_DllField_00072F8C(Unk_DllField_flow_00072EE4_A0 *);
#include "proto/sub_DllField_0007412C.h"
extern "C" void sub_DllField_00071DC8(Unk_DllField_vtable_0010A998 *param_1, int param_2)
{
  Unk_DllField_flow_00072EE4_A0 *pUVar1;
  
  sub_DllField_00003B18(param_1->m_c0);
  if (param_2 == 1) {
    sub_DllField_00003E48(param_1->m_110,1);
    sub_DllField_0007412C((Unk_F57Arr98 *)param_1,0,0x14,1);
    sub_DllField_0007412C((Unk_F57Arr98 *)param_1,0,0x12,0);
  }
  else {
    sub_DllField_00003E48(param_1->m_110,2);
    sub_DllField_0007412C((Unk_F57Arr98 *)param_1,0,0x14,0);
    sub_DllField_0007412C((Unk_F57Arr98 *)param_1,0,0x12,1);
  }
  pUVar1 = param_1->m_134;
  if ((pUVar1 != (Unk_DllField_flow_00072EE4_A0 *)0x0) && (pUVar1[1].m_pad0[0] == 0)) {
    sub_DllField_00072F8C(pUVar1);
    return;
  }
  return;
}

