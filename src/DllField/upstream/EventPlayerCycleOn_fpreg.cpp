//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventPlayerCycleOn.cpp
#include "types.h"
#include "DllField/upstream/EventPlayerSitDownOn_00018BD0.h"

#include "DllField/upstream/EventPlayer.h"
#include "DllField/upstream/EventPlayerCycleOn.h"

extern "C" const u8 data_DllField_000F1000[];
bool f_DllField_00000C08(void* a0);
void f_DllField_00000C38(field::EventPlayerCycleOff* event, Unk_EventPlayer* player, u32 a2, u32 a3);
void f_DllField_00000C40(Unk_EventOwner* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6);
bool f_DllField_00000C48(void* a0);
void f_DllField_00000C50(field::EventPlayerCycleOn* event, Unk_EventPlayer* player, u32 a2, u32 a3);
//! DllField:0x00018168 f_DllField_00018168
bool f_DllField_00018168(Unk_EventPlayer* player, gamesystem::Unk_GameEventManager* events, u32 kind) {
    bool done = false;
    u8 state = data_DllField_000F1000[kind];
    if (player->m_state == state) {
        if (f_DllField_00000C08(f_DllField_00000C00(player->m_mover))
            && (player->m_state == 1 || player->m_state == 2)) {
            Unk_EventField* field = player->m_field;
            f_DllField_00000C40(field->m_owner, 0x27BC, 0, 0, 0, 0, 0);
        } else {
            u32 a3 = 0;
            if (player->unk_7E9) {
                a3 = 1;
            }
            field::EventPlayerCycleOff* event = Unk_AddModuleEvent<field::EventPlayerCycleOff>(events, data_005F46D0);
            f_DllField_00000C38(event, player, f_DllField_00000C30(player->m_mover), a3);
        }
        done = true;
    } else {
        if (player->m_state == 0 || player->m_state == 3 || player->m_state == 1 || player->m_state == 2
            || player->m_state == 0xC || player->m_state == 0xB) {
            if (f_DllField_00000C48(player->m_field->m_owner->unk_1C->unk_28)) {
                field::EventPlayerCycleOn* event = Unk_AddModuleEvent<field::EventPlayerCycleOn>(events, data_005F46D0);
                f_DllField_00000C50(event, player, f_DllField_00000C30(player->m_mover), state);
                done = true;
            }
        }
    }
    return done;
}
