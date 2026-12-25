//@flags: fpreg
//! 0x0030CD98 _ZN2nw3gfx17SceneNode005DBC04D1Ev
#include "nw_gfx_SceneNodeDtor.h"
#include "types.h"

static __forceinline bool Ask1(void *work) {
    if (work == 0) {
        return true;
    }
    return false;
}

nw::gfx::SceneNode005DBC04::~SceneNode005DBC04() {
    {
        GfxObject *object = m_Object164;
        if (m_Object164 != 0) {
            object->~GfxObject();
            object->m_Allocator->Free(object);
            m_Object164 = 0;
        }
    }
    if (!Ask1(((void *) m_Work168))) {
        m_Allocator->Free(m_Work168);
        m_Work168 = 0;
    }
}
