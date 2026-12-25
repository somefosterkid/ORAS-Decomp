//@flags: fpreg
//! 0x0039D160 sub_main_0039D160
#include "types.h"
#include "Unk_main_vtable_005DE120.h"
#include "main/Unk_0039D160.h"

extern "C" void sub_main_0039D160(Unk_main_vtable_005DE120 *self, f32 step)
{
    void **it = self->m_88->m_begin;
    void **end = self->m_88->m_end;
    if (it != end) {
        do {
            Unk_0039D160_ItemA *item = static_cast<Unk_0039D160_ItemA *>(*it);
            Unk_main_BoundAnimFrame *anim = &item->m_frame;  // needed for the match
            f32 frame = anim->m_play(item->m_frame.m_arg, anim->m_start, anim->m_end, step);
            ++it;
            anim->m_last = anim->m_frame;
            anim->m_frame = frame;
        } while (it != end);
    }
    it = self->m_8c->m_begin;
    end = self->m_8c->m_end;
    if (it != end) {
        do {
            Unk_0039D160_ItemB *item = static_cast<Unk_0039D160_ItemB *>(*it);
            Unk_main_BoundAnimFrame *anim = &item->m_frame;  // needed for the match
            f32 frame = anim->m_play(item->m_frame.m_arg, anim->m_start, anim->m_end, step);
            ++it;
            anim->m_last = anim->m_frame;
            anim->m_frame = frame;
        } while (it != end);
    }
}
