//@flags: fpreg
//! DllTitle:0x0000E7D8 sub_DllTitle_0000E7D8
#include "types.h"
#include "proto/sub_DllTitle_0000E7D8.h"

// one AA-tree step: the right child of the node moves up when it has a right child on the same level
extern "C" void sub_DllTitle_0000E7D8(MoLive::StreamTree::Node **link)
{
    MoLive::StreamTree::Node *node = *link;
    MoLive::StreamTree::Node *child = node->m_right;
    if (child->m_right->m_level == node->m_level) {
        MoLive::StreamTree::Node *ahead_2 = node->m_parent;
        node->m_right = child->m_left;
        MoLive::StreamTree::Node *ahead = ahead_2;  // needed for the match
        child->m_left = *link;
        *link = child;
        MoLive::StreamTree::Node *demoted = child->m_left;
        child->m_parent = ahead;
        demoted->m_parent = *link;
        demoted->m_right->m_parent = demoted;
        MoLive::StreamTree::Node *root = *link;
        root->m_level = (u8) (root->m_level + 1);
    }
}
