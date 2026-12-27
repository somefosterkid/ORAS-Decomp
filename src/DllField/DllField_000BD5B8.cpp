//@flags: fpreg
//! DllField:0x000BD5B8 sub_DllField_000BD5B8
#include "types.h"
#include <string.h>
#include "DllField/Unk_DllField_vtable_0010AE18.h"

extern "C" void sub_DllField_00000808(u32 *link);
#include "proto/sub_DllField_00003C78.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "proto/sub_DllField_00005438.h"
#include "proto/sub_DllField_00003AF0.h"

static __forceinline Unk_DllField_AA50Req *FillReq(Unk_DllField_vtable_0010AE18 *self, u32 type)
{
    Unk_DllField_AA50Req *req = self->m_28;
    memset(req, 0, sizeof(*req));
    req->m_04 = self->m_2c;
    req->m_08 = self->m_58;
    req->m_0c = self->m_5c;
    req->m_10 = type;
    req->m_28 = 0x7a;
    req->m_00word = self->m_54;
    req->m_2c = 1;
    req->m_2d = 1;
    return req;
}

static __forceinline void DrawWin(Unk_DllField_vtable_0010AE18 *self, u32 one)
{
    if (self->m_64) {
        Unk_FieldUnit_0016BD7C *h = sub_DllField_000005C8(self->m_60);
        u32 v = static_cast<Unk_DllField_vtable_0010AE18_Poly *>(self->m_48)->vf4();
        Unk_PssVec rect;
        rect = static_cast<Unk_DllField_vtable_0010AE18_Poly *>(self->m_48)->vf0();
        sub_DllField_00005438(h, &rect, v, one);
        sub_DllField_00003AF0(self->m_24win, 1);
    }
}

extern "C" void sub_DllField_000BD5B8(Unk_DllField_vtable_0010AE18 *self)
{
    Unk_DllField_AA50Req *req = FillReq(self, 3);
    sub_DllField_00000808(&self->m_08.m_00);
    Unk_DllField_AA50Sub *job = sub_DllField_00003C78(self->m_1csrc, req);
    self->m_20 = job;
    job->v8(self->m_1c);
    DrawWin(self, 1);
}
