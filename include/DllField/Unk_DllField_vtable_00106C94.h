// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106C94_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106C94_H

#include "types.h"
#include "main/Unk_main_PlainOwners.h"
#include "proto/sub_main_00134924.h"


// element of the array at +0xcc8: 0x50 bytes, its destructor (DllField:0x000099D4) is empty and out of line
struct Unk_sub_DllField_000099D4 {
    ~Unk_sub_DllField_000099D4();
    u8 unk_0[0x50];
};
// what the pointers at +0x38f0 hold: only the slot the destructor calls is known
class Unk_DllField_vtable_00106C94_Pane {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Release();
};
// list of 12 bytes, emptied by code.bin:0x00134924
struct Unk_DllField_vtable_00106C94_Node {
    Unk_DllField_vtable_00106C94_Node *m_next;
    Unk_DllField_vtable_00106C94_Node *m_prev;
};
struct Unk_DllField_vtable_00106C94_List {
    typedef Unk_DllField_vtable_00106C94_Node Node;
    ~Unk_DllField_vtable_00106C94_List() { Clear(); }
    __forceinline void Clear() { Node *end = &m_end; Node *first = end->m_next; sub_main_00134924(this, first, end); }
    u32 m_0;
    Unk_DllField_vtable_00106C94_Node m_end;
};

// module DllField; vtable of 2 slots
// RTTI: ...::CharacterPaneManager
class Unk_DllField_vtable_00106C94 {
public:
    virtual ~Unk_DllField_vtable_00106C94();  // slots 0,1
    u8 unk_4[0x1c];
    Unk_main_sub_00366324 *m_20;  // +0x20, owned
    u8 unk_24[0xca4];
    Unk_sub_DllField_000099D4 m_cc8[100];
    u8 unk_2C08[0xce8];
    Unk_DllField_vtable_00106C94_Pane *m_38f0[10];
    u8 unk_3918[0x8];
    Unk_DllField_vtable_00106C94_List m_3920;
    Unk_DllField_vtable_00106C94_List m_392c;
    Unk_DllField_vtable_00106C94_List m_3938;
};

// 32-bit layout: at least 0x3944 bytes (highest member seen); allocation sites disagree or are absent
#endif
