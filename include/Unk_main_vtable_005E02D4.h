// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E02D4_H
#define INCLUDE_UNK_MAIN_VTABLE_005E02D4_H

#include "types.h"
#include "Unk_main_vtable_005D705C.h"


#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001ED88.h"
#include "main/Unk_NexHeap.h"
#include "DllField/Unk_DllField_vtable_00106A44.h"
struct Unk_main_vtable_005E02D4_List;
void sub_0016FA60(Unk_main_vtable_005E02D4_List* list);

// A pooled, doubly linked list of items (list: chunks, free list, bump range, sentinel, count).
#include <new>

struct Unk_main_vtable_005E02D4_Node {
    Unk_main_vtable_005E02D4_Node* m_next;
    Unk_main_vtable_005E02D4_Node* m_prev;
    Unk_main_vtable_005D705C m_item;
};

struct Unk_main_vtable_005E02D4_Chunk {
    Unk_main_vtable_005E02D4_Chunk* m_next;
    u32 m_count;
    Unk_main_vtable_005E02D4_Node* m_nodes;
};

struct Unk_main_vtable_005E02D4_List {
    Unk_main_vtable_005E02D4_Chunk* m_chunks;
    Unk_main_vtable_005E02D4_Node* m_free;     // free nodes
    Unk_main_vtable_005E02D4_Node* m_cur;      // bump cursor
    Unk_main_vtable_005E02D4_Node* m_end;      // bump end
    Unk_main_vtable_005E02D4_Node* m_sentinel;
    u32 m_count;
    // the owner calls sub_0016FA60 (clear) first; this then releases the sentinel and the chunks
    __forceinline ~Unk_main_vtable_005E02D4_List() {
        if (m_sentinel != 0) {
            sub_0016FA60(this);
            Unk_main_vtable_005E02D4_Node* s = m_sentinel;
            s->m_next = m_free;
            m_free = s;
            while (m_chunks != 0) {
                Unk_main_vtable_005E02D4_Chunk* ch = m_chunks;
                m_chunks = ch->m_next;
                sub_00160F18(ch->m_nodes);
                sub_00160F18(ch);
            }
            m_free = 0;
            m_cur = 0;
            m_end = 0;
        }
    }
};
class Unk_main_vtable_005E02D4 {
public:
    virtual ~Unk_main_vtable_005E02D4();  // slots 0,1
    static void operator delete(void* p) { sub_001609E0(p); }
    virtual void vf2(const Unk_main_vtable_005D705C* a1);  // slot 2: push_back
    Unk_main_vtable_005E02D4_List m_4;
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation sites disagree or are absent
#endif
