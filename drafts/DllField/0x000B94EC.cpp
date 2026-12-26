//@flags: fpreg
//! DllField:0x000B94EC sub_DllField_000B94EC
#include "types.h"
#include <string.h>
#include "DllField/Unk_DllField_vtable_0010AC74.h"
#include "DllField/Unk_DllField_000B9614.h"

extern "C" void sub_DllField_00000808(u32 *link);
extern "C" Unk_DllField_AA50Sub *sub_DllField_00003C78(void *src, Unk_DllField_AA50Req *req);
extern "C" u32 sub_DllField_000005C8(u32 handle);
extern "C" void sub_DllField_000051C8(u32 h, const Unk_PssVec *rect, u32 a2, u32 a3);
#include "proto/sub_DllField_00003AF0.h"

extern "C" void sub_DllField_000B94EC(Unk_DllField_vtable_0010AC74 *self)
{
    Unk_DllField_AA50Req *req = self->m_28;
    memset(req, 0, sizeof(*req));
    req->m_04 = self->m_2c;
    req->m_08 = self->m_60;
    req->m_0c = self->m_64;
    req->m_10 = 3;
    req->m_28 = 0x7a;
    { u8 on = 1; req->m_00 = self->m_58; req->m_2c = on; req->m_2d = on; }
    sub_DllField_00000808(&self->m_08.m_00);
    Unk_DllField_AA50Sub *job = sub_DllField_00003C78(self->m_1c, req);
    self->m_20 = job;
    job->v8(self->m_1c);
    const u32 &one = 1;
    if (self->m_6c) {
        u32 h = sub_DllField_000005C8(self->m_68);
        u32 v = self->m_40->vf4();
        Unk_PssVec rect;
        rect = self->m_40->vf0();
        sub_DllField_000051C8(h, &rect, v, one);
        sub_DllField_00003AF0(self->m_24win, 1);
    }
}
