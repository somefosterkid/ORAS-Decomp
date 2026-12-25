//@flags: O2
//! DllUSGymFlight:0x00001AB0 sub_DllUSGymFlight_00001AB0
#include "types.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000180.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000198.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000278.h"

extern "C" u8 sub_DllUSGymFlight_00001AB0(Unk_DllUSGymFlightVtable_00009848 *param_1)
{
  GymFlightActor *iVar1;
  u8 acStack_24 [4];
  u8 auStack_20 [12];
  u8 auStack_14 [4];
  u8 auStack_10 [4];

  iVar1 = sub_DllUSGymFlight_00000180(param_1->m_8);
  sub_DllUSGymFlight_00000278(iVar1,auStack_20,auStack_14,acStack_24,auStack_10);
  if (((param_1->m_b8.m_block != 0) && (param_1->m_b8.m_block->m_type == 0)) &&
     ((acStack_24[0] == '\x05' || acStack_24[0] == '\a' ||
      (acStack_24[0] == '\x04' || acStack_24[0] == '\x06')))) {
    acStack_24[0] = sub_DllUSGymFlight_00000198(static_cast<Unk_Record*>(iVar1->m_c));
  }
  return acStack_24[0];
}
