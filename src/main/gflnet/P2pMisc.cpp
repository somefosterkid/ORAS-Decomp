#include "Unk_ResultRetry.h"
#include "proto/sub_main_00145C20.h"
#include "proto/sub_0016035C.h"
#include "types.h"

// Reversed from gflnet P2P/error/timer/listener helpers (0x00421D20..0x0042D768).
// Struct, virtual slot and field names are guesses; only the offsets and slot indices are the game's.

#include "main/Unk_GflnetTick.h"

void sub_001191FC(void* obj);
u32 sub_001467B4(void* arg);
void sub_00147190(void* dst, const u8* src);
u32 sub_00152500(void* obj);
void sub_00160C10();
u32 sub_00160C30();
u32 sub_00161F68(u32 err);
void sub_00160294(void* mutex);
void sub_00163BAC(Unk_GflnetTick* out);
void sub_00163EB4(void* dst, const void* src);
u32 sub_001713D0(void* obj);
Unk_ResultVal sub_001F11D4();
u32 sub_001F12EC();
Unk_ResultVal sub_001F1500(void* unk);
void sub_002C41BC(void* self);
u32 sub_003AB5A0(void* self);
u32 sub_003AB5B0(void* self);
void sub_00425460(void* obj);

#include "main/Unk_GflnetTimer.h"

#include "main/Unk_GflnetDeletable.h"

#include "main/Unk_GflnetOwner1A0.h"

#include "main/Unk_GflnetListener1C.h"

#include "main/Unk_GflnetListener24.h"

#include "main/Unk_GflnetListener14.h"

#include "main/Unk_GflnetArg4.h"

#include "main/Unk_GflnetListeners1C.h"

#include "main/Unk_GflnetListeners24.h"

#include "main/Unk_GflnetListeners14.h"

#include "main/Unk_GflnetQuad24.h"

#include "main/Unk_GflnetDualTick.h"

#include "main/Unk_GflnetState108.h"

#include "main/Unk_GflnetPeerId.h"

#include "main/Unk_GflnetPeerTable.h"

#include "main/Unk_GflnetOwnerFC.h"

#include "main/Unk_GflnetU64At8.h"

#include "main/Unk_GflnetVec3u.h"

#include "main/Unk_GflnetArg38.h"

#include "main/Unk_GflnetCb1C0.h"

#include "main/Unk_GflnetListener5.h"

#include "main/Unk_GflnetOwner1C.h"

#include "main/Unk_GflnetObj22A8.h"

#include "main/Unk_GflnetService218.h"

// clears the flag at +0x15
//! 0x00421D20 sub_00421D20
void sub_00421D20(Unk_GflnetTimer* self) {
    self->m_flag15 = false;
}

// shuts down and deletes m_obj1A0 if present
//! 0x00422598 sub_00422598
bool sub_00422598(Unk_GflnetOwner1A0* self) {
    if (!self->m_obj1A0) {
        return false;
    }
    sub_00425460(self->m_obj1A0);
    if (self->m_obj1A0) {
        delete self->m_obj1A0;
        self->m_obj1A0 = 0;
    }
    return true;
}

// finishes m_obj12C via sub_001713D0 and deletes it
//! 0x004225D8 sub_004225D8
u32 sub_004225D8(Unk_GflnetOwner1A0* self) {
    if (!self->m_obj12C) {
        return 0;
    }
    if (!self->m_obj12C->m_unk8) {
        return 0;
    }
    u32 res = sub_001713D0(self->m_obj12C);
    if (self->m_obj12C) {
        delete self->m_obj12C;
        self->m_obj12C = 0;
    }
    return res;
}

// notifies up to 4 listeners at +0x1C (slot 1) with arg->m_val4 when non-zero
//! 0x004229B8 sub_004229B8
void sub_004229B8(Unk_GflnetListeners1C* self, const Unk_GflnetArg4* arg) {
    u32 val = arg->m_val4;
    if (val == 0) {
        return;
    }
    for (u32 i = 0; i < 4; i++) {
        if (self->m_listeners[i]) {
            self->m_listeners[i]->OnEvent(val);
        }
    }
}

// queries sub_001467B4(arg) and notifies up to 4 listeners at +0x24 (slot 10)
//! 0x00422C9C sub_00422C9C
void sub_00422C9C(Unk_GflnetListeners24* self, void* arg) {
    u32 val = sub_001467B4(arg);
    for (u32 i = 0; i < 4; i++) {
        if (self->m_listeners[i]) {
            self->m_listeners[i]->OnEvent10(arg, val);
        }
    }
}

