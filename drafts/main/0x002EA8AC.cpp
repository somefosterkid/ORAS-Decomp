//@flags: fpreg
//! 0x002EA8AC _ZN2nw3gfx19ParticleSetDtorViewD1Ev
#include "nw_gfx_SceneNodeDtor.h"

nw::gfx::ParticleSetDtorView::~ParticleSetDtorView() {
    for (ParticleSetWorkA *it = m_WorkA.m_Elements, *end = m_WorkA.m_End; end != it; ++it) {
        if (it->m_IsAllocated) {
            m_Allocator->Free(it->m_Memory);
            it->m_Memory = 0;
        }
    }
    for (ParticleSetReference *it = m_WorkB.m_Elements, *end = m_WorkB.m_End; it != end; ++it) {
        if (it->m_IsResOwner) {
            m_Allocator->Free(it->m_Res);
            it->m_Res = 0;
        }
    }
    if (m_Object4C != 0) {
        DestroyGfxObject(m_Object4C);
        m_Object4C = 0;
    }
}
