#ifndef DLLBATTLE_NODELIST_H
#define DLLBATTLE_NODELIST_H

#include "types.h"

struct Unk_DllBattle_Node {
    Unk_DllBattle_Node *m_prev;
    Unk_DllBattle_Node *m_next;
    u8 m_pad08[8];
    u8 m_10;
    u8 m_pad11[7];
    union {
        u32 m_flags;
        u16 m_flagsLow;   // +0x18: cleared alone when the outermost event ends
    };
    u8 m_pad1c[0x38 - 0x1c];
    u16 m_38;
    u8 m_3a;
    u8 m_3b;
    // g6t1092: out of line in src/DllBattle/removed/Unk_DllBattle_Node.cpp: armlink inlined each call
    // ("mov r0, rX; ldrh r0, [r0, #0x38]") and dropped the body
    u16 GetM38() const;
};

// A global holding the head of a node list at +0x60 (names guessed).
struct Unk_DllBattle_ItemTable;
struct Unk_DllBattle_NodeMgr {
    u8 m_pad0[0x1];
    s8 m_1;  // +0x1, landlint_m2c owner fold
    u8 m_pad2[0x6];
    struct Unk_DllBattle_Obj_000754B8 **m_8;  // +0x8: per-slot objects made by sub_DllBattle_000754B8
    u8 m_padc[0x48];
    u32 m_54;
    void *m_58;  // +0x58, landlint_m2c owner fold
    Unk_DllBattle_ItemTable *m_items;   // +0x5c (g6t963): first argument of the 0x3C0 item-attribute import
    Unk_DllBattle_Node *m_head;
    s32 m_freeCount;
    s32 m_eventDepth;    // +0x68: events running inside each other
};
extern Unk_DllBattle_NodeMgr data_DllBattle_001092B0;


extern Unk_DllBattle_Node *data_DllBattle_00011A00[];

#endif
