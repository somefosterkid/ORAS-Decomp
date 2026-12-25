//@flags: fpreg
//! 0x002FC130 _ZN2nw3gfx15ParticleEmitterD1Ev
#include "nw_gfx_SceneNodeDtor.h"

// the base classes and the frame controller are destroyed inline after this body
nw::gfx::ParticleEmitter::~ParticleEmitter() {
    if (m_Work180 != 0) {
        m_Allocator->Free(m_Work180);
    }
    if (m_Work184 != 0) {
        m_Allocator->Free(m_Work184);
    }
}
