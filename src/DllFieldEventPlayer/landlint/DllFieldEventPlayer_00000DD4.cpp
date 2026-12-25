//! DllFieldEventPlayer:0x00000DD4 sub_DllFieldEventPlayer_00000DD4
#include "types.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000190.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000198.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_000001A0.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004340.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_000042C0.h"

extern "C" s32 sub_DllFieldEventPlayer_00000DD4(Unk_DllFieldEventPlayer_vtable_00004340 *self) {
    FieldGameSys *gameSys = self->m_1c->m_c;
    switch (self->m_18) {
    case 0:
        self->m_1c->vf3(sub_DllFieldEventPlayer_00000190(gameSys), 0);
        sub_DllFieldEventPlayer_00000198(self->m_1c, 0, 1);
        self->m_18++;
        break;
    case 1:
        if (self->m_1c->m_24 == 0) {
            self->m_18 = 2;
        }
        break;
    case 2:
        sub_DllFieldEventPlayer_000001A0(self->m_1c);
        return 1;
    }
    return 0;
}
