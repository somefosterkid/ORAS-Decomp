//@flags: fpreg
//! DllPuzzle:0x00001AC4 sub_DllPuzzle_00001AC4
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_this_00001AC4.h"
#include "DllPuzzle/Unk_DllPuzzle_00007434.h"
#include "DllPuzzle/sub_DllPuzzle_000002D8.h"
#include "DllPuzzle/sub_DllPuzzle_000002E0.h"
#include "DllPuzzle/sub_DllPuzzle_000002E8.h"
#include "DllPuzzle/sub_DllPuzzle_000002F0.h"
#include "DllPuzzle/sub_DllPuzzle_000002F8.h"
#include "DllPuzzle/sub_DllPuzzle_00000300.h"
#include "DllPuzzle/sub_DllPuzzle_00000308.h"
#include "DllPuzzle/sub_DllPuzzle_00000310.h"
#include "DllPuzzle/sub_DllPuzzle_00000318.h"
extern "C" const s32 data_DllPuzzle_0000F1EC[];
extern "C" void sub_DllPuzzle_00001AC4(Unk_DllPuzzle_this_00001AC4 *self)
{
    Unk_DllPuzzle_00007434_Info *kindp = self->m_8->m_2c;
    u32 kind = kindp->m_0;
    if (kind == 3) {
        kind = kindp->m_1;
    }
    if (kind >= 3U) {
        sub_DllPuzzle_000002D8(0, 0, 0);
    }
    s32 limit = data_DllPuzzle_0000F1EC[kind];
    if (self->m_8->m_2c->m_4 < limit) {
        f32 step = limit * (1.0f / 30.0f) * (1.0f / 60.0f);
        const f32 k = 1.0f / 60.0f;
        s32 ms = (s32)(sub_DllPuzzle_000002E0(&self->m_18) + 720.0f / step * 3.333333588e+01f);
        sub_DllPuzzle_000002E8(&self->m_18, ms % 1000);
        if (ms >= 1000) {
            s32 sec = (s32)(ms * 0.001f + sub_DllPuzzle_000002F0(&self->m_18));
            sub_DllPuzzle_000002F8(&self->m_18, sec % 60);
            if (sec >= 60) {
                s32 min = (s32)(sec * k + sub_DllPuzzle_00000300(&self->m_18));
                sub_DllPuzzle_00000308(&self->m_18, min % 60);
                if (min >= 60) {
                    s32 hour = (s32)(min * k + sub_DllPuzzle_00000310(&self->m_18));
                    sub_DllPuzzle_00000318(&self->m_18, hour % 24);
                }
            }
        }
    }
}
