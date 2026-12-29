//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventPlayerDowsingOn.cpp
#include "types.h"

#include "DllField/upstream/EventPlayer.h"
#include "DllField/upstream/EventPlayerDowsingOn.h"

void f_DllField_00000D30(field::EventPlayerDowsingOff* event, Unk_EventPlayer* player, u32 a2);
void f_DllField_00000D38(field::EventPlayerDowsingOn* event, Unk_EventPlayer* player, u32 a2);
void f_DllField_00000D40(void* a0, u32 a1);
u32 f_DllField_00000D48(void* a0);
void f_DllField_00000D50(void* a0, u16 a1);
//! DllField:0x00018FD0 f_DllField_00018FD0
bool f_DllField_00018FD0(Unk_EventPlayer* player, gamesystem::Unk_GameEventManager* events) {
    bool done = false;
    if (player->m_state == 0xB) {
        field::EventPlayerDowsingOff* event = Unk_AddModuleEvent<field::EventPlayerDowsingOff>(events, data_005F46D0);
        f_DllField_00000D30(event, player, f_DllField_00000C30(player->m_mover));
        done = true;
    } else if (player->m_state == 0 || player->m_state == 1 || player->m_state == 2 || player->m_state == 3
               || player->m_state == 0xC) {
        field::EventPlayerDowsingOn* event = Unk_AddModuleEvent<field::EventPlayerDowsingOn>(events, data_005F46D0);
        f_DllField_00000D38(event, player, f_DllField_00000C30(player->m_mover));
        done = true;
        f_DllField_00000D40(player->m_field->m_owner->unk_1C->m_save->m_1C8D4, 0xB0);
        void* count = player->m_field->m_owner->unk_1C->m_save->m_27ED8;
        f_DllField_00000D50(count, f_DllField_00000D48(count) + 1);
    }
    return done;
}
