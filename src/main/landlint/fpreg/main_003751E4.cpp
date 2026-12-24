//@flags: fpreg
//! 0x003751E4 sub_main_003751E4
#include "Unk_SceneRootHolder_003751E4.h"
#include "nw_gfx_AnimObject.h"
extern "C" void sub_main_002E70A4(nw::gfx::AnimBinding *binding, s32 arg1);

static __forceinline bool IsType(nw::gfx::ResSceneNodeData *res, const u32 &type) { return res->m_Type == type; }

extern "C" void sub_main_003751E4(s32, s32, u32 flags, Unk_SceneRootHolder_003751E4 *holder) {
    if ((flags & 0x10) != 0) {
        nw::gfx::SceneNode **end = holder->vf9()->m_Children.m_Array.End();
        for (nw::gfx::SceneNode **it = holder->vf9()->m_Children.m_Array.Begin(); it != end; ++it) {
            if (IsType((*it)->m_Res, 0x40000112) && (*it)->m_AnimBinding.m_Ptr != 0) {
                sub_main_002E70A4((*it)->m_AnimBinding.m_Ptr, 1);
            }
        }
    }
    if ((flags & 4) != 0) {
        nw::gfx::SceneNode **end = holder->vf9()->m_Children.m_Array.End();
        for (nw::gfx::SceneNode **it = holder->vf9()->m_Children.m_Array.Begin(); it != end; ++it) {
            if (IsType((*it)->m_Res, 0x40000112)) {
                nw::gfx::AnimBinding *binding = (*it)->m_AnimBinding.m_Ptr;
                if (binding != 0) {
                    for (s32 i = 0; i < binding->m_AnimObjects.Size(); i++) {
                        nw::gfx::AnimObject *object = binding->m_AnimObjects[i];
                        if (object != 0) {
                            object->vf5();
                        }
                    }
                }
            }
        }
    }
}
