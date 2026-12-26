//@flags: fpregO2
//! 0x002F01CC _ZN24Unk_main_vtable_005DB58C10ChangeAnimEPKN2nw3gfx11ResAnimDataE
#include "types.h"
#include "Unk_main_vtable_005DB58C.h"

bool Unk_main_vtable_005DB58C::ChangeAnim(const nw::gfx::ResAnimData *animData) {
    const nw::gfx::ResAnimData *animData_s = animData;
    const f32 zero = 0.0f;
    m_AnimData = animData;
    m_Controller.m_StepFrame = 1.0f;
    m_Controller.m_StartFrame = zero;
    m_Controller.m_EndFrame = animData->m_FrameSize;
    m_Controller.m_Frame.m_PreviousFrame = zero;
    m_Controller.m_Frame.m_Frame = zero;
    switch (animData_s->m_LoopMode) {
    case 0:
        m_Controller.m_Policy = sub_003372A0;
        break;
    case 1:
        m_Controller.m_Policy = sub_00337214;
        break;
    }
    m_IsBound = true;
    nw::gfx::AnimGroup *group = m_AnimGroup;
    vf4();
    bool bound = Bind(group);
    nw::ut::ResizeArray(m_Results, animData_s->m_MemberCount);
    if (!m_59 && m_Work != 0) {
        m_Allocator->Free(m_Work);
        m_Work = 0;
        if (animData_s->m_MemberCount != 0) {
            m_Work = m_Allocator->Alloc(GetWorkSize(), 4);
            sub_002F09AC(this);
        }
    }
    return bound;
}
