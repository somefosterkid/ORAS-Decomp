//! 0x0032594C _ZN2nw3lyt6LayoutD1Ev
#include "types.h"
#include "main/Layout.h"

extern nw::os::IAllocator *data_006173B4;
extern "C" void sub_00165F10(nw::lyt::AnimList *list, nw::lyt::PaneNode *node);
extern "C" void sub_main_00320A88(nw::lyt::GroupContainer *);
static void FreeMemory(void *p) { data_006173B4->Free(p); }
static void DeleteGroup(nw::lyt::GroupContainer *p) { if (p != 0) { sub_main_00320A88(p); FreeMemory(p); } }

  // needed for the match
namespace nw { namespace lyt {
Layout::~Layout() {
    DeleteGroup(m_groupContainer);
    Pane *root = m_rootPane;
    if (root != 0 && (root->m_flag & 8) == 0) {
        root->~Pane();
        FreeMemory(root);
    }
    for (int i = 0; i < 0x10; i++) {
        if (m_buffers[i] != 0) {
            FreeMemory(m_buffers[i]);
        }
    }
    for (AnimList::Iter it = m_animTransList.Begin(); it != m_animTransList.End();) {
        PaneNode *node = it.Get();
        it = AnimList::Iter(node->m_next);
        AnimList *list = &m_animTransList;
        sub_00165F10(list, node);
        LayoutAnimTransform *anim = LayoutAnimTransform::FromNode(node);
        if (anim != 0) {
            anim->~LayoutAnimTransform();
            FreeMemory(anim);
        }
    }
}
} }
