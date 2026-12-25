//@flags: fpreg
//! DllField:0x000BC534 sub_DllField_000BC534
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010ADEC.h"
#include "Unk_FieldUnit_0016BD7C.h"

extern "C" Unk_Key16_0016BD7C sub_DllField_000005A0(Unk_FieldUnit_0016BD7C *unit);
extern "C" Unk_FieldUnit_0016BD7C *sub_DllField_000005E8(u32 handle, const Unk_Key16_0016BD7C *key);
extern "C" s32 sub_DllField_00000808(u32 *link);
extern "C" Unk_DllField_AA50Sub *sub_DllField_00003C78(void *src, Unk_DllField_AA50Req *req);

extern "C" bool sub_DllField_000BC534(Unk_DllField_vtable_0010ADEC *self)
{
    Unk_DllField_AA50Req *req = self->m_28;
    req->Clear();
    Unk_Key16_0016BD7C key;
    key = sub_DllField_000005A0(self->m_6c);
    Unk_FieldUnit_0016BD7C *found = sub_DllField_000005E8(self->m_58, &key);
    if (found) {
        req->m_18 = sub_DllField_000005A0(self->m_6c);
        req->m_10 = 1;
        req->m_28 = 0xbe;
        req->m_04 = self->m_2c;
        req->m_08 = self->m_5c;
        req->m_0c = self->m_60;
        req->m_00word = self->m_54;
        req->m_2c = 1;
        req->m_2d = 0;
        Unk_DllField_AA50Sub *job = sub_DllField_00003C78(self->m_1c, req);
        self->m_70 = job;
        self->m_20 = job;
        job->v8(self->m_1c);
        sub_DllField_00000808(&self->m_08.m_00);
        return true;
    }
    return false;
}
