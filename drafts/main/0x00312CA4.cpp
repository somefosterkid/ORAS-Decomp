//@flags: fpreg
//! 0x00312CA4 _ZN2nw3gfx13LightDtorViewD1Ev
#define NW_GFX_OWN_LIGHT_DTOR
#include "nw_gfx_LightDtor.h"

static __forceinline void SafeDestroy(nw::gfx::GfxObject *&p) {
    nw::gfx::GfxObject *object = p;
    nw::gfx::GfxObject *object_s = object;
    if (object != 0) {
        object->~GfxObject();
        object->m_Allocator->Free(object_s);
        p = 0;
    }
}
nw::gfx::LightDtorView::~LightDtorView() {
    SafeDestroy(m_Object170);
}
