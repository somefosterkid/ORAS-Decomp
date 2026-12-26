// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106CA4_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106CA4_H

#include "types.h"
#include "Unk_Key16_0016BD7C.h"


// module DllField; vtable of 2 slots
// RTTI: ...::PssPersonalEventList
struct Unk_DllField_PssNode {
    Unk_DllField_PssNode *m_next;
    Unk_DllField_PssNode *m_prev;
};

extern "C" void sub_DllField_00000598(void *list, Unk_DllField_PssNode *first, Unk_DllField_PssNode *end);

// the word in front of a listed node
struct Unk_DllField_PssMark {
    u32 m_0 : 31;
    u32 m_31 : 1;
};

// a count and the bare end node
struct Unk_DllField_PssList {
    u32 m_size;
    Unk_DllField_PssNode m_head;

    Unk_DllField_PssList() {
        Unk_DllField_PssNode *end = &m_head;
        m_head.m_next = end;
        m_size = 0;
        m_head.m_prev = end;
    }
    __forceinline void Clear() {
        Unk_DllField_PssNode *end = &m_head;
        Unk_DllField_PssNode *first = end->m_next;
        sub_DllField_00000598(this, first, end);
    }
};

// an item found by its key (DllField:0x00092D44): the 16-byte key, the mark word, the links the list runs through
struct Unk_DllField_PssKeyItem : Unk_Key16_0016BD7C, Unk_DllField_PssMark, Unk_DllField_PssNode {};

// an object that holds a list at +0x392C
struct Unk_DllField_PssOwner {
    u8 unk_0[0x392C];
    Unk_DllField_PssList m_392c;
};

// one event of the pool (0x20 bytes); ctor is DllField:0x0000D5BC
struct Unk_DllField_PssEvent {
    Unk_DllField_PssEvent();
    u8 unk_0[0x18];
    u32 m_18;
    u32 m_1c;
};

extern "C" void sub_DllField_00000520(void *ptr, u32 size);

class Unk_DllField_vtable_00106CA4 {
public:
    __forceinline Unk_DllField_vtable_00106CA4() {
        sub_DllField_00000520(m_1910, sizeof(m_1910));
        sub_DllField_00000598(&m_4, m_4.m_head.m_next, &m_4.m_head);
    }
    virtual ~Unk_DllField_vtable_00106CA4();  // slots 0,1
    Unk_DllField_PssList m_4;  // +0x4
    Unk_DllField_PssEvent m_10[200];  // +0x10
    u8 m_1910[200];  // +0x1910, one flag per event
};

#endif
