#ifndef UNK_MAIN_VTABLE_005DDF40_H
#define UNK_MAIN_VTABLE_005DDF40_H

#include "types.h"
#include <string.h>
#include "Unk_main_BoundNodes.h"

struct Unk_main_vtable_005DDF40_Item;
struct Unk_main_vtable_005DDFFC;
struct Unk_main_vtable_005DDC74;
struct Unk_Deletable;

// what Unk_main_vtable_005DDF40 keeps at +0x50; names are guesses
struct Unk_main_vtable_005DDF40_Set {
    Unk_Deletable *m_0[3];
    Unk_Deletable *m_c[3];
    u32 m_18;
    void *m_1c;
};
class Unk_main_vtable_005DECDC;
class Unk_main_vtable_005DDA8C;
struct Unk_QuadImage;

// the 0x115c-byte object at +0x48 (built by 0x0037FF18, set up by 0x0037F550)
struct Unk_main_vtable_005DDF40_Work {
    s32 m_0;  // the camera index used when a caller passes -1
    u8 m_4[0x10EC];
    s32 m_10F0;
    u8 m_10F4[0x4];
    s32 m_10F8;
    Unk_QuadImage *m_10FC;  // a copy of the source image (0x00389DA8)
    u8 m_1100[0x40];
    s32 m_1140;
    u8 m_1144[0x14];
    s32 m_1158;
};

// the state one camera keeps (made by 0x0038F0D8)
struct Unk_main_vtable_005DDF40_CameraState {
    u8 m_0;  // 3 once the camera's frame has been issued
    u8 m_1[3];
    void *m_4;
    s32 m_8;  // the camera's index
    s32 m_c;

    void SetState(u8 state) { m_0 = state; }
};
struct Unk_main_vtable_005DDF40_Camera {
    Unk_main_vtable_005DDF40_CameraState *m_0;
    u32 m_4;
    u32 m_8;
};

// a set of flags, one bit each
struct Unk_main_vtable_005DDF40_Flags {
    u32 m_count;
    u8* m_bits;

    bool Test(u32 index) const {
        if (index < m_count) return (m_bits[index >> 3] >> (index & 7)) & 1;
        return false;
    }
    void Set(u32 index) {
        if (index < m_count) m_bits[index >> 3] |= 1 << (index & 7);
    }
    void Clear(u32 index) {
        if (index < m_count) m_bits[index >> 3] &= ~(1 << (index & 7));
    }
    // the first clear flag
    bool FindClear(u32* found) const {
        for (u32 i = 0; i < m_count; i++) {
            if (!Test(i)) {
                if (found) *found = i;
                return true;
            }
        }
        return false;
    }
    void Copy(const Unk_main_vtable_005DDF40_Flags& other) {
        if (other.m_count == m_count) memcpy(m_bits, other.m_bits, (m_count + 7) >> 3);
    }
};

// one object that is bound to a list
struct Unk_main_vtable_005DDF40_Node {
    Unk_main_vtable_005DDFFC* m_object;
    u32 m_4;
    u16 m_8;
    Unk_main_vtable_005DDF40_Flags* m_flags;
    Unk_main_vtable_005DDF40_Node* m_prev;
    Unk_main_vtable_005DDF40_Node* m_next;
};

// a linked list whose nodes come from an array (m_nodes, taken nodes in m_used)
struct Unk_main_vtable_005DDF40_List {
    u32 m_0;
    u32 m_4;
    s32 m_count;
    Unk_main_vtable_005DDF40_Node m_end;
    Unk_main_vtable_005DDF40_Node* m_nodes;
    Unk_main_vtable_005DDF40_Flags* m_used;
    u32 m_2c;
    u32 m_30;
    void (*m_reset)(Unk_main_vtable_005DDF40_Node* node, void* arg);
    s32 (*m_compare)(Unk_main_vtable_005DDF40_Node* node, Unk_main_vtable_005DDFFC* object, void* arg);
    u32 m_3c;
    void* m_arg;

