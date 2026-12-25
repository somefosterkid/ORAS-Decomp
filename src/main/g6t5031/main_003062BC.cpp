//@flags: fpreg
//! 0x003062BC sub_main_003062BC
#include "types.h"
#include "Unk_main_vtable_005DBA14.h"
#include "main/sub_main_00540D28.h"

extern "C" void sub_main_003062BC(Unk_main_vtable_005DBA14 *self, const nw::gfx::ResAnimData *animData) {
    if (!self->m_59 && self->m_Cache.m_Elements != self->m_Cache.m_End) {
        sub_main_00540D28(&self->m_Cache, animData->m_MemberCount);
    }
    self->m_AnimData = animData;
    self->m_Controller.m_StepFrame = 1.0f;
    self->m_Controller.m_StartFrame = 0.0f;
    self->m_Controller.m_EndFrame = animData->m_FrameSize;
    self->m_Controller.m_Frame.m_PreviousFrame = 0.0f;
    self->m_Controller.m_Frame.m_Frame = 0.0f;
    u8 mode = animData->m_LoopMode;
    if (mode == 0 || mode == 1) {
        Unk_main_vtable_005DC980::PlayPolicy policy = mode == 0 ? sub_003372A0 : sub_00337214;
        Unk_main_vtable_005DC980::PlayPolicy *slot = &self->m_Controller.m_Policy;
        *slot = policy;
    }
    bool *bound = &self->m_IsBound;
    *bound = true;
    nw::gfx::AnimGroup *group = self->m_AnimGroup;
    self->vf4();
    self->Bind(group);
}
