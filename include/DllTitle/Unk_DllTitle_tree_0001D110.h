#ifndef G6_UNK_DLLTITLE_TREE_0001D110_H
#define G6_UNK_DLLTITLE_TREE_0001D110_H
#include "types.h"
// Red-black tree (std::map shape) whose 0x14-byte value holds a key and a self-linking list element.
struct Unk_DllTitle_tree_0001D110_Link {
    u32 m_0;
    u32 m_4;
    Unk_DllTitle_tree_0001D110_Link *m_8;
    mutable Unk_DllTitle_tree_0001D110_Link *m_c;
    // a copy links itself in next to its source
    Unk_DllTitle_tree_0001D110_Link(const Unk_DllTitle_tree_0001D110_Link &o) {
        m_0 = o.m_0;
        m_4 = o.m_4;
        Unk_DllTitle_tree_0001D110_Link *prev = o.m_c;
        m_c = prev;
        prev->m_8 = this;
        m_8 = const_cast<Unk_DllTitle_tree_0001D110_Link *>(&o);
        o.m_c = this;
    }
};
struct Unk_DllTitle_tree_0001D110_Value {
    u32 m_key;
    Unk_DllTitle_tree_0001D110_Link m_link;
};
struct Unk_DllTitle_tree_0001D110_Node {
    u8 m_color;  // 0 red, 1 black
    Unk_DllTitle_tree_0001D110_Node *m_parent;
    Unk_DllTitle_tree_0001D110_Node *m_left;
    Unk_DllTitle_tree_0001D110_Node *m_right;
    Unk_DllTitle_tree_0001D110_Value m_value;
};
struct Unk_DllTitle_tree_0001D110 {
    u8 m_pad0[0x14];
    Unk_DllTitle_tree_0001D110_Node *m_header;
    u32 m_count;
};
#endif
