#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00093014_POOL_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00093014_POOL_H
#include "types.h"
// The pool of 100 entries that DllField 0x00093014 takes a free entry from; the used ones hang on a list. Names are
// guesses, only the offsets are the game's.
struct Unk_DllField_00093014_Vec4 {
    f32 x, y, z, w;
};
struct Unk_DllField_00093014_Node {
    Unk_DllField_00093014_Node *m_next;
    Unk_DllField_00093014_Node *m_prev;
};
struct Unk_DllField_00093014_List {
    u32 m_count;
    Unk_DllField_00093014_Node m_node;
};
struct Unk_DllField_00093014_Info {
    u32 m_id : 29;
    u32 m_b29 : 1;
    u32 m_b30 : 1;
    u32 m_used : 1;
    Unk_DllField_00093014_Node m_node;  // +0x04

    void Set(u32 id, bool b30, bool b29) {
        m_id = id;
        m_b30 = b30;
        m_b29 = b29;
        m_used = 1;
    }
};
struct Unk_DllField_00093014_Entry {
    Unk_DllField_00093014_Vec4 m_pos;
    Unk_DllField_00093014_Info m_info;  // +0x10
    u32 m_1c;
};
struct Unk_DllField_00093014_Pool {
    u8 m_0[0x2c10];
    Unk_DllField_00093014_Entry m_entries[100];  // +0x2c10
    u8 m_3890[0x392c - 0x3890];
    Unk_DllField_00093014_List m_list;           // +0x392c
};
// nw::ut::LinkList insert (code.bin 0x0017A868): the node goes in front of the given one
extern "C" void sub_DllField_000005A8(Unk_DllField_00093014_List *list, Unk_DllField_00093014_Node *at,
                                      Unk_DllField_00093014_Node *node);
#endif
