//! DllUSGymFlight:0x000011E0 sub_DllUSGymFlight_000011E0
#include "types.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000230.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000238.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000240.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000248.h"

extern "C" void sub_DllUSGymFlight_000011E0(Unk_DllUSGymFlightVtable_00009848 *object, s32 index, Vec3 *pos) {
    void *ptr;
    GymFlightModel *obj;

    if (object->m_1c == 0) {
        return;
    }
    ptr = sub_DllUSGymFlight_00000230(object->m_8)->m_34;
    obj = object->m_1c[index];
    if (obj != 0) {
        sub_DllUSGymFlight_00000238(ptr, obj, 0);
        sub_DllUSGymFlight_00000240(ptr, obj, 0);
        sub_DllUSGymFlight_00000248(obj, pos);
    }
}
