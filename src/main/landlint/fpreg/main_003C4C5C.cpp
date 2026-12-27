//@flags: fpreg
//! 0x003C4C5C sub_main_003C4C5C
#include "types.h"
#include "main/sub_main_003C4C5C.h"
static __forceinline void Piece1(Unk_main_vtable_005DED90_D8 *p, f32 time, f32 val1) { const f32 & one = 1.0f ; p -> m_18 = val1 ; f32 h0 = one / time ; p -> m_1c = h0 ; }
extern "C" void sub_main_003C4C5C(Unk_main_vtable_005DED90_D8 *p, Unk_main_vtable_005DED90_D8 *mode, f32 time)
{
    p->m_14 = time;
    p->m_21 = 0;
    if (mode != 0) {
        if (p->m_c == 0) {
            s32 i = 0;
            while (i < p->m_20) {
                Unk_InterestPos003C31B0 *dst;
                const Unk_InterestPos003C31B0 *src;
                dst = &p->m_10[i]->m_pos;
                src = sub_main_002DB3DC();
                i++;
                dst->m_0 = src->m_0;
                dst->m_4 = src->m_4;
                dst->m_8 = src->m_8;
            }
        }
        p->m_21 = 1;
    } else {
        if (p->m_c != 0) {
            Piece1(p, time, 0.0f);
        }
    }
    p->m_c = mode;
    p->m_22 = 0;
}
