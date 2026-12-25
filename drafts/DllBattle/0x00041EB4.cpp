//@flags: fpreg
//! DllBattle:0x00041EB4 sub_DllBattle_00041EB4
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_00041EB4.h"

extern "C" s32 sub_DllBattle_000004E8(Unk_DllBattle_00041EB4_Target *, s32);
extern "C" void sub_DllBattle_00000590(Unk_sub_00491A50_Arg0 *, s32, f32);
extern "C" s32 sub_DllBattle_00001158(Unk_DllBattle_Child *);
extern "C" void sub_DllBattle_0005C964(Unk_DllBattle_struct_00041EB4 *);
extern "C" void sub_DllBattle_0005D578(Unk_DllBattle_vtable_000E5474 *, s32, f32);
extern "C" void sub_DllBattle_0005DAB4(Unk_DllBattle_00041EB4_Obj190 *, s32);
extern "C" void sub_DllBattle_0005E13C(Unk_DllBattle_struct_00041EB4 *, s32);
extern "C" void sub_DllBattle_000626F0(Unk_DllBattle_vtable_000E5474 *);
extern "C" void sub_DllBattle_00062D88(Unk_DllBattle_vtable_000E5474 *, s32, s32);
extern "C" s32 sub_DllBattle_0007419C(Unk_DllBattle_00041EB4_Obj19C *, u32);

static __forceinline void Stop(Unk_DllBattle_00041EB4_Obj19C *obj, const u32 &index, f32 fade) {
    obj->m_25 = 0;
    if (obj->m_1c) {
        s32 id = sub_DllBattle_0007419C(obj, index);
        sub_DllBattle_00000590(obj->m_10, id, fade);
    }
}

extern "C" s32 sub_DllBattle_00041EB4(Unk_DllBattle_struct_00041EB4 *self) {
    u32 *step = &self->m_6bc;
    switch (*step) {
    case 0:
        self->m_6b8 = 0;
        *step = 1;
        break;
    case 1:
        for (s32 i = 0; i < self->m_2c8; i++) {
            if (self->m_100[i]) {
                self->m_100[i]->vf53();
            }
        }
        *step = self->m_6bc + 1;
        break;
    case 2:
        if (self->m_94) {
            for (s32 i = 0; i < self->m_2c8; i++) {
                if (self->m_100[i]) {
                    self->m_100[i]->vf49();
                }
            }
            self->m_6bc++;
        }
        break;
    case 3:
        {
            Unk_DllBattle_vtable_000E5474 *poke = self->m_100[self->m_6b8];
            poke->vf59(self->vf16(self->m_6b8));
            self->m_6bc = 4;
            break;
        }
    case 4:
        if (sub_DllBattle_00001158(self->m_100[self->m_6b8]->m_child164)) {
            *step = (++self->m_6b8 == self->m_2c8) ? 5 : 3;
        }
        break;
    case 5:
        for (s32 i = 0; i < self->m_2c8; i++) {
            sub_DllBattle_000626F0(self->m_100[i]);
            self->m_100[i]->vf68(1, 0);
            sub_DllBattle_00062D88(self->m_100[i], 0, 1);
        }
        *step = self->m_6bc + 1;
        break;
    case 6:
        sub_DllBattle_0005E13C(self, 0);
        self->vf77();
        self->m_128->m_141 = 0;
        Stop(self->m_19c, 0, 0.0f);
        sub_DllBattle_0005C964(self);
        sub_DllBattle_0005DAB4(self->m_190, 0);
        sub_DllBattle_0005DAB4(self->m_190, 1);
        for (s32 i = 0; i < 6; i++) {
            if (self->m_154[i]) {
                if (!self->m_154[i]->vf38()) {
                    if (self->m_100[i]) {
                        self->m_154[i]->vf59(self->m_100[i]->m_17c);
                    }
                }
                sub_DllBattle_0005D578(self->m_154[i], -1, 1.0f);
            }
        }
        *step = self->m_6bc + 1;
        break;
    case 7:
        {
            Unk_DllBattle_00041EB4_Sub4C0 *sub = &self->m_190->m_4c0;
            if (!(sub->m_bc)) {
                s32 val = 0;
                if (sub_DllBattle_000004E8(sub->m_14, val)) {
                    return 1;
                }
            } else {
                if (sub_DllBattle_000004E8(sub->m_14, 1)) {
                    return 1;
                }
            }
            break;
        }
    }
    return 0;
}
