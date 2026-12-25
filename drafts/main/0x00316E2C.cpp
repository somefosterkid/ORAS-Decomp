//@flags: fpreg
//! 0x00316E2C _ZN2nw3gfx17SceneNode005DBCA8D1Ev
#include "types.h"
#include "nw_gfx_SceneNodeDtor.h"

namespace nw { namespace gfx {

// GfxObject is destroyed through its own virtual destructor, then freed by the allocator held at +4 (game: ldr r0,[r5,#4]).
static __forceinline void ReleaseHandle(nw::os::IAllocator *const &allocator, void *&slot) {
    sub_main_00315E68(allocator, slot);
    slot = 0;
}

static __forceinline void DestroyGfxObject(GfxObject *o) {
    o->~GfxObject();
    o->m_Allocator->Free(o);
}

// The derived body runs first; the MovePtr members, the TransformNode base and the SceneNode base are then
// destroyed by the compiler in the game's order (0x260, 0x258, vtable reset, buffer130, parent, buffer34).
SceneNode005DBCA8::~SceneNode005DBCA8() {
    {
        ResSceneNodeData *res = m_Res;
        if (res != 0 && (res->m_Type & 0x4000000a) != 0x4000000a) {
            res = 0;
        }
        if (m_IsResourceOwner && res != 0) {
            m_Allocator->Free(res);
        }
    }
    ReleaseHandle(m_Allocator, m_Handle26C);
    m_Handle26C = 0;
    GfxObject *&object = m_Object268;
    if (object != 0) {
        DestroyGfxObject(m_Object268);
        m_Object268 = 0;
    }
}

} }
