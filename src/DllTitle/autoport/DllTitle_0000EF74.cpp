//! DllTitle:0x0000EF74 sub_DllTitle_0000EF74
#include "types.h"
#include "proto/sub_DllTitle_0000E7D8.h"
#include "proto/sub_DllTitle_0000E838.h"
extern "C" void sub_DllTitle_0000EF74(MoLive::StreamTree::Node **link) {
    MoLive::StreamTree::Node *node = *link;
    MoLive::StreamTree::Node *left = node->m_left;
    s32 level = node->m_level - 1;
    if (left->m_level < level || node->m_right->m_level < level) {
        node->m_level = level;
        MoLive::StreamTree::Node *right = (*link)->m_right;
        if (right->m_level > (u8) level) {
            right->m_level = level;
        }
        sub_DllTitle_0000E838(link);
        sub_DllTitle_0000E838(&(*link)->m_right);
        sub_DllTitle_0000E838(&(*link)->m_right->m_right);
        sub_DllTitle_0000E7D8(link);
        sub_DllTitle_0000E7D8(&(*link)->m_right);
    }
}
