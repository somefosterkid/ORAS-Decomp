#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000007D0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000007D0_H
// The unit lists DllField:0x000007D0 returns (one per kind, Unk_CountedList as in Unk_GroupLists_004416FC.h): a count and the
// sentinel node. The units are linked by the node at +0xD4: code.bin 0x00441900 hands node - 0xD4 to the unit's key test,
// 0x00441704 reads the flags word at node - 0x0C (+0xC8), and the unit's construction (0x00441A24, 0xE0 bytes) clears the two
// words at +0xD4 and +0xD8.
#include <stddef.h>
#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "Unk_GroupLists_004416FC.h"

class Unk_FieldUnit_0016BD7C {
public:
    u8 unk_0[0xC8];
    u32 m_flags;                    // +0xC8
    Unk_IntrusiveNode m_nodeCC;     // +0xCC
    Unk_IntrusiveNode m_node;       // +0xD4, in the lists of 0x000007D0

    static Unk_FieldUnit_0016BD7C *FromNode(Unk_IntrusiveNode *node) {
        return reinterpret_cast<Unk_FieldUnit_0016BD7C *>(reinterpret_cast<u8 *>(node) - offsetof(Unk_FieldUnit_0016BD7C, m_node));
    }
};

// the list kinds a caller walks, copied from a table as one word
struct Unk_DllField_UnitKinds {
    u8 m[4];
};

extern "C" Unk_CountedList *sub_DllField_000007D0(Unk_FieldUnitSet_00441A7C *set, u32 kind);

#endif
