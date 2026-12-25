//! 0x004C09D4 sub_main_004C09D4
#include "types.h"
#include "main/Unk_main_004C0960.h"
#include "main/Unk_main_0066E9A0.h"
#include "main/sub_main_001753A4.h"

extern "C" s32 sub_main_004C09D4(Unk_main_004C0960 *self) {
    sub_00160294(&sub_main_001753A4()->m_1c4);
    if (!((self->m_c != 0) && (self->m_1b04 != 0))) {
        sub_main_001753A4()->m_1c4.Unlock();
        return -1;
    }
    if (self->m_51 != 0) {
        s32 value = self->m_74;
        sub_main_001753A4()->m_1c4.Unlock();
        return value;
    }
    sub_main_001753A4()->m_1c4.Unlock();
    return 0;
}
