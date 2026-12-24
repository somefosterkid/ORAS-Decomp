//@flags: fpreg
//! 0x00326064 sub_main_00326064
#include "types.h"
#include "main/Unk_lyt_WindowContent_00326064.h"

extern "C" void sub_main_0032A3C8(Unk_lyt_Drawer *drawer, const nw::lyt::Vec2 &pos, const nw::lyt::Vec2 &size, u32 texCoordNum, u32 texCoords, const u8 *colors);

extern "C" void sub_main_00326064(Unk_lyt_WindowContent *self, Unk_lyt_Drawer *drawer, const nw::lyt::Vec2 *basePt, const Unk_lyt_FrameSize *frame, u32 alpha)
{
    self->m_164->Setup(drawer, alpha, 1);
    sub_main_0032A3C8(drawer,
                      Unk_lyt_QuadVec2(basePt->x + frame->l - self->m_138.l,
                                       basePt->y - frame->t + self->m_138.t),
                      Unk_lyt_QuadVec2(self->m_48.x - frame->l + self->m_138.l - frame->r + self->m_138.r,
                                       self->m_48.y - frame->t + self->m_138.t - frame->b + self->m_138.b),
                      self->m_159, self->m_15c, self->m_148);
}
