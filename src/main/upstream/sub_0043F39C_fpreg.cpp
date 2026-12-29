//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0043F39C.cpp
// file: src/main/unsorted/_ZN6netapp3pss18PssBeaconResponder3vf0EPNS0_10Unk_PacketEyy__0x0043F39C.cpp
// The class name is from the game's type information; every other name is a guess.
#include "types.h"
#include "main/upstream/sub_0043F39C_classes.h"

//! 0x0043F39C _ZN6netapp3pss18PssBeaconResponder3vf0EPNS0_10Unk_PacketEyy
extern "C" Unk_Work_sub_0043F39C* sub_0014E380();
extern "C" u32 sub_0012FF58(void* status);
extern "C" u32 sub_0012FE90(void* flags, u32 id);
extern Unk_Card_sub_0043F39C* data_0062F808;
extern "C" void* sub_0012BABC();
extern "C" u32 sub_00430700(void* system, const Unk_PersonId* id, u32 a, u32 b);
extern "C" void sub_004608E8(void* friends, u64 user, u32 region, u64 number);
extern "C" void sub_0043F824(netapp::pss::PssBeaconResponder* me, Unk_Card_sub_0043F39C* card, u64 user, u64 sender);
extern "C" Unk_Card_sub_0043F39C* sub_0012D264(netapp::pss::PssBeaconResponder* me, Unk_Card_sub_0043F39C* card, bool known, u32 on);
static Unk_Pss* Pss() {
    return &sub_0014E380()->game->world->pss;
}

static bool IsOpen() {
    return sub_0012FF58(sub_0014E380()->game->world->status) != 0;
}

static bool Same(const Unk_Card_sub_0043F39C* own, const Unk_Card_sub_0043F39C* card, u32 their) {
    u64 number = own->number;
    if (own->region == their && own->region != 0) {
        return true;
    }
    return card->number == number && number != 0;
}

static void AddFriend(void* friends, u64 user, const Unk_Card_sub_0043F39C& made) {
    u64 number = made.number;
    u32 region = made.region;
    sub_004608E8(friends, user, region, number);
}

static bool IsKnown(u64 user, u32 region) {
    if (user == 0) {
        return false;
    }
    void* system = sub_0012BABC();
    Unk_PersonId id;
    id.region = region;
    id.number = user;
    return sub_00430700(system, &id, 0, 0) != 0;
}

namespace netapp {
namespace pss {
void PssBeaconResponder::vf0(Unk_Packet* packet, u64 user, u64 sender) {
    if (!IsOpen()) {
        return;
    }
    if (!sub_0012FE90(sub_0014E380()->game->world->flags, 0xAB0)) {
        return;
    }
    if (packet->Is(4, 1)) {
        Unk_Card_sub_0043F39C* card = packet->Card();
        if (card->game != 0xC70539) {
            return;
        }
        if (sender != card->number) {
            return;
        }
        if (Same(data_0062F808, card, card->region)) {
            return;
        }
        bool known = IsKnown(user, card->region);
        Unk_Card_sub_0043F39C* made = sub_0012D264(this, card, known, 1);
        if (made == 0) {
            return;
        }
        if (!known) {
            return;
        }
        if (!IsOpen()) {
            return;
        }
        if (!m_stopped) {
            AddFriend(sub_0014E380()->game->world->friends, user, *made);
        }
    } else if (packet->Is(4, 2)) {
        if (Pss()->state == 1) {
            Unk_Card_sub_0043F39C* card = packet->Card();
            if (!m_stopped) {
                sub_0043F824(this, card, user, sender);
            }
        }
    }
}

}
}
