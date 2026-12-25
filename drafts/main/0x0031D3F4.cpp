//@flags: fpreg
//! 0x0031D3F4 _ZN2nw3gfx9SceneNodeD1Ev
#define NW_GFX_OWN_SCENENODE_DTOR
#include "nw_gfx_SceneNodeDtor.h"

nw::gfx::SceneNode::~SceneNode() {
        SceneNode *self;
    if (m_Parent != 0) {
        self = this;
        const int &shorter = DetachChild(m_Parent, self);   // the reference keeps the 0 / 1 of the game
        if (shorter) {
            self->m_Parent = 0;
        }
    }
    DestroyNodeBuffer(this->m_Buffer34);
}
