//@flags: fpreg
//! 0x0036CC10 sub_main_0036CC10
#include "types.h"
#include "main/Unk_main_FileTask_0036CCE4.h"
#include "main/Unk_sub_main_0036CAC8_Obj.h"
#include "main/sub_main_001F46D8.h"
#include "main/sub_main_001F4774.h"
#include "main/sub_main_001F4808.h"
#include "main/sub_main_0036D1BC.h"
#include "main/sub_main_0036D2F8.h"

extern "C" s32 sub_main_0036CC10(Unk_sub_main_0036CAC8_Obj* self, s32 value, s32 value2)
{
    s32 id0 = self->m_0;
    s32 id1 = self->m_4;
    s32 t = sub_main_001F46D8(data_006173F0.m_60, value, id0, id1);
    self->m_468 = t;
    if ((s32)(t & 0x80000000) < 0) {
        s32 t_in_2 = t;
        s32 r = sub_main_0036D1BC(self, t_in_2);
        if (r != 2) {
            if (r != 9 && r != 7) {
                return r;
            }
            t = sub_main_001F4808(self->m_0, self->m_4);
            self->m_468 = t;
        }
        if (r == 2 || (s32)(t & 0x80000000) >= 0) {
            t = sub_main_001F4774(self->m_0, self->m_4, value, value2, self->m_8, self->m_c);
            self->m_468 = t;
        }
        s32 t_in = t;
        u64 ret = sub_main_0036D2F8(self, t_in);
        u32 lo = (u32)ret;
        if (lo != 0) {
            return (s32)lo;
        }
        t = sub_main_001F46D8(data_006173F0.m_60, (s32)(u32)(ret >> 32), self->m_0, self->m_4);
        self->m_468 = t;
        if ((s32)(t & 0x80000000) >= 0) {
            return 0;
        }
        s32 result = t;  // needed for the match
        return sub_main_0036D1BC(self, result);
    }
    return 0;
}
