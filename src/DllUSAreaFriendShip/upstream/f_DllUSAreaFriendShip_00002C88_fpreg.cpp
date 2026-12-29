//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllUSAreaFriendShip/unsorted/f_DllUSAreaFriendShip_00002C88.cpp
// file: src/main/unsorted/f_DllUSAreaFriendShip_00002C88__DllUSAreaFriendShip_0x00002C88.cpp
#include "types.h"
// Names of fields and structures in this file are guesses.

//! DllUSAreaFriendShip:0x00002C88 f_DllUSAreaFriendShip_00002C88
#include "Vec3.h"
#include "DllUSAreaFriendShip/upstream/f_DllUSAreaFriendShip_00002C88.h"
extern "C" {
void f_DllUSAreaFriendShip_00001CD0(Unk_DllUSAreaFriendShip_WaitCharacter* self);
void f_DllUSAreaFriendShip_000001D8(void* sound, u32 id);
Unk_DllUSAreaFriendShip_WaitPlayer* f_DllUSAreaFriendShip_000002A8(void* field);
void f_DllUSAreaFriendShip_000002B0(void* mover, Vec3* place);
u32 f_DllUSAreaFriendShip_000002B8(Unk_DllUSAreaFriendShip_WaitPlayer* player);
void f_DllUSAreaFriendShip_00001DBC(Unk_DllUSAreaFriendShip_WaitCharacter* self);
f32 __sqrtf(f32 x);
}
static inline f32 Distance(const Vec3& a, const Vec3& b) {
    f32 x = a.x - b.x;
    f32 y = a.y - b.y;
    f32 z = a.z - b.z;
    f32 square = x * x + y * y + z * z;
    return __sqrtf(square);
}
static bool HasAll(u32 flags, u32 mask) {
    u32 missing = mask & ~flags;
    return missing == 0;
}
extern "C" void f_DllUSAreaFriendShip_00002C88(Unk_DllUSAreaFriendShip_WaitCharacter* self) {
    if (self->unk_20 == 0 || !(self->unk_20 & 1)) {
        return;
    }
    if (self->unk_20 & 4) {
        return;
    }
    f_DllUSAreaFriendShip_00001CD0(self);
    if (self->unk_20 & 2) {
        u8 done = 0;
        for (s32 i = 0; i < self->unk_1C->unk_4; ++i) {
            if (self->unk_4[i].unk_0 == 0) {
                ++done;
            } else if (self->unk_4[i].unk_0->IsEnd(0)) {
                ++done;
                self->unk_4[i].unk_0->SetVisible(0);
            }
        }
        if (self->unk_1C->unk_4 == done) {
            self->unk_20 |= 4;
            f_DllUSAreaFriendShip_000001D8(self->unk_18, self->unk_41);
        }
        return;
    }
    Unk_DllUSAreaFriendShip_WaitPlayer* player = f_DllUSAreaFriendShip_000002A8(self->unk_8);
    if (player->unk_C != 0) {
        Vec3 place;
        f_DllUSAreaFriendShip_000002B0(player->unk_C, &place);
        f32 distance = Distance(self->unk_1C->unk_14, place);
        f32 reach = 0.0f;
        switch (f_DllUSAreaFriendShip_000002B8(player)) {
        case 1:
            reach = self->unk_4C + 9.0f;
            break;
        case 2:
            if (HasAll(player->unk_20, 0x20)) {
                reach = self->unk_44 + 9.0f;
            } else {
                reach = self->unk_48 + 9.0f;
            }
            break;
        }
        if (distance < reach) {
            f_DllUSAreaFriendShip_00001DBC(self);
            self->Start(0, 0);
        }
    }
}
