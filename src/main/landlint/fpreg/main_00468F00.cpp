//@flags: fpreg
//! 0x00468F00 sub_main_00468F00
#include "types.h"
#include "Unk_Rec28_0036DC68.h"

#include "Unk_KeyForward_00580400.h"
extern "C" s32 sub_main_0036DC68(s32 handle, Unk_Rec28_0036DC68* req);

static inline void Clear(Unk_Rec28_Tail* t) {
    t->m_0 = 0;
    t->m_4 = 0;
    t->m_8 = 0;
}
extern "C" void sub_main_00468F00(Unk_Rec28_Owner* self, Unk_Rec28_Source* src) {
    Unk_Rec28_0036DC68 req;
    req.m_0 = 0x10;
    req.m_8 = 0;
    req.m_c = 0;
    req.m_10 = 0;
    req.m_14 = 0;
    req.m_18 = 0;
    Clear(&req.m_1c);
    req.m_4 = 0xDF;
    req.m_10 = src->vf13();
    req.m_14 = src;
    req.m_18 = src;
    req.m_1c.m_0 = 0x80;
    req.m_1c.m_4 = &self->m_4;
    req.m_1c.m_8 = &self->m_8;
    if (sub_main_0036DC68(self->m_0, &req) == 0) {
        sub_00126174(0, 0, 0);
    }
}
