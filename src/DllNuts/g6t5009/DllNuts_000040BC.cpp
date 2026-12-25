//@flags: fpreg
//! DllNuts:0x000040BC sub_DllNuts_000040BC
#include "types.h"
#include "DllNuts/Unk_DllNuts_Row7780.h"
#include "Vec3.h"
#include "DllNuts/sub_DllNuts_00000240.h"
#include "proto/sub_DllNuts_00000230.h"
#include "DllNuts/sub_DllNuts_000004E8.h"
#include "DllNuts/sub_DllNuts_000004F0.h"
#include "DllNuts/sub_DllNuts_00000250.h"
#include "DllNuts/sub_DllNuts_00000228.h"
#include "DllNuts/sub_DllNuts_00000210.h"
#include "DllNuts/sub_DllNuts_000001E8.h"
#include "proto/sub_DllNuts_00000540.h"

extern "C" void sub_DllNuts_000040BC(Unk_DllNuts_Row7780_Obj3C *self) {
    sub_DllNuts_00000240(&self->m_4, self->m_10, 0x59);
    sub_DllNuts_00000230(&self->m_4, self->m_10, 0x6E);
    sub_DllNuts_00000240(&self->m_4, self->m_10, 0x66);
    u8 i = 0;
    {  // needed for the match
        Vec3 pos;
        do {
            sub_DllNuts_000004E8(&self->m_4, self->m_10, 0x81, &pos);
            sub_DllNuts_000004F0(&self->m_4, self->m_10, data_DllNuts_0000E1F4[i].m_0, &pos);
            i += 1;
        } while (i < 4U);
        u8 row = 0;
        do {
            u8 col = 0;
            do {
                sub_DllNuts_000004E8(&self->m_4, self->m_10, 0x6D, &pos);
                const u32 *ids = &data_DllNuts_0000D498[row][col];
                sub_DllNuts_000004F0(&self->m_4, self->m_10, ids[4], &pos);
                sub_DllNuts_000004F0(&self->m_4, self->m_10, ids[9], &pos);
                col += 1;
            } while (col < 5U);
            row += 1;
        } while (row < 4U);
    }
    self->m_1c = 0;
    self->m_20 = 0;
    self->m_24 = 0;
    self->m_2c = 0;
    self->m_30 = 0;
    self->m_31 = 0;
    self->m_32 = 8;
    self->m_34 = 0;
    self->m_38 = 0;
    self->m_39 = 0;
    self->m_3a = 0;
    Unk_main_vtable_005DE400 *msg = self->m_c->m_44;
    sub_DllNuts_00000250(&self->m_4, self->m_10, 0x5E, msg, 0xC);
    Unk_DllNuts_Row7780_Work *work = self->m_c;
    u32 count = self->m_28;
    u32 value = work->m_4c->m_c;
    if (!(count <= value)) {
        value = count;
    }
    if (!((s32) value <= 9999)) {
        value = 9999;
    }
    sub_DllNuts_00000228(&self->m_4, self->m_10, work->m_44, work->m_48, 0x60, 0xD, value, 4, 0, 1, 1);
    sub_DllNuts_00000240(&self->m_4, self->m_10, 0xAC);
    sub_DllNuts_00000250(&self->m_4, self->m_10, 0x62, msg, 0xF);
    sub_DllNuts_00000250(&self->m_4, self->m_10, 0x64, msg, 0x10);
    sub_DllNuts_00000250(&self->m_4, self->m_10, 0xAE, msg, 0x2F);
    if (self->m_c->m_4c->m_0 == 3) {
        sub_DllNuts_00000230(&self->m_4, self->m_10, 0x6E);
        sub_DllNuts_00000210(&self->m_4, self->m_10, data_DllNuts_0000D48C[self->m_34]);
        self->m_34 = 3;
        sub_DllNuts_000001E8(&self->m_4, self->m_10, data_DllNuts_0000D48C[3], 0, 1);
    } else {
        sub_DllNuts_00000240(&self->m_4, self->m_10, 0x6E);
    }
    sub_DllNuts_00000540(self->m_10);
}
