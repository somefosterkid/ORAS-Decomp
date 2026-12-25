//@flags: fpreg
//! DllFieldEventPlayer:0x00003740 sub_DllFieldEventPlayer_00003740
#include "types.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004440.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000190.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000198.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_000001A0.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_000001A8.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_000001F8.h"

extern "C" s32 sub_DllFieldEventPlayer_00003740(Unk_DllFieldEventPlayer_vtable_00004440 *self) {
    FieldGameSys *gameSys;

    gameSys = self->m_20->m_c;
    switch (self->m_18) {
    case 0:
        self->m_20->m_734 = 1;
        self->m_20->vf3(sub_DllFieldEventPlayer_00000190(gameSys), 0);
        sub_DllFieldEventPlayer_00000198(self->m_20, 0, 1);
        sub_DllFieldEventPlayer_000001A8(gameSys, 0xEF, self->m_1c);
        self->m_18 = 1;
        break;
    case 1:
        if (sub_DllFieldEventPlayer_000001F8(gameSys) != 0 && self->m_20->m_24 == 0) {
            self->m_18 = 2;
        }
        break;
    case 2:
        sub_DllFieldEventPlayer_000001A0(self->m_20);
        u8 *at_1 = &self->m_20->m_734;
        *at_1 = 0;
        return 1;
    }
    return 0;
}
