#ifndef INCLUDE_UNK_MAIN_0047FFD0_H
#define INCLUDE_UNK_MAIN_0047FFD0_H
#include <stddef.h>
#include "types.h"
#include "proto/sub_main_00134924.h"
#include "nw_ut_LinkIter.h"

// A count and the end node of a linked list (nw::ut::LinkList layout; the names are guesses).
struct Unk_main_0047FFD0_Node {
    Unk_main_0047FFD0_Node *m_next;
    Unk_main_0047FFD0_Node *m_prev;
};

struct Unk_main_0047FFD0_List;
// code.bin:00165F10, takes one node out and returns the next one
Unk_main_0047FFD0_Node *sub_00165F10(Unk_main_0047FFD0_List *list, Unk_main_0047FFD0_Node *node);

struct Unk_main_0047FFD0_List {
    u32 m_size;
    Unk_main_0047FFD0_Node m_head;
    typedef nw::ut::LinkIter<Unk_main_0047FFD0_Node> Iter;
    Iter Begin() { return Iter(m_head.m_next); }
    Iter End() { return Iter(&m_head); }
    __forceinline void Erase(Iter first, Iter last) { sub_main_00134924(this, first.Get(), last.Get()); }
    __forceinline void Clear() { Erase(Begin(), End()); }
};

class Unk_main_0047FFD0_Releasable {
public:
    virtual void vf0();
    virtual void Release();
};

// the list's elements; the node is at +0x2c
struct Unk_main_0047FFD0_Item {
    u8 unk_00[0x14];
    Unk_main_0047FFD0_Releasable *m_14;
    u8 unk_18[0x14];
    Unk_main_0047FFD0_Node m_node;
    static Unk_main_0047FFD0_Item *FromNode(Unk_main_0047FFD0_Node *node)
    {
        return reinterpret_cast<Unk_main_0047FFD0_Item *>(reinterpret_cast<u8 *>(node) - offsetof(Unk_main_0047FFD0_Item, m_node));
    }
};

struct Unk_main_0047FFD0 {
    u8 unk_00[0xc];
    Unk_main_0047FFD0_List m_list;
    u8 unk_18[0xc];
    Unk_main_0047FFD0_Releasable *m_24;
};
#endif
