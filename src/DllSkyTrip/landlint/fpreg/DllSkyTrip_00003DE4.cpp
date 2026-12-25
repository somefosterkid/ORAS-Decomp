//@flags: fpreg
//! DllSkyTrip:0x00003DE4 sub_DllSkyTrip_00003DE4
#include "types.h"
#include "MathTypes.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0_B0.h"
#include "DllSkyTrip/sub_DllSkyTrip_00003DE4.h"

extern "C" void sub_DllSkyTrip_00000310(Mtx34 *out, const Mtx34 *m);
extern "C" void sub_DllSkyTrip_00000318(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
extern "C" const Unk_DllSkyTrip_FramePair data_DllSkyTrip_0000D000[];

extern "C" void sub_DllSkyTrip_00003DE4(Unk_DllSkyTrip_vtable_0000DFA0_B0 *self, u8 state, s32 arg2)
{
    if (arg2 == 0) {
        self->m_79[0] = 0;
        self->m_79[1] = 0;
    } else {
        self->m_7c.Set(0, arg2);
        Unk_DllSkyTrip_vtable_0000DFA0_B0 * self_in = self;
        for (u32 i = 0; i < 2; i++) {
            self_in->m_79[i] = 1;
            Mtx34 world;
            Unk_DllSkyTrip_Model *model = self_in->m_b4[i];
            model->v3C(&world);
            Mtx34 inverse;
            sub_DllSkyTrip_00000310(&inverse, &world);
            Mtx34 *out = self_in->m_134[i];
            s32 count = model->v58();
            {
                s32 j = 0;
                if (j < count) {
                    for (;;) {
                        Mtx34 *dst = &out[j];
                        sub_DllSkyTrip_00000318(dst, &inverse, model->v68(j));
                        j++;
                        if (!(j < count)) {
                            break;
                        }
                    }
                }
            }
        }
    }
    Unk_DllSkyTrip_FramePair frame = data_DllSkyTrip_0000D000[6];
    u8 old = self->m_84;
    bool fromTen = old == 10 && state == 2;
    self->m_84 = state;
    bool fromTwo = old == 2 && state == 10;
    if (fromTwo | fromTen) {
        self->m_79[0] = 0;
        state = 14;
        if (fromTen) {
            frame.m_value[0] = -frame.m_value[0];
            self->m_bc[1][14] = self->m_bc[1][2];
        } else {
            self->m_bc[1][14] = self->m_bc[1][10];
        }
    }
    {
        u32 i = 0;
        if (i < 2) {
            for (;;) {
                self->m_b4[i]->v108(self->m_15c, self->m_bc[i][state], 0, 0, -1, 0);
                if (frame.m_value[i] < 0.0f) {
                    self->m_b4[i]->vE8(0);
                    self->m_b4[i]->vCC(0);
                }
                self->m_b4[i]->vD4(0, frame.m_value[i]);
                i++;
                if (!(i < 2)) {
                    break;
                }
            }
        }
    }
    Unk_DllSkyTrip_vtable_0000DFA0_B0 *self_s = self;
    self_s->m_4 = 0;
}
