//@flags: fpreg
//! 0x002F8098 _ZN2nw3gfx21TransformNodeDtorViewD1Ev
#define NW_GFX_OWN_TRANSFORMNODE_DTOR
#include "nw_gfx_SceneNodeDtor.h"

nw::gfx::TransformNodeDtorView::~TransformNodeDtorView() {
    DestroyNodeBuffer(m_Buffer130);
}
