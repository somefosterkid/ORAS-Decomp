#ifndef HOIST_UNK_DLLBATTLE_00017D68_H
#define HOIST_UNK_DLLBATTLE_00017D68_H

#include "types.h"

// g6t1096: the object f_DllBattle_00017D68 scans; every field is read by that function (offset and width from the game).
class Unk_DllBattle_00017D68Slot {
public:
    u8 unk_0[0x54];
    void *m_54;   // +0x54: passed on as the second argument of the 0x73110 import
};

class Unk_DllBattle_00017D68 {
public:
    u8 unk_0[0x7EC];
    u8 m_list[10];   // +0x7EC: five (id, id) pairs
    u8 unk_7F6[0x2A];
    void *m_820;     // +0x820: first argument of the 0x73110 import
    u8 unk_824[4];
    Unk_DllBattle_00017D68Slot *m_slot[4];   // +0x828
};

#endif
