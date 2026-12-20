//! 0x004C89BC sub_main_004C89BC
#include "types.h"
#include "main/Unk_sub_main_004C89BC_Arg0.h"
#include "main/Vec2.h"
extern "C" void *sub_main_004C9140(void *, s32);
extern "C" s32 sub_main_0032A5F8(void *, nw::lyt::Vec2 *);
extern "C" bool sub_main_004C89BC(Unk_sub_main_004C89BC_Arg0 *self, s32 x, s32 y, s32 id) {
    void *obj = sub_main_004C9140(self->m_4, id);
    nw::lyt::Vec2 pos;
    pos.x = (f32)(x - 0xa0);
    pos.y = (f32)(0x78 - y);
    return sub_main_0032A5F8(obj, &pos) != 0;
}
