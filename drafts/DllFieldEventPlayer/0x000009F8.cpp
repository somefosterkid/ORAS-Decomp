//! DllFieldEventPlayer:0x000009F8 sub_DllFieldEventPlayer_000009F8
#include "types.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_000042C0.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000190.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000198.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_000001A0.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_000001A8.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_000001F8.h"

extern "C" void sub_DllFieldEventPlayer_000001B8(u32 a0, s32 a1, s32 a2, s32 a3);

extern "C" s32 sub_DllFieldEventPlayer_000009F8(Unk_DllFieldEventPlayer_vtable_000042C0 *self)
{
    FieldGameSys *gameSys = self->m_1c->m_c;
    switch (self->m_18) {
    case 0:
        self->m_1c->vf3(sub_DllFieldEventPlayer_00000190(gameSys), 0);
        sub_DllFieldEventPlayer_00000198(self->m_1c, 0, 1);
        sub_DllFieldEventPlayer_000001A8(gameSys, 0xF8, self->m_20);
        sub_DllFieldEventPlayer_000001B8(0xA011E, 0, -1, 0);
        self->m_18++;
        break;
    case 1:
        if (!sub_DllFieldEventPlayer_000001F8(gameSys)) {
            return 0;
        }
        if (self->m_1c->m_24 != 0) {
            return 0;
        }
        self->m_18++;
        break;
    case 2:
        sub_DllFieldEventPlayer_000001A0(self->m_1c);
        return 1;
    }
    return 0;
}
