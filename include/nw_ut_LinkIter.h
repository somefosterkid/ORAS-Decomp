#ifndef NW_UT_LINKITER_H
#define NW_UT_LINKITER_H

namespace nw { namespace ut {

// Position in a linked list whose end is a bare node inside the list object; positions are compared by value, as in
// nw::lyt::PaneList::Iterator (nw/lyt/Pane.h). The name is a guess. Evidence: 91 functions of code.bin, DllField, DllSequence and
// others work out the end node again before every compare (ldr r0,[r0]; add r1,list,#4; cmp r0,r1; bne); a compare of plain
// pointers moves that add out of the loop, this one keeps it (code.bin 0x00320848 equals the game with it).
template <typename Node> class LinkIter {
public:
    LinkIter() : m_node(0) {}
    explicit LinkIter(Node *node) : m_node(node) {}
    Node *Get() const { return m_node; }
    friend bool operator==(LinkIter a, LinkIter b) { return a.m_node == b.m_node; }
    friend bool operator!=(LinkIter a, LinkIter b) { return !(a == b); }

private:
    Node *m_node;
};

} }
#endif
