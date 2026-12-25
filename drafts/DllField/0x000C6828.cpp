//@flags: fpreg
//! DllField:0x000C6828 sub_DllField_000C6828
#include "types.h"
#include "DllField/Unk_DllField_000C6828.h"

extern "C" void *sub_DllField_000004F0(void *owner);
extern "C" int sub_DllField_000029F8(void *sys, s32 res);
extern "C" void sub_DllField_00001988(void *sys, void *heap, s32 res, s32 flag);
extern "C" void *sub_DllField_000010A8(void *pool, int idx);
extern "C" u16 sub_DllField_00000B40(void *node);
extern "C" u8 sub_DllField_00000B38(void *node, s32 n);
extern "C" int sub_DllField_00001358(void *sys, Unk_DllField_000C6828_Req *req);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);

extern "C" void sub_DllField_000C6828(Unk_DllField_000C6828 *self)
{
    void *sys = sub_DllField_000004F0(self->m_8->m_14);
    Unk_DllField_000C6828_Req req;
    req.m_10 = self->m_4->m_8->vf13();
    req.m_14 = self->m_4->m_8;
    req.m_18 = self->m_4->m_8;
    req.m_1c = 4;
    req.m_24 = 0;
    if (sub_DllField_000029F8(sys, req.m_res4) == 0) {
        sub_DllField_00001988(sys, self->m_4->m_4, req.m_res4, 0);
    }
    for (int i = 0; i < 6; i++) {
        void *node = sub_DllField_000010A8(self->m_e8, i);
        self->m_f4[i] = 0;
        if (sub_DllField_00000B40(node) != 0 && sub_DllField_00000B38(node, 2) == 0) {
            req.m_20 = &self->m_f4[i];
            req.m_id8 = sub_DllField_00000B40(node);
            if (sub_DllField_00001358(sys, &req) == 0) {
                sub_DllField_00000330(0, 0, 0);
            }
        }
    }
}
