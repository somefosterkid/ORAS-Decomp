//@flags: O2
//! DllField:0x0006C6AC sub_DllField_0006C6AC
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AB68.h"
#include "DllField/Unk_sub_DllField_0006B910_Arg0.h"
#include "DllField/Unk_DllField_000B9614.h"
#include "DllField/Unk_DllField_PmnGameData.h"
#include "DllField/sub_DllField_00071260.h"
#include "DllField/sub_DllField_00070CA8.h"
#include "DllField/sub_DllField_00003B98.h"

extern "C" void sub_DllField_0006C6AC(Unk_sub_DllField_0006B910_Arg0 *value) {
    Unk_DllField_vtable_0010AB68 *object;
    f32 value2;
    f32 value3;
    f32 value4;
    f32 value5;
    f32 value6;
    Unk_DllField_AB68Req *req;

    if (value->m_20 != 0) {
        sub_DllField_00071260(value->m_20);
    }
    object = new (value->m_4) Unk_DllField_vtable_0010AB68;
    value5 = value->m_1c;
    value6 = value->m_28;
    value2 = value->m_2c;
    value4 = value->m_c;
    value3 = value->m_24;
    Unk_000C3168_Src *src = value->m_10;
    Unk_DllField_vtable_0010AB68 *object2 = object;  // needed for the match
    s32 value7 = value->m_8;
    s32 value8 = value->m_14;
    sub_DllField_00070CA8(object2, src, value7, value8, value->m_30);
    Unk_DllField_000B9614_Field1C *d = object2->m_18->m_1c;
    object2->m_3c = object2->m_18->m_40;
    object2->m_40 = &d->m_0->m_15394;
    object2->m_54 = value6;
    object2->m_44 = value5;
    object2->m_4c = value4;
    object2->m_50 = value3;
    object2->m_58 = value2;
    object2->m_48 = object2->m_18->m_38;
    req = static_cast<Unk_DllField_AB68Req *>(object2->m_28any);
    req->m_00word = 0;
    req->m_04 = 0;
    req->m_08 = 0;
    req->m_0c = 0;
    req->m_10 = 0;
    req->m_00 = 0;
    req->m_04 = object2->m_3c;
    req->m_08 = object2->m_40;
    req->m_0c = object2->m_2c;
    Unk_DllField_AA50Sub *object3 = sub_DllField_00003B98(object2->m_1c, req);
    object2->m_20 = object3;
    object3->v8(object2->m_1c);
    object2->m_38 = 0;
    value->m_430proc = object2;
}
