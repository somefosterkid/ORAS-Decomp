//@flags: fpreg
//! DllField:0x000BF058 sub_DllField_000BF058
#include "types.h"
#include <string.h>
#include "DllField/Unk_DllField_vtable_0010AE70.h"

extern "C" void sub_DllField_00000808(u32 *link);
extern "C" Unk_DllField_AA50Sub *sub_DllField_00003C78(void *src, Unk_DllField_AA50Req *req);
extern "C" u32 sub_DllField_000005C8(u32 handle);
extern "C" void sub_DllField_00005470(u32 h, const Unk_PssVec *rect, u32 a2, u32 a3);
#include "proto/sub_DllField_00003AF0.h"

static __forceinline Unk_DllField_AA50Req *FillReq(Unk_DllField_vtable_0010AE70 *self, u32 type)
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

static __forceinline void DrawWin(Unk_DllField_vtable_0010AE70 *self, u32 one)
{
    if (self->m_64) {
        u32 h = sub_DllField_000005C8(self->m_60);
        u32 v = static_cast<Unk_DllField_vtable_0010AE70_Poly *>(self->m_44)->vf4();
        Unk_PssVec rect;
        rect = static_cast<Unk_DllField_vtable_0010AE70_Poly *>(self->m_44)->vf0();
        sub_DllField_00005470(h, &rect, v, one);
        sub_DllField_00003AF0(self->m_24win, 1);
    }
}

extern "C" void sub_DllField_000BF058(Unk_DllField_vtable_0010AE70 *self)
{
    Unk_DllField_AA50Req *req = FillReq(self, 3);
    sub_DllField_00000808(&self->m_08.m_00);
    Unk_DllField_AA50Sub *job = sub_DllField_00003C78(self->m_1c, req);
    self->m_20 = job;
    job->v8(self->m_1c);
    DrawWin(self, 1);
}
