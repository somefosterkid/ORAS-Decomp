//@flags: O2
//! DllUSGymFlight:0x00001AB0 sub_DllUSGymFlight_00001AB0
#include "types.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000180.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000198.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000278.h"

extern "C" u8 sub_DllUSGymFlight_00001AB0(Unk_DllUSGymFlightVtable_00009848 *object)
{
  GymFlightActor *actor;
  u8 value [4];
  u8 value2 [12];
  u8 value3 [4];
  u8 value4 [4];

  actor = sub_DllUSGymFlight_00000180(object->m_8);
  sub_DllUSGymFlight_00000278(actor,value2,value3,value,value4);
  if (((object->m_b8.m_block != 0) && (object->m_b8.m_block->m_type == 0)) &&
     ((value[0] == '\x05' || value[0] == '\a' ||
      (value[0] == '\x04' || value[0] == '\x06')))) {
    value[0] = sub_DllUSGymFlight_00000198(static_cast<Unk_Record*>(actor->m_c));
  }
  return value[0];
}
