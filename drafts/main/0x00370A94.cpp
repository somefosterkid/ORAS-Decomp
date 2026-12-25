//@flags: fpreg
#include "types.h"
#include "main/Unk_PaneAnims.h"
#include "proto/sub_0016B670.h"
#include "proto/sub_0011DA9C.h"

//! 0x00370A94 sub_main_00370A94
extern "C" void sub_main_00370A94(Unk_PaneAnimOwner *self, u32 id)
{
    if (sub_0016B670(self->m_5c->m_0, id) == 0) sub_0011DA9C(self->m_5c->m_0, id, 1);
    self->m_5c->m_0->SetPlaying(id, true);
    self->m_5c->m_0->SetSpeed(1.5f);
    self->m_5c->m_0->SetFrame(id, 0.0f);
}
