#ifndef INCLUDE_DLLBATTLE_BTLSLOTLIST_H
#define INCLUDE_DLLBATTLE_BTLSLOTLIST_H

#include "types.h"

class Unk_main_vtable_005DF560;

// g6t1073: battle rule block reached through the context (+0x10); +1 is the battle kind (3 = triple)
class BtlRuleInfo {
public:
    u8 unk_0[0x1];
    u8 m_kind;
};

class BtlCtxHead {
public:
    u8 unk_0[0x10];
    BtlRuleInfo *m_rule;
};

// pointer array of battle slots with a u8 count at +0x18
class BtlSlotList {
public:
    Unk_main_vtable_005DF560 *m_items[6];
    u8 m_count;
};

#endif
