//@flags: fpreg
//! 0x002F8098 _ZN2nw3gfx21TransformNodeDtorViewD1Ev
#define NW_GFX_OWN_TRANSFORMNODE_DTOR
#include "types.h"
#include "nw_gfx_SceneNodeDtor.h"

// The derived body runs first; the SceneNode base destructor is inlined after it by the compiler,
// as the game does (vtable stores, m_Buffer130 teardown, then the base body).
// Known gap: the game also runs a m_28/m_2c bind-table block and a children clear loop after the
// SceneNode body. Those need SceneNode/SceneObject members that are not in the headers shown, so
// they are not written here.
nw::gfx::TransformNodeDtorView::~TransformNodeDtorView() {
    DestroyNodeBuffer(m_Buffer130);
}
