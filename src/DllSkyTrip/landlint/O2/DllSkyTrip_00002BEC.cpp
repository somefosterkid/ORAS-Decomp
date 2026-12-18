//@flags: O2
//! DllSkyTrip:0x00002BEC sub_DllSkyTrip_00002BEC
#include "types.h"
#include "DllSkyTrip/Unk_sub_DllSkyTrip_00002BEC_Arg0_2C.h"
#include "DllSkyTrip/Unk_sub_DllSkyTrip_00002BEC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllSkyTrip_00002BEC(Unk_sub_DllSkyTrip_00002BEC_Arg0 *param_1) {
  if (param_1->m_2c->m_0 != '\0') {
    { u8 *at_0 = (u8 *)&param_1->m_5; *at_0 = 0; }
    param_1->m_6 = 0;
    param_1->m_4 = 1;
  }
  return;
}

