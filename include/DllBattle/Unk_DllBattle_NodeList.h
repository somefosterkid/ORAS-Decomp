#ifndef DLLBATTLE_NODELIST_H
#define DLLBATTLE_NODELIST_H

#include "types.h"
#include "DllBattle/Btl_Rec38.h"

typedef Btl_Rec38 Unk_DllBattle_Node;   // the same class, first seen as a list node

// A global holding the head of a node list at +0x60 (names guessed).
struct Unk_DllBattle_ItemTable;
struct Unk_DllBattle_NodeMgr {
    u8 m_pad0[0x1];
    s8 m_1;  // +0x1, landlint_m2c owner fold
    u8 m_pad2[0x6];
    struct Unk_DllBattle_Obj_000754B8 **m_8;  // +0x8: per-slot objects made by sub_DllBattle_000754B8
    u8 m_padc[0x48];
    void *m_54;
    void *m_58;  // +0x58, landlint_m2c owner fold
    Unk_DllBattle_ItemTable *m_items;   // +0x5c (g6t963): first argument of the 0x3C0 item-attribute import
    Unk_DllBattle_Node *m_head;
    s32 m_freeCount;
    s32 m_eventDepth;    // +0x68: events running inside each other
};
extern Unk_DllBattle_NodeMgr data_DllBattle_001092B0;


extern Unk_DllBattle_Node *data_DllBattle_00011A00[];

#endif