    Unk_main_vtable_005DDF40_Node* Find(Unk_main_vtable_005DDFFC* object) {
        for (Unk_main_vtable_005DDF40_Node* node = m_end.m_next; node != &m_end; node = node->m_next) {
            if (m_compare(node, object, m_arg) == 0) return node;
        }
        return NULL;
    }
    Unk_main_vtable_005DDF40_Node* Take(u32* index) {
        Unk_main_vtable_005DDF40_Node* node = NULL;
        if (m_used->FindClear(index)) {
            node = &m_nodes[*index];
            m_reset(node, m_arg);
            node->m_prev = NULL;
            node->m_next = NULL;
        }
        return node;
    }
    void Remove(Unk_main_vtable_005DDF40_Node* node) {
        Unk_main_vtable_005DDF40_Node* prev = node->m_prev;
        Unk_main_vtable_005DDF40_Node* next = node->m_next;
        prev->m_next = next;
        prev = node->m_prev;
        next = node->m_next;
        next->m_prev = prev;
        u32 index = (u32)((u8*)node - (u8*)m_nodes) / sizeof(Unk_main_vtable_005DDF40_Node);
        m_reset(node, m_arg);
        node->m_next = node->m_prev = NULL;
        m_used->Clear(index);
        m_count--;
    }
    Unk_main_vtable_005DDF40_Node* Append() {
        u32 index = 0;
        Unk_main_vtable_005DDF40_Node* node = Take(&index);
        if (node) {
            node->m_next = &m_end;
            node->m_prev = m_end.m_prev;
            m_end.m_prev->m_next = node;
            m_end.m_prev = node;
            m_used->Set(index);
            m_count++;
        }
        return node;
    }
};

struct Unk_main_vtable_005DDF40_Entry {
    Unk_main_vtable_005DDF40_Item* m_item;
    Unk_main_BoundLists m_lists;
    Unk_main_vtable_005DDF40_List* m_list;
    u32 m_field1C;
};

// The base: vtable and the fields its inline constructor sets before the derived vtable is stored.
struct Unk_main_vtable_005DDF40_Base {
    Unk_main_vtable_005DDF40_Base() : m_4(-1), m_8(-1), m_c(-1), m_10(-1), m_14(1), m_18(-1), m_1c(0) {}
    virtual ~Unk_main_vtable_005DDF40_Base() {}

    u32 m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u8 m_14;  // +0x14, classgrow: game access sites
    u8 m_unk15[0x3];
    u32 m_18;  // +0x18, classgrow: game access sites
    u8 m_1c;  // +0x1c, classgrow: game access sites
};

// The classes, their functions and names are guesses.
struct Unk_main_vtable_005DDF40 : Unk_main_vtable_005DDF40_Base {
    Unk_main_vtable_005DDF40();  // code.bin 0x00392B68
    Unk_main_vtable_005DDF40(s32 a, s32 b, s32 c);  // code.bin 0x00392AB4
    void sub_00392184(s32 a, s32 b, s32 c);
    virtual ~Unk_main_vtable_005DDF40();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(s32 index);

    s16 m_count;
    s16 m_20;  // +0x20, classgrow: game access sites
    u8 m_unk22[0x2];
    Unk_main_vtable_005DDF40_Entry* m_entries;

    void Visit(s32 i, s32 arg);
    // the entry whose list holds the object, -1 when none does
    s32 FindEntry(Unk_main_vtable_005DDFFC* object, Unk_main_vtable_005DDF40_Node*& node) {
        for (s16 i = 0; i < m_count; i++) {
            node = m_entries[i].m_list->Find(object);
            if (node) return i;
        }
        return -1;
    }
    void ForEachItem(s32 arg);
    void sub_0038CAF0(Unk_main_vtable_005DDF40_Item* item, s32 arg);
    void SetEntryField1C(s32 index, u32 value);

    void sub_003922EC();
    u32 m_28;
    u32 m_2c;
    Unk_main_vtable_005DDF40_Camera *m_30;  // +0x30: one record per camera, m_20 of them
    u32 m_34;  // +0x34, classgrow: game access sites
    void *m_38;  // fieldinfer: +0x38, 5 fn (asm)
    u32 m_3c;  // +0x3c, classgrow: game access sites
    Unk_main_vtable_005DDA8C *m_40;  // +0x40: the render system (0x00376898 builds it)
    void *m_44;  // +0x44, classgrow: game access sites  // fieldinfer: was u32, 3 fn (asm)
    Unk_main_vtable_005DDF40_Work *m_48;  // +0x48
    Unk_main_vtable_005DDC74 *m_4c;  // +0x4c, classgrow: game access sites
    Unk_main_vtable_005DDF40_Set *m_50;  // +0x50, classgrow: game access sites
};

#endif
