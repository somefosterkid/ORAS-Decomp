//@flags: fpreg
//! DllField:0x00058C90 sub_DllField_00058C90
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldScriptVm.h"
#include "DllField/FieldEffect.h"
#include "DllField/sub_DllField_00002F18.h"
#include "proto/sub_DllField_00002A58.h"
#include "proto/sub_DllField_00002A60.h"
#include "proto/sub_DllField_00002940.h"

extern "C" int sub_DllField_00058C90(FieldScriptVm *, FieldEffectRequest *req)
{
    u16 id = req->m_id;
    FieldPosXY pos = req->m_pos;
    int kind = req->m_8;
    u8 n = (req->m_14).m_0;
    bool b6 = (req->m_14).m_4 != 0;
    bool b7 = req->m_1c != 0;
    bool b4 = req->m_20 != 0;
    Unk_DllField_EffectWork *sys = sub_DllField_00001048();
    Unk_DllField_EffectWork *sys2 = sys;  // needed for the match
    FieldSysMgr *mgr = sys2->m_0c;
    FieldEffectParam p;
    p.m_4 = kind;
    FieldPosXY pos2 = pos;  // needed for the match
    p.m_8 = n;
    FieldPosXY fieldPosXY = pos2;  // needed for the match
    p.m_c = fieldPosXY;
    {  // needed for the match
        Unk_main_vtable_005D47C0 *event = sub_DllField_00002F18(mgr, id, &p, n, 0, b6, b7, !b4, 0, 0);
        if (b4) {
            sub_DllField_00002A58(sys, event);
            sub_DllField_00002A60(sys);
            sub_DllField_00002940(sys);
        } else {
            sub_DllField_00002940(sys);
        }
    }
    return 0;
}
