//! DllUSGymFlight:0x00001B50 sub_DllUSGymFlight_00001B50
#include "types.h"
#include "DllField/Unk_Field36.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000208.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000210.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000218.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000220.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000228.h"

extern "C" void sub_DllUSGymFlight_00001B50(Unk_DllUSGymFlightVtable_00009848 *arg0) {
    Unk_DllUSGymFlight_Rec_00000218 sp0;
    Unk_F36Pair34 sp30;
    FieldMoveActor *temp_r0;
    s32 temp_r7;
    s32 temp_r7_c;
    FieldMgr60 *temp_r8;
    s32 var_r4;
    Unk_DllUSGymFlight_Obj_00001838 *temp_r6;

    temp_r8 = sub_DllUSGymFlight_00000208(arg0->m_8);
    var_r4 = 0;
    temp_r6 = arg0->m_8->m_10c;
    temp_r7 = temp_r6->m_7c;
    temp_r7_c = temp_r7;
    do {
        temp_r0 = sub_DllUSGymFlight_00000210(temp_r8, var_r4 + 1);
        if (temp_r0 != 0) {
            sp0.m_0 = 0;
            sp0.m_4.x = 0.0f;
            sp0.m_4.y = 0.0f;
            sp0.m_4.z = 0.0f;
            sp0.m_14.x = 0.0f;
            sp0.m_14.y = 0.0f;
            sp0.m_14.z = 1.0f;
            sp0.m_20.x = 0.0f;
            sp0.m_20.y = 1.0f;
            sp0.m_20.z = 0.0f;
            sub_DllUSGymFlight_00000218(&sp30, temp_r7_c, temp_r6, &sp0);
            sub_DllUSGymFlight_00000220(temp_r0, &sp30);
            sub_DllUSGymFlight_00000228(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 8);
}
