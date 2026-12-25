//! DllUSGymFlight:0x000011E0 sub_DllUSGymFlight_000011E0
#include "types.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000230.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000238.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000240.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000248.h"

extern "C" void sub_DllUSGymFlight_000011E0(Unk_DllUSGymFlightVtable_00009848 *arg0, s32 arg1, Vec3 *arg2) {
    void *temp_r5;
    GymFlightModel *temp_r4;

    if (arg0->m_1c == 0) {
        return;
    }
    temp_r5 = sub_DllUSGymFlight_00000230(arg0->m_8)->m_34;
    temp_r4 = arg0->m_1c[arg1];
    if (temp_r4 != 0) {
        sub_DllUSGymFlight_00000238(temp_r5, temp_r4, 0);
        sub_DllUSGymFlight_00000240(temp_r5, temp_r4, 0);
        sub_DllUSGymFlight_00000248(temp_r4, arg2);
    }
}
