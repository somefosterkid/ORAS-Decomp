//@flags: fpreg
//! DllUSGymFlight:0x00000BE4 sub_DllUSGymFlight_00000BE4
#include "types.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_000001C0.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_000001C8.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_000001D0.h"

extern "C" void sub_DllUSGymFlight_00000BE4(Unk_DllUSGymFlightVtable_00009848 *object)
{
  int index;

  sub_DllUSGymFlight_000001C0(0xa002e,0);
  sub_DllUSGymFlight_000001C8(&object->m_38);
  index = 0;
  do {
    if (object->m_1c[index] != 0) {
      object->m_1c[index]->Destroy();
    }
    object->m_1c[index] = 0;
    index = index + 1;
  } while (index < 7);
  if (object->m_c != 0) {
    ::operator delete(sub_DllUSGymFlight_000001D0(object->m_c));
  }
  object->m_c = 0;
  return;
}
