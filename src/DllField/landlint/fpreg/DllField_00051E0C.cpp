//@flags: fpreg
//! DllField:0x00051E0C sub_DllField_00051E0C
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "Unk_Rec13_DllField_00002968.h"
#include "Unk_main_vtable_005DF0C4.h"
#include "HeapNew.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "DllField/sub_DllField_00002968.h"
#include "proto/sub_DllField_00002940.h"

extern "C" u32 sub_DllField_00051E0C(AMX *amx, const cell *params)
{
    Unk_Rec13_DllField_00002968 rec;
    rec.m_0 = params[1];
    rec.m_1 = params[2];
    rec.m_2 = params[3];
    rec.m_3 = params[4];
    rec.m_4 = params[5];
    rec.m_5 = params[6];
    rec.m_C = params[7];
    rec.m_6 = params[8];
    rec.m_7 = params[9];
    rec.m_8 = params[10];
    rec.m_A = params[11];
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    void *manager = work->m_sys0C->m_18;
    void *events = manager;  // needed for the match
    Unk_DllField_EffectWork *current = sub_DllField_00001048();
    Unk_main_vtable_005DF0C4 *event = new (sub_DllField_00000C18(events)) Unk_main_vtable_005DF0C4(sub_DllField_00000C18(events));
    sub_DllField_00000C28(events, event);
    sub_DllField_00002940(current);
    Unk_main_vtable_005DF0C4 *sent = event;  // needed for the match
    sub_DllField_00002968(sent, &rec);
    sub_DllField_00002940(work);
    return 0;
}
