#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106C94_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106C94_H

#include <stddef.h>
#include "types.h"
#include "main/IntrusiveList.h"
#include "main/Unk_main_PlainOwners.h"
#include "nw_ut_LinkIter.h"
#include "proto/sub_main_00134924.h"
#include "DllField/Unk_DllField_struct_000099D8.h"
#include "DllField/Unk_DllField_vtable_00106C74.h"

// what the pointers at +0x38F0 hold: only the slot the destructor calls is known
class Unk_DllField_vtable_00106C94_Pane {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Release();
};

// A request waiting in the manager's lists (0x20 bytes). Two pools of 100 with a constructor each.
struct Unk_sub_DllField_0000A094 {
    Unk_sub_DllField_0000A094();
    static Unk_sub_DllField_0000A094 *FromNode(nn::nex::ListNode *node)
    {
        return reinterpret_cast<Unk_sub_DllField_0000A094 *>(reinterpret_cast<u8 *>(node) - offsetof(Unk_sub_DllField_0000A094, m_14));
    }

    Unk_Key16_0016BD7C m_00;
    u32 m_10_0 : 8;
    u32 m_10_8 : 8;     // cleared by DllField:0000CBF8
    u32 m_10_16 : 16;   // slot id
    Unk_DllField_LinkNode m_14;
};
struct Unk_sub_DllField_0000D638 {
    Unk_sub_DllField_0000D638();
    static Unk_sub_DllField_0000D638 *FromNode(nn::nex::ListNode *node)
    {
        return reinterpret_cast<Unk_sub_DllField_0000D638 *>(reinterpret_cast<u8 *>(node) - offsetof(Unk_sub_DllField_0000D638, m_14));
    }
    void ClearFlags() { m_10_0 = 0; m_10_29 = 0; m_10_30 = 0; m_10_31 = 0; }

    Unk_Key16_0016BD7C m_00;
    u32 m_10_0 : 29;
    u32 m_10_29 : 1;
    u32 m_10_30 : 1;
    u32 m_10_31 : 1;
    Unk_DllField_LinkNode m_14;
};

// A count and the bare end node; code.bin:00134924 takes a range out.
template <class T> struct Unk_DllField_LinkList {
    typedef nn::nex::ListNode Node;
    typedef nw::ut::LinkIter<Node> Iter;

    u32 m_size;
    Unk_DllField_LinkNode m_head;

    Unk_DllField_LinkList() { Node *end = &m_head; m_size = 0; m_head.m_next = end; m_head.m_prev = end; }
    ~Unk_DllField_LinkList() { Clear(); }
    __forceinline void Clear() { Node *end = &m_head; Node *first = end->m_next; sub_main_00134924(this, first, end); }
    bool IsEmpty() const { return m_size == 0; }
    Iter Begin() { return Iter(m_head.m_next); }
    Iter End() { return Iter(&m_head); }
    T &Front() { return *T::FromNode(m_head.m_next); }
};

// module DllField; vtable of 2 slots
// RTTI: app::pss::pss_top_list::CharacterPaneManager
class Unk_DllField_vtable_00106C94 {
public:
    enum { SLOTS = 10 };

    // DllField:0000D2EC
    Unk_DllField_vtable_00106C94(void *heap, u32 a2, void *a3, void *a4, void *a5, s32 set, Unk_DllField_struct_000099D8 *wait, bool compact);
    virtual ~Unk_DllField_vtable_00106C94();  // slots 0,1

    void *m_04;                   // the heap
    void *m_08;                   // the layout work; 0 until it is loaded
    s32 m_0C;
    s32 m_10;                     // set: 10 textures per set
    void *m_14;
    void *m_18;
    void *m_1C;
    Unk_main_sub_00366324 *m_20;  // owned
    u32 m_24;
    s32 m_28;
    s32 m_2C;                     // scroll position
    s32 m_30;                     // scroll speed
    s32 m_34;
    s32 m_38;
    bool m_3C;
    s32 m_40;                     // slot whose picture is ready, or -1
    s32 m_44;
    Unk_sub_DllField_0000A094 m_48[100];
    Unk_DllField_vtable_00106C74 m_CC8[100];
    Unk_DllField_struct_000099D8 *m_2C08;
    Unk_sub_DllField_0000D638 m_2C10[100];
    // slots taken
    u8 m_3890[SLOTS];
    u8 m_389A[SLOTS];
    u8 m_38A4[SLOTS];
    u8 m_38AE[SLOTS];
    u8 m_38B8[SLOTS];
    u8 m_38C2[SLOTS];
    u8 m_38CC[SLOTS];
    u8 m_38D6[SLOTS];
    u8 m_38E0[SLOTS];
    bool m_38EA;
    bool m_38EB;
    bool m_38EC;
    Unk_DllField_vtable_00106C94_Pane *m_38F0[SLOTS];
    u16 m_3918;                   // frame counter
    u16 m_391A;
    u8 m_391C;                    // row of the pane tables
    Unk_DllField_LinkList<Unk_DllField_vtable_00106C74> m_3920;
    Unk_DllField_LinkList<Unk_sub_DllField_0000D638> m_392C;
    Unk_DllField_LinkList<Unk_sub_DllField_0000A094> m_3938;
};

// panes of one slot in the layout
struct Unk_DllFieldSlotRow {
    s32 m_00;
    s32 m_04;
    s32 m_08;
    s32 m_0C;
};

struct Unk_DllFieldSlotRow5 {
    s32 m_00;
    s32 m_04;
    s32 m_08;
    s32 unk_0C[2];
};

#endif
