#ifndef UNK_LYT_SHAREANIM_H
#define UNK_LYT_SHAREANIM_H

#include <stddef.h>
#include "types.h"
#include "Unk_lyt_AnimLink_00329C5C.h"
#include "main/Unk_main_struct_00111AF4_4.h"
#include "nw/lyt/MaterialRes.h"
#include "nw/lyt/Pane.h"

// Shared animations of a layout (nw::lyt), seen by 0x003724C4; names are guesses.
struct Unk_lyt_ShareInfo {
    char m_0[17];       // source pane name
    char m_11[19];      // target group name
};

struct Unk_lyt_AnimGroupRef {
    char m_0[20];
};

struct Unk_lyt_LinkNode {
    Unk_lyt_LinkNode *m_next;
    Unk_lyt_LinkNode *m_prev;
};

struct Unk_lyt_PaneLink : Unk_lyt_LinkNode {
    nw::lyt::Pane *m_pane;
};

struct Unk_lyt_PaneList {
    class Iterator {
    public:
        explicit Iterator(Unk_lyt_LinkNode *node) : m_it(node) {}
        Iterator &operator++() { m_it = m_it->m_next; return *this; }
        Unk_lyt_PaneLink *operator->() const { return static_cast<Unk_lyt_PaneLink *>(m_it); }
        Unk_lyt_PaneLink *Get() const { return static_cast<Unk_lyt_PaneLink *>(m_it); }
        friend bool operator==(Iterator a, Iterator b) { return a.m_it == b.m_it; }
        friend bool operator!=(Iterator a, Iterator b) { return !(a == b); }
    private:
        Unk_lyt_LinkNode *m_it;
    };
    Iterator GetBeginIter() { return Iterator(m_node.m_next); }
    Iterator GetEndIter() { return Iterator(&m_node); }

    u32 m_size;
    Unk_lyt_LinkNode m_node;        // sentinel
};

struct Unk_lyt_Group {
    u8 unk_0[0xc];
    Unk_lyt_PaneList m_panes;
};

struct Unk_lyt_GroupContainer;

// The layout at Unk_main_struct_00111AF4_4::m_10.
struct Unk_main_struct_00111AF4_4_10 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual nw::lyt::AnimTransform *CreateAnimTransform();  // +0x10
    u8 unk_4[0xc];
    nw::lyt::Pane *m_10;            // root pane
    Unk_lyt_GroupContainer *m_14;
};

extern "C" s32 sub_main_00102DB2(const char *a, const char *b);

struct Unk_lyt_NameTable {
    u32 m_0;
    char m_4[1][32];                // m_0 names follow

    // The game adds the entry's offset to the table's address (mov r3, #4; add r1, r3, i, lsl #5).
    __forceinline const char *Get(u32 i) const {
        if (i < m_0) {
            u32 ofs = offsetof(Unk_lyt_NameTable, m_4) + i * sizeof(m_4[0]);
            return reinterpret_cast<const char *>(this) + ofs;
        }
        return 0;
    }
};

struct Unk_main_struct_00111AF4_4_BC {
    u8 unk_0[8];
    const Unk_lyt_NameTable *m_8;   // group names
    const char (*m_c)[64];          // animation names
    u8 unk_10[4];
    nw::lyt::ResourceAccessor *m_14;

    // Index of name in m_8, 0xFFFF if it is not there.
    __forceinline u32 FindName(const char *name) const {
        u32 ofs = 0;
        if (name != 0) {
            for (u32 i = 0; i < m_8->m_0; i++, ofs += sizeof(m_8->m_4[0])) {
                u32 at = offsetof(Unk_lyt_NameTable, m_4) + ofs;
                if (sub_main_00102DB2(reinterpret_cast<const char *>(m_8) + at, name) == 0) {
                    return i;
                }
            }
        }
        return 0xFFFF;
    }
};

// One entry of Unk_main_struct_00111AF4_4::m_a8.
struct Unk_main_struct_00111AF4_4_A8 {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u32 m_4;
    void *m_8;
    Unk_lyt_AnimResource m_c;
    f32 m_1c;
    u8 m_20;
    u32 m_24;
    nw::lyt::Pane *m_28;
};

extern "C" {
void sub_main_00166440(Unk_lyt_AnimResource *res, const void *data);
u32 sub_004BCC8C(const Unk_lyt_AnimResource *res);
const Unk_lyt_ShareInfo *sub_004BCC9C(const Unk_lyt_AnimResource *res);
u32 sub_0016ACCC(const Unk_lyt_AnimResource *res);
const Unk_lyt_AnimGroupRef *sub_0016ACDC(const Unk_lyt_AnimResource *res);
s32 sub_main_00102DB2(const char *a, const char *b);
Unk_lyt_Group *sub_main_00166608(Unk_lyt_GroupContainer *container, const char *name);
void sub_main_00329E1C(Unk_lyt_AnimLink *link, nw::lyt::Pane *pane, const Unk_lyt_AnimResource *res);
void *sub_main_004BE99C(const Unk_lyt_AnimLink *link, Unk_main_struct_00111AF4_4_10 *layout, nw::lyt::Pane *pane,
                        nw::lyt::ResourceAccessor *accessor);
void sub_main_00134F10(void *a);
void sub_main_00134F44(void *a);
extern void *data_006173B4;
extern void *data_006173B8;
}

// Switches the two allocator words for a scope.
struct Unk_lyt_AllocScope {
    void *m_0;
    void *m_4;
    Unk_lyt_AllocScope(void *a, void *b) {
        m_0 = data_006173B4;
        m_4 = data_006173B8;
        sub_main_00134F10(a);
        sub_main_00134F44(b);
    }
    ~Unk_lyt_AllocScope() {
        sub_main_00134F10(m_0);
        sub_main_00134F44(m_4);
    }
};

#endif
