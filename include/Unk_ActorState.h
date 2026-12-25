#ifndef UNK_ACTORSTATE_H
#define UNK_ACTORSTATE_H

#include "types.h"

// Guessed classes: only the offsets are the game's.
struct Unk_ActorHandle {                // list of actors (only the count is known)
    u8 m_pad0[0x18];
    u8 m_18;
    u8 GetCount() { return m_18; }
    u8 GetMemberCount() const;          // out of line: armlink put its one instruction in place of the bl
};
struct Unk_ActorSub { u8 unk_0[0x28]; void* m_28; };
struct Unk_ActorInfo { u8 unk_0[0x1e]; u16 m_1e; };
struct Unk_ActorCtxNode { u8 unk_0[0x104]; void* m_104; u8 unk_108[0x1d4 - 0x108]; void* m_1d4; };
struct Unk_ActorCtx {
    u8 unk_0[0x1c];
    Unk_ActorSub* m_1c;
    u8 unk_20[0x48 - 0x20];
    Unk_ActorCtxNode* m_48;
    u8 unk_4c[0x174 - 0x4c];
    void* m_174;
    u8 unk_178[0x1d4 - 0x178];
    void* m_1d4;
};

struct Unk_ActorState {
    u8 unk_0[0x34];
    u32 m_34;
    u32 m_38;
    u8 unk_3c[0xa0 - 0x3c];
    Unk_ActorHandle* m_a0;
    u8 unk_a4[0xc6 - 0xa4];
    u16 m_c6;
    u8 m_c8;
    u8 m_c9;
    u8 unk_ca[0xcc - 0xca];
    u32 m_cc;
    u32 m_d0;
    u32 m_d4;
    void* m_d8;

    void SyncHandle(Unk_ActorCtx* ctx);
    void Tick(Unk_ActorCtx* ctx);
};

#include "Unk_MainState.h"   // declares sub_00126174 (C++ linkage)
extern "C" {
void sub_0019C8A0(void* a, u32 b, u32 c);
void sub_0019C8C0();
u32 sub_0019C8C8(void* a, Unk_ActorCtx* b);
void sub_0019C8D0(void* a);
void* sub_003B63DC(Unk_ActorHandle* h, u32 b);
u32 sub_00153310(void* h);
u32 sub_001532D8(void* h);
u32 sub_0048AF80(u32 n);
Unk_ActorInfo* sub_004D85F8(void* a, u32 b);
#include "proto/sub_0012FE90.h"
}

#endif
