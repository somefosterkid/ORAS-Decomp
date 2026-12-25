//@flags: fpreg
//! 0x0037A7BC sub_main_0037A7BC
#include "main/Unk_AnimHolder_0037A7BC.h"

static __forceinline void Part1(nw::gfx::AnimInterpolator_0037A7BC *obj1, Unk_AnimHolder_0037A7BC *obj2, s32 i_1) { obj1 -> m_anims . PushBack ( 0 ) ; obj2 -> m_interpolator -> SetWeight ( i_1 , 1.0f ) ; }
extern "C" s32 sub_main_0037A7BC(Unk_AnimHolder_0037A7BC *self, void *allocator, u8 kind, s32 count)
{
    s32 result = 0;
    if (count > 0 && (kind == 1 || kind == 2 || kind == 3 || kind == 5 || kind == 4)) {
        self->m_count = count;
        self->m_kind = kind;
        result = 1;
        if (count > 1) {
            Unk_AnimInterpolatorDesc_0037A7BC desc;
            desc.m_4 = 0;
            desc.m_count = self->m_count;
            if (kind == 1) {
                self->m_interpolator = sub_main_0030A53C(&desc, allocator, self->m_count, desc.m_4);
            } else {
                self->m_interpolator = sub_main_002FC7B0(&desc, allocator, self->m_count, desc.m_4);
            }
            if (self->m_interpolator != 0) {
                self->m_interpolator->m_ignoreNoop = 1;
                for (s32 i = 0; i < self->m_count; i++) {
                    Part1(self->m_interpolator, self, i);
                }
            }
        }
    }
    return result;
}
