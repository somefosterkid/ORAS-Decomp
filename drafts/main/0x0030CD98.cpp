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
        AnimGroup *object = m_AnimGroup;
        if (m_AnimGroup != 0) {
            object->~AnimGroup();
            object->m_4->Free(object);
            m_AnimGroup = 0;
        }
    }
    if (!Ask1(m_OriginalValue)) {
        m_Allocator->Free(m_OriginalValue);
        m_OriginalValue = 0;
    }
}
