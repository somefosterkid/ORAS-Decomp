#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"
#include "DllField/Unk_DllField_000A553C_Cmd.h"
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000C30(void *a);
extern "C" void sub_DllField_00000C68(void *a, const Vec3 *v);
extern "C" Unk_DllField_vtable_0010A848 * sub_DllField_00000C70(void *a, const Vec3 *v);
extern "C" void sub_DllField_00001F88(void *a, void *v);
extern "C" void sub_DllField_00002180(void *a, const Vec3 *pos, const Vec3 *dir, f32 x, f32 y);
extern "C" void sub_DllField_00075324(Unk_DllField_vtable_0010A848 *self, Unk_DllField_000A553C_Cmd *cmd);
extern "C" void sub_DllField_000776F4(Unk_DllField_vtable_0010A848 *self, u32 id, u32 b);
extern "C" void sub_DllField_0008DBE4(Unk_DllField_vtable_0010A848 *self);
extern const f32 data_005A573C;

static inline u32 Id000A553C(const Unk_DllField_vtable_0010A848 *self) {
    if (self->m_24 == 1) {
        if ((s32)self->m_488 >= 8 && self->m_486 == 0x52) {
            return 0x53;
        }
    } else if (self->m_24 == 2) {
        if ((s32)self->m_488 >= 8 && self->m_486 == 0x59) {
            return 0x5A;
        }
        return 0x58;
    }
    return 0x51;
}

static inline void Reset000A553C(Unk_DllField_vtable_0010A848 *self) {
    sub_DllField_0008DBE4(self);
    if (self->m_96 != 9) {
        if (!(self->m_ac & 0xF)) {
            sub_DllField_00001F88(self->m_c, &self->m_a0);
        }
        self->m_96 = 9;
        self->m_97 = 9;
    }
}

//! DllField:0x000A553C sub_DllField_000A553C
static __forceinline void Step1(Unk_DllField_vtable_0010A848 *self, Unk_DllField_000A553C_Cmd * &cmd) {
    if (cmd->m_0 != 9) {
                sub_DllField_000776F4(self, 0x57, cmd->m_0);
                self->m_14 = 1;
            } else {
                sub_DllField_000776F4(self, 0x51, sub_DllField_00000C30(self->m_c));
                self->m_14 = 0;
            }
}
extern "C" void sub_DllField_000A553C(Unk_DllField_vtable_0010A848 *self, u32 state, Unk_DllField_000A553C_Cmd *cmd) {
  Unk_DllField_vtable_0010A848 * self_l = self;
  s8 state_l = state;
  Unk_DllField_000A553C_Cmd * cmd_l = cmd;
    Unk_DllField_vtable_0010A848 * self_self = self_l;
    switch (state_l) {
    case 1:
        {
            sub_DllField_000776F4(self_self, Id000A553C(self_self), 9);
            self_self->m_14 = 0;
            break;
        }
    case 2:
        if (cmd_l->m_0 == 9) {
            sub_DllField_00000330(0, 0, 0);
            self_self->m_14 = 0;
        } else {
            Reset000A553C(self_self);
            sub_DllField_00002180(self_self->m_c, &cmd_l->m_8, &cmd_l->m_24, cmd_l->m_34, 1.0f);
            sub_DllField_000776F4(self_self, 0x52, 9);
            self_self->m_14 = 1;
            self_self->m_9e = 3;
            self_self->m_ac &= ~0xF0;
        }
        break;
    case 3:
        sub_DllField_00075324(self_self, cmd_l);
        break;
    case 4:
        {
            Vec3 zero;
            zero.Set(0.0f, 0.0f, 0.0f);
            sub_DllField_00000C68(self_self->m_c, &zero);
            sub_DllField_00000C70(self_self->m_c, &zero);
            Reset000A553C(self_self);
            if (cmd_l->m_0 != 9) {
                Vec3Init dir(data_005A573C, data_005A573C, data_005A573C);
                sub_DllField_00002180(self_self->m_c, &cmd_l->m_8, &dir, 1.0f, 1.0f);
                sub_DllField_000776F4(self_self, 0xF9, 9);
                self_self->m_14 = 3;
            } else {
                sub_DllField_000776F4(self_self, 0x51, sub_DllField_00000C30(self_self->m_c));
                self_self->m_14 = 0;
            }
            break;
        }
    case 5:
        {
            Vec3 zero;
            zero.Set(0.0f, 0.0f, 0.0f);
            sub_DllField_00000C68(self_self->m_c, &zero);
            Unk_DllField_vtable_0010A848 * r_ = sub_DllField_00000C70(self_self->m_c, &zero);
            Reset000A553C(r_);
            self_self->m_9e = 3;
            self_self->m_ac &= ~0xF0;
            Step1(self_l, cmd_l);
            break;
        }
    }
}
