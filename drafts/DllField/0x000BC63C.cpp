//! DllField:0x000BC63C sub_DllField_000BC63C
#include "types.h"
#include <string.h>
#include "DllField/Unk_DllField_vtable_0010ADEC.h"

extern "C" Unk_DllField_vtable_0010ADEC_Poly *sub_DllField_00003C78(u32, Unk_DllField_AA50Req *, s32);

extern "C" void sub_DllField_000BC63C(Unk_DllField_vtable_0010ADEC *self, s32 arg1) {
    Unk_DllField_AA50Req *req = self->m_28;
    memset(req, 0, sizeof(*req));
    u8 flag;
    if (arg1 != 200) flag = 0; else flag = 1;
    req->m_04 = self->m_2c;
    req->m_08 = self->m_5c;
    req->m_0c = self->m_60;
    req->m_10 = 3;
    req->m_28 = arg1;
    req->m_00word = self->m_54;
    req->m_2c = flag;
    req->m_2d = flag;
    Unk_DllField_vtable_0010ADEC_Poly *p = sub_DllField_00003C78(self->m_10[3], req, arg1);
    self->m_20 = p;
    p->vf2(self->m_10[3]);
}
