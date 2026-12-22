//@flags: fpreg
//! DllSkyTrip:0x0000A488 sub_DllSkyTrip_0000A488
#include "types.h"
#include "DllSkyTrip/sub_DllSkyTrip_000005E8.h"
#include "DllSkyTrip/sub_DllSkyTrip_000006E0.h"
#include "DllSkyTrip/sub_DllSkyTrip_000006E8.h"
#include "DllSkyTrip/sub_DllSkyTrip_000006F0.h"
#include "DllSkyTrip/sub_DllSkyTrip_000006F8.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_DllSkyTrip_00000438.h"





extern "C" void sub_DllSkyTrip_00006218(Unk_DllSkyTrip_vtable_0000DFA0 *, int param_2);
static inline void Set_0000A488(Unk_DllSkyTrip_vtable_0000DFA0 *p, u8 s) { p->m_a4 = s; p->m_a5 = 0; p->m_a6 = 0; }
extern "C" void sub_DllSkyTrip_0000A488(Unk_DllSkyTrip_vtable_0000DFA0 *param_1)
{
  Unk_DllSkyTrip_vtable_0000DFA0 *param_1_c = param_1;
  
  int iVar2;
  
  u8 bVar1 = param_1_c->m_a5;
  if (bVar1 == 0) {
    sub_DllSkyTrip_00000438(param_1_c->m_13c,0,0x15, 0);
    sub_DllSkyTrip_00000438(param_1_c->m_13c,0,0x17, 0);
    sub_DllSkyTrip_00006218(param_1_c,0);
    param_1_c->m_a5 = param_1_c->m_a5 + 1;
    return;
  }
  if (bVar1 == 1) {
    iVar2 = sub_DllSkyTrip_000006E8(param_1_c->m_13c);
    sub_DllSkyTrip_000006F0(param_1_c->m_13c);
    if (iVar2 == 0) {
      sub_DllSkyTrip_000005E8(param_1_c->m_b8,1);
      sub_DllSkyTrip_000006F8(param_1_c->m_b8);
      sub_DllSkyTrip_000006E0(param_1_c->m_b8);
      param_1_c->m_a5 = param_1_c->m_a5 + 1;
      return;
    }
  }
  else if ((bVar1 == 2) && (iVar2 = sub_DllSkyTrip_000006E0(param_1_c->m_b8), iVar2 != 2)) {
    sub_DllSkyTrip_000005E8(param_1_c->m_b8,0);
    sub_DllSkyTrip_00006218(param_1_c,0xffffffff);
    if (!(iVar2 == 0)) {
      sub_DllSkyTrip_00000438(param_1_c->m_13c,0,0x15,1);
      sub_DllSkyTrip_00000438(param_1_c->m_13c,0,0x17,1);
      param_1_c->m_a4 = 2;
      param_1_c->m_a5 = 0;
      param_1_c->m_a6 = 0;
    }
    else {
      Set_0000A488(param_1_c, 4);
      return;
    }
  }
  return;
}

