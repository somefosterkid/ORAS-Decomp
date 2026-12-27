#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000007D0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000007D0_H
// The unit lists DllField:0x000007D0 returns (one per kind): a count and the bare end node; units are linked by a node.
#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"

struct Unk_DllField_UnitNode {
    Unk_DllField_UnitNode *m_next;
    Unk_DllField_UnitNode *m_prev;
};

struct Unk_DllField_UnitList {
    u32 m_0;
    Unk_DllField_UnitNode m_node;
};

// the list kinds a caller walks, copied from a table as one word
struct Unk_DllField_UnitKinds {
    u8 m[4];
};

extern "C" Unk_DllField_UnitList *sub_DllField_000007D0(Unk_FieldUnitSet_00441A7C *set, u32 kind);

#endif
