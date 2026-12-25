//@flags: fpreg
//! 0x00471DF4 sub_main_00471DF4
#include "types.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "main/sub_main_0014EB68.h"
#include "main/sub_main_0014EB40.h"
#include "Pawn/amx_libm.h"
#include "main/sub_main_0046C048.h"

extern u8 data_00589D44[];

extern "C" void sub_main_00471DF4(Unk_main_vtable_005E0EF0 *self, Unk_main_00471DF4_Key key) {
    u32 id = key.m_0;
    self->m_key = key;
    if (id <= 0x2D1) {
        sub_main_0014EB68((u16)id, (u8)key.m_4);
        self->m_3ec = sub_main_0014EB40(0x25);
        if (self->m_3ec == 0) {
            self->m_3ec = 100;
        }
        self->m_3f0 = 1.0f / sub_main_001911E8(self->m_3ec * 0.01f, 0.43f);
        if (self->m_3ec < 0x50) {
            self->m_3f4 = 0;
        } else if (self->m_3ec >= 0xB4) {
            self->m_3f4 = 2;
        } else {
            self->m_3f4 = 1;
        }
        if (self->m_388 != 0) {
            self->m_354 = sub_main_0014EB40(0x10) != 0;
        }
    } else {
        self->m_3ec = 100;
        self->m_3f0 = 1.0f;
        self->m_3f4 = 1;
    }
    self->m_44e = data_00589D44[sub_main_0046C048(self->m_448, self->m_key.m_0, self->m_key.m_4, self->m_key.m_8)];
}
