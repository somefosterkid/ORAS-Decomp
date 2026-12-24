#ifndef DLLBATTLE_UNK_DLLBATTLE_ACTOR_00023384_H
#define DLLBATTLE_UNK_DLLBATTLE_ACTOR_00023384_H
#include "types.h"
struct Unk_DllBattle_Actor_00023384 {
    u8 unk_0[0x19];
    u8 m_19;
    u8 unk_1a[0x84 - 0x1a];
    u32 m_84;
    u8 unk_88[0x167 - 0x88];
    u8 m_167;
};
struct Unk_DllBattle_ActorList_00023384 {
    Unk_DllBattle_Actor_00023384 *m_0[27];
    u8 unk_6c[2];
    u8 m_6e;
    Unk_DllBattle_Actor_00023384 *Get(u32 i) const {
        return i < m_6e ? m_0[i] : 0;
    }
};
#endif
