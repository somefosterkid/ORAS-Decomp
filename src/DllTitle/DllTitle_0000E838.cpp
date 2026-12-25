//@flags: fpreg
//! DllTitle:0x0000E838 sub_DllTitle_0000E838
#include "types.h"
#include "proto/sub_DllTitle_0000E838.h"

// one AA-tree step: the left child of the node moves up when it is on the same level
extern "C" void sub_DllTitle_0000E838(MoLive::StreamTree::Node **link)
{
    MoLive::StreamTree::Node *node = *link;
    MoLive::StreamTree::Node *child = node->m_left;
    if (child->m_level == node->m_level) {
        MoLive::StreamTree::Node *ahead_2 = node->m_parent;
        node->m_left = child->m_right;
        MoLive::StreamTree::Node *ahead = ahead_2;  // needed for the match
        child->m_right = *link;
        *link = child;
        MoLive::StreamTree::Node *demoted = child->m_right;
        child->m_parent = ahead;
        demoted->m_parent = *link;
        demoted->m_left->m_parent = demoted;
    }
}
