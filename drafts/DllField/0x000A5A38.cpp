//! DllField:0x000A5A38 sub_DllField_000A5A38
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"
#include "DllField/Unk_DllField_000A553C_Cmd.h"

extern const f32 data_005A573C;

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000C30(void *a);
extern "C" void sub_DllField_00000C68(void *a, const Vec3 *v);
extern "C" void sub_DllField_00000C70(void *a, const Vec3 *v);
extern "C" void sub_DllField_00001F88(void *a, const Vec3 *v);
extern "C" void sub_DllField_00002180(void *a, const Vec3 *pos, const Vec3 *dir, f32 x, f32 y);
extern "C" void sub_DllField_00075324(Unk_DllField_vtable_0010A848 *self, Unk_DllField_000A553C_Cmd *cmd);
extern "C" void sub_DllField_00075D6C(Unk_DllField_vtable_0010A848 *self, s32 state, Unk_DllField_000A553C_Cmd *cmd);
extern "C" void sub_DllField_000776F4(Unk_DllField_vtable_0010A848 *self, u32 id, u32 b);
extern "C" void sub_DllField_0008DBE4(Unk_DllField_vtable_0010A848 *self);

static __forceinline void SetFacing(Unk_DllField_vtable_0010A848 *self) {
    sub_DllField_0008DBE4(self);
    if (self->m_96 != 9) {
        if (self->m_acLo == 0) {
            sub_DllField_00001F88(self->m_c, &self->m_a0);
        }
        self->m_96 = 9;
        self->m_97 = 9;
    }
}

static __forceinline void SetStep(Unk_DllField_vtable_0010A848 *self, u8 step) {
    Unk_DllField_vtable_0010A848 *self_s = self;
    self->m_9e = step;
    self_s->m_acHi = 0;
}

static __forceinline void Throw(Unk_DllField_vtable_0010A848 *const &self, const Vec3 &pos, const Vec3 &dir, f32 speed) {
    sub_DllField_00002180(self->m_c, &pos, &dir, speed, 1.0f);
}

static __forceinline void ClearModel(Unk_DllField_vtable_0010A848 *self) {
    Vec3 zero;
    zero.Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C68(self->m_c, &zero);
    sub_DllField_00000C70(self->m_c, &zero);
}

extern "C" void sub_DllField_000A5A38(Unk_DllField_vtable_0010A848 *self, u32 state, Unk_DllField_000A553C_Cmd *cmd) {
    switch (state) {
    case 1:
        sub_DllField_000776F4(self, 0xA7, 9);
        self->m_14 = 0;
        break;
    case 2:
        if (cmd->m_0 == 9) {
            u8 h3 = 0;
            sub_DllField_00000330(h3, h3, h3);
            self->m_14 = h3;
            break;
        }
        SetFacing(self);
        Throw(self, cmd->m_8, cmd->m_24, cmd->m_34);
        Unk_DllField_vtable_0010A848 * arg1_0 = self;
        if (!(cmd->m_19)) {
            sub_DllField_000776F4(self, 0xA8, 9);
        } else {
            sub_DllField_000776F4(self, 0xA9, 9);
            self->m_20 |= 0x20;
        }
        const s32 &k = 3;
        SetStep(arg1_0, k);
        self->m_14 = 1;
        break;
    case 3:
        sub_DllField_00075324(self, cmd);
        break;
    case 4:
        {
            f32 h0 = 0.0f;
            Vec3 zero;
            zero.Set(0.0f, h0, 0.0f);
            sub_DllField_00000C68(self->m_c, &zero);
            sub_DllField_00000C70(self->m_c, &zero);
            SetFacing(self);
            if (cmd->m_0 != 9) {
                Throw(self, cmd->m_8, Vec3Init(data_005A573C, data_005A573C, data_005A573C), 1.0f);
                sub_DllField_000776F4(self, 0xAB, 9);
                self->m_14 = 3;
            } else {
                sub_DllField_000776F4(self, 0xA7, sub_DllField_00000C30(self->m_c));
                self->m_14 = 0;
            }
            break;
        }
    case 5:
        {
            Vec3 zero;
            zero.Set(0.0f, 0.0f, 0.0f);
            sub_DllField_00000C68(self->m_c, &zero);
            sub_DllField_00000C70(self->m_c, &zero);
            Unk_DllField_vtable_0010A848 * h1 = self;
            SetFacing(h1);
            s32 arg2_1 = 3;
            SetStep(h1, arg2_1);
            if (cmd->m_0 != 9) {
                Throw(h1, cmd->m_8, Vec3Init(data_005A573C, data_005A573C, data_005A573C), 1.0f);
                sub_DllField_000776F4(h1, 0xAA, 9);
                h1->m_14 = 1;
            } else {
                sub_DllField_000776F4(h1, 0xA7, sub_DllField_00000C30(h1->m_c));
                h1->m_14 = 0;
            }
            break;
        }
    case 0xF:
    case 0x10:
        {
            u32 kind = state;
            SetFacing(self);
            sub_DllField_00075D6C(self, kind, cmd);
            s32 h2 = 3;
            SetStep(self, h2);
            break;
        }
    }
}
