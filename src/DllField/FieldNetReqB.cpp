//@flags: fpreg
#include "DllField/FieldNetReq.h"

//! DllField:0x0006F3E4 f_DllField_0006F3E4
void f_DllField_0006F3E4(FieldNetOwnerB* o, s32 arg)
{
    FieldNetReqB* req = o->m_28;
    req->m_00 = 0;
    req->m_04 = 0;
    req->m_08 = 0;
    req->m_0c = 0;
    req->m_10 = 0;
    req->m_14 = 0;
    req->m_18 = 0;
    req->m_1c = 0;
    req->m_20 = 0;
    req->m_24 = 0;
    req->m_00 = o->m_2c;
    req->m_04 = o->m_68;
    req->m_08 = o->m_6c;
    req->m_10 = sub_00151D10(o->m_64, &o->m_78);
    req->m_14 = o->m_18->m_1c->m_00 + 0x3800 + 0x194;
    req->m_18 = o->m_18->m_1c->m_14;
    req->f_24 = sub_003E1CC0();
    if (arg == 0) {
        req->f_0c = 1;
    } else {
        req->f_0c = 0;
        u8* d = &req->m_1c_b[2];
        f_DllField_0007AFC4(d, arg);
    }
    Unk_DllField_00070654* obj = sub_0036AB8C(o->m_1c, req);
    o->m_20 = obj;
    obj->vf2(o->m_1c);
}
