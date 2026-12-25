//! 0x0036CAC8 sub_main_0036CAC8
#include "types.h"
#include "main/Unk_sub_main_0036CAC8_Obj.h"
#include "main/sub_main_001F4808.h"
#include "main/sub_main_0036D3EC.h"

static __forceinline s32 Handle(Unk_sub_main_0036CAC8_Obj *self, s32 r) {
    if ((s32) (r & 0x80000000) >= 0) {
        return 0;
    }
    return sub_main_0036D3EC(self, r);
}

extern "C" s32 sub_main_0036CAC8(Unk_sub_main_0036CAC8_Obj *self) {
    s32 r = sub_main_001F4808(self->m_0, self->m_4);
    self->m_468 = r;
    return Handle(self, r);
}