// removes listener p from the 4-slot table at +0x24
//! 0x004239B8 sub_004239B8
void sub_004239B8(Unk_GflnetListeners24* self, void* p) {
    for (s32 i = 0; i < 4; i++) {
        if (self->m_listeners[i] == p) {
            self->m_listeners[i] = 0;
            break;
        }
    }
}

// queries sub_001467B4(arg) and notifies up to 4 listeners at +0x14 (slot 12)
//! 0x00424218 sub_00424218
void sub_00424218(Unk_GflnetListeners14* self, void* arg) {
    u32 val = sub_001467B4(arg);
    for (u32 i = 0; i < 4; i++) {
        if (self->m_listeners[i]) {
            self->m_listeners[i]->OnEvent12(arg, val);
        }
    }
}

// removes listener p from the 4-slot table at +0x14
//! 0x004252F8 sub_004252F8
void sub_004252F8(Unk_GflnetListeners14* self, void* p) {
    for (s32 i = 0; i < 4; i++) {
        if (self->m_listeners[i] == p) {
            self->m_listeners[i] = 0;
            break;
        }
    }
}

// copies four words from src to dst
//! 0x004259DC sub_004259DC
void sub_004259DC(Unk_GflnetQuad24* dst, const Unk_GflnetQuad24* src) {
    dst->m_w0 = src->m_w0;
    dst->m_w1 = src->m_w1;
    dst->m_w2 = src->m_w2;
    dst->m_w3 = src->m_w3;
}

// clears m_w4, m_w5, then m_w0..m_w3
//! 0x00425A24 sub_00425A24
void sub_00425A24(Unk_GflnetQuad24* self) {
    self->m_w4 = 0;
    self->m_w5 = 0;
    self->m_w0 = 0;
    self->m_w1 = 0;
    self->m_w2 = 0;
    self->m_w3 = 0;
}

// resets m_unk4 and records two ticks into m_tick8 and m_tick10
//! 0x0042810C sub_0042810C
void sub_0042810C(Unk_GflnetDualTick* self) {
    Unk_GflnetTick tick;
    self->m_unk4 = 0;
    sub_00163BAC(&tick);
    self->m_tick8 = tick.m_tick;
    sub_00163BAC(&tick);
    self->m_tick10 = tick.m_tick;
}

// returns the signed byte at +0x108
//! 0x0042890C sub_0042890C
s8 sub_0042890C(const Unk_GflnetState108* self) {
    return self->m_state108;
}

// returns m_state107 for modes 2/3/4, else whether sub_003AB5A0, sub_003AB5B0 and m_unk10 are all 0
//! 0x00428918 sub_00428918
s8 sub_00428918(Unk_GflnetState108* self) {
    u8 mode = self->m_mode130;
    if (mode == 2 || mode == 4 || mode == 3) {
        return self->m_state107;
    }
    if (sub_003AB5A0(self) == 0 && sub_003AB5B0(self) == 0 && self->m_unk10 == 0) {
        return 1;
    }
    return 0;
}

// sets m_flag104 and inserts an 8-byte peer ID into the first empty slot of m_peers[16]
//! 0x00428FBC sub_00428FBC
void sub_00428FBC(Unk_GflnetPeerTable* self, const Unk_GflnetPeerId* peer) {
    self->m_flag104 = true;
    for (s32 i = 0; i < 16; i++) {
        if (self->m_peers[i] == 0) {
            self->m_peers[i] = peer->m_id;
            return;
        }
    }
}

// calls sub_002C41BC on self and deletes m_objFC
//! 0x0042C540 sub_0042C540
void sub_0042C540(Unk_GflnetOwnerFC* self) {
    sub_002C41BC(self);
    delete self->m_objFC;
}

// stores a 64-bit value at +0x8
//! 0x0042D768 sub_0042D768
void sub_0042D768(Unk_GflnetU64At8* self, unsigned long long val) {
    self->m_val8 = val;
}

// initializes a local object from arg->m_vec38, clears m_unk128/m_flag3, and notifies m_cb1c0
//! 0x004222A8 sub_004222A8
void sub_004222A8(Unk_GflnetObj22A8* self, const Unk_GflnetArg38* arg) {
    u32 local[3];
    sub_001191FC(local);
    self->m_unk128 = 0;
    self->m_flag3 = 0;
    Unk_GflnetVec3u copy = arg->m_vec38;
    sub_00163EB4(local, &copy);
    if (self->m_cb1c0) {
        self->m_cb1c0->OnDone(sub_00152500(local));
    }
}
