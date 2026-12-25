//@flags: fpreg
//! 0x00346E28 sub_main_00346E28
#include "types.h"
#include "Unk_main_vtable_005DD044.h"
#include "Unk_Req_0036DC68.h"
#include "proto/sub_00126174.h"

#include "Unk_Rec28_0036DC68.h"
extern "C" void sub_main_00139DA4(void *);

extern "C" void *sub_main_0012BB4C(Unk_main_Heap *, u32, u32);
extern "C" s32 sub_main_0036DC68(void *, Unk_Req_0036DC68 *);
extern "C" s32 sub_main_0036DFA4(void *, Unk_Req_0036DFA4 *);

extern "C" bool sub_main_00346E28(Unk_main_vtable_005DD044 *self, Unk_Rec28_Source *src, s32 arg2, s32 arg3, u8 arg4) {
    if (self->m_34 == 0) {
        sub_00126174(0, 0, 0);
        return false;
    }
    self->m_4 = 0;
    if (self->m_24 == 0) {
        if (self->m_20 != 0) {
            sub_main_00139DA4(self->m_20);
            self->m_20 = 0;
        }
        self->m_30 = 0;
        self->m_4 = 0;
        Unk_Req_0036DC68 req;
        req.m_4 = arg2;
        req.m_8 = arg3;
        req.m_c = arg4;
        req.m_10 = src->vf13();
        req.m_14 = src;
        req.m_18 = self->m_2c;
        req.m_1c = self->m_28;
        req.m_20 = &self->m_20;
        req.m_24 = &self->m_30;
        return sub_main_0036DC68(self->m_34, &req) != 0;
    } else {
    if (self->m_20 == 0) {
        self->m_20 = sub_main_0012BB4C(self->m_2c, self->m_24, self->m_28);
    }
    Unk_Req_0036DFA4 req;
    req.m_4 = arg2;
    req.m_8 = arg3;
    req.m_c = arg4;
    req.m_10 = src->vf13();
    req.m_14 = src;
    req.m_18 = self->m_20;
    req.m_1c = self->m_24;
    req.m_20 = &self->m_30;
    return sub_main_0036DFA4(self->m_34, &req) != 0;
    }
}
