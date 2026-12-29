//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003CE760.cpp
// file: src/main/unsorted/sub_003CE760__0x003CE760.cpp
#include "types.h"
#include "Vec3.h"
#include "main/upstream/sub_003CE760.h"
// The names are guesses; the offsets are the game's.

//! 0x003CE760 sub_003CE760
extern "C" const Unk_main_DivePlace data_00587350[];
extern "C" void sub_0016A720(void* a0, u32 a1);
extern "C" void sub_0046973C(u32 a0, u32 a1, void* member, Unk_main_DiveGame* a3, u32 a4, u32 a5);
extern "C" void sub_003CE760(Unk_main_EventDiving* self, Unk_main_DiveSystem* system) {
    u16 zone = system->m_game->m_zone->m_id;
    for (u32 i = 0; i < 12; i++) {
        if (data_00587350[i].m_from == zone) {
            self->m_zone = data_00587350[i].m_to;
            self->x = data_00587350[i].x;
            self->y = data_00587350[i].y;
            self->z = data_00587350[i].z;
            self->m_up = false;
            break;
        } else if (data_00587350[i].m_to == zone) {
            self->m_zone = data_00587350[i].m_from;
            self->x = -data_00587350[i].x;
            self->y = -data_00587350[i].y;
            self->z = -data_00587350[i].z;
            self->m_up = true;
            break;
        }
    }
    sub_0016A720(system->m_game->unk_0->m_1C8D4, 0xAC);
    sub_0046973C(0x45, 0, self->m_member, system->m_game, 0, 0);
}
