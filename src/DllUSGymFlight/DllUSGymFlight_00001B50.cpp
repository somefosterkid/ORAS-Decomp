//! DllUSGymFlight:0x00001B50 sub_DllUSGymFlight_00001B50
#include "types.h"
#include "DllField/Unk_Field36.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000208.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000210.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000218.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000220.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000228.h"

extern "C" void sub_DllUSGymFlight_00001B50(Unk_DllUSGymFlightVtable_00009848 *object) {
    Unk_DllUSGymFlight_Rec_00000218 rec;
    Unk_F36Pair34 object2;
    FieldMoveActor *actor;
    s32 value;
    s32 key;
    FieldMgr60 *table;
    s32 count;
    Unk_DllUSGymFlight_Obj_00001838 *obj;

    table = sub_DllUSGymFlight_00000208(object->m_8);
    count = 0;
    obj = object->m_8->m_10c;
    value = obj->m_7c;
    key = value;
    do {
        actor = sub_DllUSGymFlight_00000210(table, count + 1);
        if (actor != 0) {
            rec.m_0 = 0;
            rec.m_4.x = 0.0f;
            rec.m_4.y = 0.0f;
            rec.m_4.z = 0.0f;
            rec.m_14.x = 0.0f;
            rec.m_14.y = 0.0f;
            rec.m_14.z = 1.0f;
            rec.m_20.x = 0.0f;
            rec.m_20.y = 1.0f;
            rec.m_20.z = 0.0f;
            sub_DllUSGymFlight_00000218(&object2, key, obj, &rec);
            sub_DllUSGymFlight_00000220(actor, &object2);
            sub_DllUSGymFlight_00000228(actor);
        }
        count += 1;
    } while (count < 8);
}
