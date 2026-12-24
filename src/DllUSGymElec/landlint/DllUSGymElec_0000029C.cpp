//! DllUSGymElec:0x0000029C sub_DllUSGymElec_0000029C
#include "types.h"
#include "DllUSGymElec/sub_DllUSGymElec_00001A48.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005138.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005138_18.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllUSGymElec_0000029C(Unk_DllUSGymElec_vtable_00005138 *param_1) {
  int kHeld1 = 1;
  sub_DllUSGymElec_00001A48
            (param_1->m_18->m_1a0);
  return kHeld1;
}

