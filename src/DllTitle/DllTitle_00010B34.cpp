//@flags: fpregNoai
//! DllTitle:0x00010B34 sub_DllTitle_00010B34
#include "DllTitle/MoLiveStream.h"
#include "proto/sub_DllTitle_0000E838.h"
#include "proto/sub_DllTitle_0000E7D8.h"
extern "C" void sub_DllTitle_0000E838(MoLive::StreamTree::Node **link)
{
    MoLive::StreamTree::Node *node = *link;
    MoLive::StreamTree::Node *left = node->m_left;
    if (left->m_level == node->m_level) {
        node->m_left = left->m_right;
        left->m_right = *link;
        *link = left;
        left->m_parent = node->m_parent;
        left->m_right->m_parent = *link;
        node->m_left->m_parent = node;
    }
}
extern "C" void sub_DllTitle_0000E7D8(MoLive::StreamTree::Node **link)
{
    MoLive::StreamTree::Node *node = *link;
    MoLive::StreamTree::Node *right = node->m_right;
    if (right->m_right->m_level == node->m_level) {
        node->m_right = right->m_left;
        right->m_left = *link;
        *link = right;
        right->m_parent = node->m_parent;
        right->m_left->m_parent = *link;
        node->m_right->m_parent = node;
        (*link)->m_level++;
    }
}
static inline void Fix(MoLive::StreamTree::Node **link) { sub_DllTitle_0000E838(link); sub_DllTitle_0000E7D8(link); }
extern "C" void sub_DllTitle_00010B34(MoLive::StreamTree *tree, MoLive::StreamTree::Node *node)
{
    MoLive::StreamTree::Node *end;
    end = tree->End();
    node->m_left = end;
    {  // needed for the match
        MoLive::StreamTree::Node * end_in = end;  // needed for the match
        node->m_right = end_in;
    }
    node->m_level = 1;
    if (tree->m_first == end || tree->m_first->m_left == node) {
        tree->m_first = node;
    }
    if (tree->m_last == end || tree->m_last->m_right == node) {
        tree->m_last = node;
    }
    tree->m_count++;
    for (MoLive::StreamTree::Node *p = node->m_parent; p != end; p = p->m_parent) {
        Fix(p->m_left == node ? &p->m_left : &p->m_right);
        node = p;
    }
    Fix(&tree->m_root);
    tree->m_nil.m_parent = tree->m_root;
}
