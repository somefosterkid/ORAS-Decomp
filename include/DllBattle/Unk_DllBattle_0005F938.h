#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_0005F938_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_0005F938_H
#include "types.h"
class Unk_DllBattle_vtable_000E57E0;
// What sub_DllBattle_0005F938 works on, from its own accesses (partial layout; names are guesses).
struct Unk_DllBattle_0005F938 {
    u32 unk_0;
    Unk_DllBattle_vtable_000E57E0 *m_4;
    u8 m_8[6][5];  // per slot: byte 0 picks the party (vf17 or vf18), byte 1 the member
};
#endif
