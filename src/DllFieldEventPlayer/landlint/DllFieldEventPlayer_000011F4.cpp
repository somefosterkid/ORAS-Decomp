//! DllFieldEventPlayer:0x000011F4 sub_DllFieldEventPlayer_000011F4
#include "types.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004380.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000190.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000218.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000198.h"

extern "C" u32 sub_DllFieldEventPlayer_000011F4(Unk_DllFieldEventPlayer_vtable_00004380 *self) {
    u32 state = self->m_18;
    Unk_DllFieldEventPlayer_vtable_000042C0_Poly *player = self->m_1c;
    FieldGameSys *gameSys = player->m_c;
    switch (state) {
    case 0: {
        player->vf3(sub_DllFieldEventPlayer_00000190(gameSys), 0);
        self->m_18++;
    }
    case 1: {
        if (sub_DllFieldEventPlayer_00000218(gameSys) != 0) {
            sub_DllFieldEventPlayer_00000198(self->m_1c, 9, 1);
            self->m_18++;
        }
        return 0;
    } break;
    default: {
        bool second = state == 2;
        if (second) {
            state = (u32)player->m_24;
        }
        if (!second || state != 9) {
            return 0;
        }
        return 1;
    } break;
    }
}
