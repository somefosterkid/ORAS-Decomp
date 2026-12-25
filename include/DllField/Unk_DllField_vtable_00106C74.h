#ifndef UNK_DLLFIELD_VTABLE_00106C74_H
#define UNK_DLLFIELD_VTABLE_00106C74_H

#include <stddef.h>
#include "types.h"
#include "Unk_Key16_0016BD7C.h"
#include "main/ListNode.h"

// Links of an object in a list, empty when built.
struct Unk_DllField_LinkNode : nn::nex::ListNode {
    Unk_DllField_LinkNode() { m_next = 0; m_prev = 0; }
};

// A place on the lower screen in pixels.
struct Unk_DllField_PanePos {
    s16 x;
    s16 y;
};

// RTTI: app::pss::pss_top_list::CharacterPane (0x50 bytes; the manager holds 100 of them).
// Bits and slot ids: DllField:00092F1C clears them, 0000A930..0000B2F0 and 0000C978 read them.
class Unk_DllField_vtable_00106C74 {
public:
    Unk_DllField_vtable_00106C74();            // DllField:000099A0
    virtual ~Unk_DllField_vtable_00106C74();   // slots 0 and 1

    static Unk_DllField_vtable_00106C74 *FromNode(nn::nex::ListNode *node)
    {
        return reinterpret_cast<Unk_DllField_vtable_00106C74 *>(reinterpret_cast<u8 *>(node) - offsetof(Unk_DllField_vtable_00106C74, m_48));
    }

    Unk_Key16_0016BD7C m_08;      // who is shown
    u32 m_18;
    Unk_DllField_PanePos m_1C;    // where it is
    Unk_DllField_PanePos m_20;    // where it moves to
    u16 m_24;                     // slot of the pane itself; the others are slots of its marks
    u16 m_26;
    u16 m_28;
    u16 m_2A;
    u16 m_2C;
    u16 m_2E;
    u16 m_30;
    u16 m_32;
    u16 m_34;
    u16 m_36;
    u32 m_38_0 : 8;
    u32 m_38_8 : 1;
    u32 m_38_9 : 1;
    u32 m_38_10 : 1;
    u32 m_38_11 : 1;
    u32 m_38_12 : 1;
    u32 m_38_13 : 1;
    u32 m_38_14 : 1;
    u32 m_38_15 : 1;
    u32 m_38_16 : 1;
    u32 m_38_17 : 1;
    u32 m_38_18 : 1;  // in use
    u32 m_38_19 : 1;  // has a pane slot (m_24)
    u32 m_38_20 : 1;  // m_2E
    u32 m_38_21 : 1;  // m_30
    u32 m_38_22 : 1;  // m_32
    u32 m_38_23 : 1;  // m_34
    u32 m_38_24 : 1;  // m_2A
    u32 m_38_25 : 1;  // m_28
    u32 m_38_26 : 1;  // m_36
    u32 m_38_27 : 1;  // m_26
    u32 m_38_28 : 1;  // m_2C
    u32 m_38_29 : 1;
    u32 m_38_30 : 1;
    u32 m_38_31 : 1;  // picture to be drawn again
    u32 m_3C_0 : 1;
    u32 m_3C_1 : 31;
    u64 m_40;
    Unk_DllField_LinkNode m_48;
};

#endif
