//! DllPuzzle:0x00001E58 sub_DllPuzzle_00001E58
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_1E58.h"

extern "C" void sub_DllPuzzle_00000380(void *a0, s32 a1, s32 a2);
extern "C" int sub_DllPuzzle_00000388(void *a0, s32 a1, s32 a2);
extern "C" int sub_DllPuzzle_00000390(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllPuzzle_00000398(Unk_main_vtable_005DE89C *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllPuzzle_000003A0(void *a0, s32 a1, s32 a2, Unk_main_vtable_005DE89C *a3, s32 a4, s32 a5);
extern "C" int sub_DllPuzzle_000003A8(void *a0, s32 a1, s32 a2, Unk_main_vtable_005DE89C *a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10);
extern "C" int sub_DllPuzzle_000003B0(s32 a0, s32 a1);
extern "C" int sub_DllPuzzle_000003B8(void *a0, u32 a1, s32 a2);
extern "C" int sub_DllPuzzle_000003C0(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);

extern "C" void sub_DllPuzzle_00001E58(Unk_DllPuzzle_1E58 *self)
{
    if (self->m_c->m_2c->m_63 == 1 || self->m_c->m_2c->m_64 == 1) {
        self->m_54 = -1;
        Unk_DllPuzzle_1E58_Data *d = self->m_c->m_2c;
        if (d->m_0 == 3 && d->m_c > 0) {
            self->m_48 = 1;
        } else {
            self->m_48 = 2;
            sub_DllPuzzle_00000380(&self->m_4, self->m_3c, 0x71);
        }
    } else {
        s32 h = self->m_c->m_20;
        if (self->m_54 == -1) {
            sub_DllPuzzle_00000388(&self->m_4, self->m_3c, 0x71);
            sub_DllPuzzle_00000388(&self->m_4, self->m_3c, 0x66);
            sub_DllPuzzle_00000390(&self->m_4, self->m_3c, 0x64, h, 0);
            sub_DllPuzzle_00000390(&self->m_4, self->m_3c, 0x60, h, 1);
            sub_DllPuzzle_00000390(&self->m_4, self->m_3c, 0x62, h, 2);
            if (self->m_c->m_2c->m_0 == 3) {
                sub_DllPuzzle_00000388(&self->m_4, self->m_3c, 0x72);
                sub_DllPuzzle_00000390(&self->m_4, self->m_3c, 0x73, h, 0x48);
                Unk_DllPuzzle_1E58_Owner * v_c_2 = self->m_c;
                sub_DllPuzzle_000003A8(&self->m_4, self->m_3c, h, v_c_2->m_24, 0x77, 0x4a, self->m_4c, 5, 0, 1, 1);
                s32 n = self->m_c->m_2c->m_58 + 1;
                if (n > 99) {
                    n = 99;
                }
                sub_DllPuzzle_000003A8(&self->m_4, self->m_3c, h, self->m_c->m_24, 0x9b, 0x5d, n, 2, 0, 1, 1);
                if (sub_DllPuzzle_000003B0(self->m_3c, 2)) {
                    sub_DllPuzzle_000003B8(&self->m_4, self->m_3c, 2);
                }
                sub_DllPuzzle_000003C0(&self->m_4, self->m_3c, 2, 0, 1);
            } else {
                sub_DllPuzzle_00000388(&self->m_4, self->m_3c, 0x5f);
                sub_DllPuzzle_00000390(&self->m_4, self->m_3c, 0x55, h, 4);
            }
            self->m_54 = 0;
        }
        Unk_DllPuzzle_1E58_Data *d = self->m_c->m_2c;
        if (d->m_0 == 3) {
            s32 t = d->m_c;
            s32 t_in = t;
            s32 min = t_in / 1800;
            s32 sec = (t_in - min * 1800) / 30;
            Unk_main_vtable_005DE89C *p = self->m_c->m_24;
            const s32 &k = 0;
            const s32 &k_2 = 2;
            {
                const s32 &k_3 = 2;
                const s32 &k_4 = 1;
                sub_DllPuzzle_00000398(p, k, min, k_2, k_3, k_4);
            }
            sub_DllPuzzle_00000398(p, 1, sec, 2, 2, 1);
            sub_DllPuzzle_000003A0(&self->m_4, self->m_3c, h, p, 0x9f, 0x49);
            Unk_DllPuzzle_1E58_Owner * v_c = self->m_c;
            s32 v_18 = self->m_c->m_2c->m_18;
            const s32 &k_5 = 0x4a;
            const s32 &k_6 = 0x77;
            sub_DllPuzzle_000003A8(&self->m_4, self->m_3c, h, v_c->m_24, k_6, 0x4A, v_18, 5, 0, 1, 1);
        } else {
            s32 t = d->m_4;
            s32 min = t / 1800;
            s32 min_in = min;
            s32 sec = (t - min_in * 1800) / 30;
            Unk_main_vtable_005DE89C *p = self->m_c->m_24;
            sub_DllPuzzle_00000398(p, 0, min_in, 2, 2, 1);
            sub_DllPuzzle_00000398(p, 1, sec, 2, 2, 1);
            sub_DllPuzzle_000003A0(&self->m_4, self->m_3c, h, p, 0x57, 5);
        }
    }
}
