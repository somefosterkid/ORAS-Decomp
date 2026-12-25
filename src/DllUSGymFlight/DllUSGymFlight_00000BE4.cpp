//@flags: fpreg
//! DllUSGymFlight:0x00000BE4 sub_DllUSGymFlight_00000BE4
#include "types.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_000001C0.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_000001C8.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_000001D0.h"

extern "C" void sub_DllUSGymFlight_00000BE4(Unk_DllUSGymFlightVtable_00009848 *param_1)
{
  GymFlightModel *piVar1;
  int iVar2;

  sub_DllUSGymFlight_000001C0(0xa002e,0);
  sub_DllUSGymFlight_000001C8(&param_1->m_38);
  iVar2 = 0;
  do {
    piVar1 = param_1->m_1c[iVar2];
    if (piVar1 != 0) {
      piVar1->Destroy();
    }
    param_1->m_1c[iVar2] = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  if (param_1->m_c != 0) {
    ::operator delete(sub_DllUSGymFlight_000001D0(param_1->m_c));
  }
  param_1->m_c = 0;
  return;
}
