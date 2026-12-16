#include "DllField/FieldNetReq.h"

//! DllField:0x0006F11C f_DllField_0006F11C
bool f_DllField_0006F11C(FieldNetOwnerA* o)
{
    FieldNetReqA* req = o->m_28;
    sub_003016E0(req, sizeof(FieldNetReqA));
    req->m_04 = o->m_2c;
    req->m_10 = o->m_68;
    req->m_14 = o->m_6c;
    req->m_08 = (o->m_5c == 4) ? 3 : 1;
    req->m_00 = o->m_70;
    req->m_18 = 0;
    if (!o->m_78.IsValid()) {
        req->m_0c = 0;
    } else {
        if (o->m_5c != 4) {
            o->m_bc = 1;
            o->m_88 = o->m_78;
            return false;
        }
        req->m_0c = 1;
        req->m_28 = o->m_78;
    }
    Unk_DllField_00070654* obj = sub_0036AE94(o->m_1c, req);
    o->m_20 = obj;
    Unk_DllField_00070654* obj_c = obj;
    obj_c->vf2(o->m_1c);
    o->m_70->f_DllField_00070EEC(obj->f_DllField_00070654());
    return true;
}
