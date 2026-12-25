//! DllField:0x0006F574 sub_DllField_0006F574
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AFBC.h"
#include "DllField/Unk_000C3168.h"
#include "DllField/Unk_DllField_9E060_Parts.h"
#include "DllField/sub_DllField_00003CC0.h"

extern "C" u32 sub_DllField_0006F574(Unk_DllField_vtable_0010AFBC *self)
{
    Unk_DllField_AA50Req *req = self->m_28;
    u32 *words = reinterpret_cast<u32 *>(req);
    words[0] = 0;
    words[1] = 0;
    words[2] = 0;
    words[3] = 0;
    words[4] = 0;
    words[5] = 0;
    req->m_00word = self->m_2c;
    req->m_11 = 1;
    req->m_13 = 1;
    req->m_04heap = sub_DllField_00000278(0xed);
    req->m_08heap = sub_DllField_00000278(0xee);
    req->m_10 = 1;
    Unk_000C3168_Obj *obj = sub_DllField_00003CC0(static_cast<Unk_000C3168_Src *>(self->m_1c), req);
    self->m_20 = obj;
    obj->Unk2(self->m_1c);
    return 4;
}
