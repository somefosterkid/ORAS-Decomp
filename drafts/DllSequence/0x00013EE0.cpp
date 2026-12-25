//! DllSequence:0x00013EE0 sub_DllSequence_00013EE0
#include "types.h"
#include "DllSequence/Unk_DllSequence_Player_00013EE0.h"

extern "C" void sub_DllSequence_000008D8(void);
extern "C" s32 sub_DllSequence_00000C50(void *a0, s32 a1);
extern "C" void sub_DllSequence_00000C58(void *a0);
extern "C" void sub_DllSequence_00000C60(void *a0, Unk_DllSequence_Mtx_00013EE0 *a1);
extern "C" void sub_DllSequence_00000C68(Unk_DllSequence_Mtx_00013EE0 *a0);
extern "C" void sub_DllSequence_00000C70(void *a0, s32 a1, s32 a2);
extern "C" s32 sub_DllSequence_00000C78(void);
extern "C" s32 sub_DllSequence_00000C80(Unk_Time64 *a0);
extern "C" s32 sub_DllSequence_00000C88(Unk_Time64 *a0);
extern "C" s32 sub_DllSequence_00000C90(Unk_Time64 *a0);
extern "C" s32 sub_DllSequence_00000C98(Unk_Time64 *a0);
extern "C" s32 sub_DllSequence_00000CA0(Unk_Time64 *a0);
extern "C" s32 sub_DllSequence_00000CA8(Unk_Time64 *a0);
extern "C" s32 sub_DllSequence_00000CB0(Unk_Time64 *a0);
extern "C" void sub_DllSequence_00000CC0(void *a0, void *a1, void *a2);
extern "C" s32 sub_DllSequence_00013770(Unk_DllSequence_Player_00013EE0 *self);
extern "C" s32 sub_DllSequence_000138E4(Unk_DllSequence_Player_00013EE0 *self, s32 time);

static __forceinline bool IsWaiting(Unk_DllSequence_Player_00013EE0 *self)
{
    if (self->m_c->m_144 != -1) {
        if (sub_DllSequence_00000C50(self->m_c->m_2d4, self->m_c->m_144) != 0) {
            self->m_c->m_144 = -1;
            self->m_c->m_148 = 0;
            sub_DllSequence_00000C58(self->m_c->m_2d4);
        }
        if (self->m_c->m_148 != 0) {
            return true;
        }
    }
    return false;
}
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllSequence_00000CB8(...);
static __forceinline void Step1(u8 *self_t, s32 end, u8 *var_r5_2) {
    if (M2C_FIELD(M2C_FIELD(self_t, u8 **, 0xC), s32 *, 0x2D8) == end) {
                            M2C_FIELD(M2C_FIELD(var_r5_2, u8 **, -4), s32 (**)(u8 *), 0x24)(var_r5_2 - 4);
                        }
}
static __forceinline s32 Step2(u8 *self_t, s32 done, s32 time, s32 start, s32 end, u8 **item, u8 * &var_r5_2) {
    if (time > end) {
        M2C_FIELD(*item, s32 (**)(u8 **), 0x28)(item);
        done += 1;
    } else {
        u8 ** item_in = item;
        if (time == start) {
            M2C_FIELD(*item_in, s32 (**)(u8 **), 0x20)(item_in);
        }
        M2C_FIELD(M2C_FIELD(var_r5_2, u8 **, -4), s32 (**)(u8 *), 0x2C)(var_r5_2 - 4);
        Step1(self_t, end, var_r5_2);
    }
    var_r5_2 = M2C_FIELD(var_r5_2, u8 **, 0);
    return done;
}
extern "C" void sub_DllSequence_00013EE0(Unk_DllSequence_Player_00013EE0 *self, s32 step) {
  Unk_DllSequence_Player_00013EE0 * self_l = self;
  s32 step_l = step;
    u8 *self_t = (u8 *)self_l;
    u8 * self_t_self = self_t;
    bool waiting;
    s32 done;
    s32 time;
    s32 start;
    s32 end;
    s32 end_c;
    s32 next;
    s32 a8;
    s32 a7;
    s32 a6;
    s32 a5;
    s32 a4;
    s32 a3;
    s32 a2;
    u8 **item;
    u8 *last;
    u8 *var_r5_2;
    s32 mtx;
    u8 *c54_0;
    u8 *arg0_20;
    waiting = IsWaiting(self_l);
    if ((sub_DllSequence_00013770(self_l) | self_l->m_1800.m_1d) == 0 && self_l->m_28 != 0 && !waiting) {
        s32 &last = self_l->m_1828;
        if (last < self_l->m_c->m_2d8 && sub_DllSequence_000138E4(self_l, last) == 0) {
            {
                Unk_DllSequence_Mtx_00013EE0 mtx;
                sub_DllSequence_00000C60(self_l->m_c->m_10, &mtx);
                sub_DllSequence_00000C68(&mtx);
            }
            var_r5_2 = M2C_FIELD(self_t_self, u8 **, 0x20);
            done = 0;
            if (var_r5_2 != (self_t_self + 0x20)) {
loop_12:
                start = M2C_FIELD(var_r5_2, s32 *, 0x18);
                end = M2C_FIELD(var_r5_2, s32 *, 0x1C);
                end_c = end;
                item = (u8 **) (var_r5_2 - 4);
                {
                    {
                        u8 * rc = M2C_FIELD(self_t_self, u8 **, 0xC);
                        c54_0 = rc;
                    }
                    time = M2C_FIELD(c54_0, s32 *, 0x2D8);
                }
                if (time >= start) {
                    done = Step2(self_t, done, time, start, end_c, item, var_r5_2);
                    arg0_20 = self_t_self + 0x20;
                    if (var_r5_2 != (arg0_20)) {
                        goto loop_12;
                    }
                }
            }
            last = self_l->m_c->m_2d8;
            self_l->m_c->m_2d8 += step_l;
            next = self_l->m_c->m_2d8;
            if (next > 9999999) {
                next = 9999999;
            }
            self_l->m_c->m_2d8 = next;
            if (self_l->m_1c == done) {
                self_l->m_28 = 0;
            }
        }
    }
    if (self_l->m_c->m_170 != 0) {
        sub_DllSequence_00000C70(self_l->m_c->m_170, self_l->m_c->m_174, 0);
    }
    if (sub_DllSequence_00000C78() != 0) {
        sub_DllSequence_000008D8();
    }
    if (self_l->m_c->m_28a != 0 && self_l->m_c->m_28c != 0) {
        a8 = sub_DllSequence_00000C80(&self_l->m_c->m_2e0);
        a7 = sub_DllSequence_00000C88(&self_l->m_c->m_2e0);
        a6 = sub_DllSequence_00000C90(&self_l->m_c->m_2e0);
        a5 = sub_DllSequence_00000C98(&self_l->m_c->m_2e0);
        a4 = sub_DllSequence_00000CA0(&self_l->m_c->m_2e0);
        a3 = sub_DllSequence_00000CA8(&self_l->m_c->m_2e0);
        a2 = sub_DllSequence_00000CB0(&self_l->m_c->m_2e0);
        sub_DllSequence_00000CB8(M2C_FIELD(M2C_FIELD(self_t_self, u8 **, 0xC), s32 *, 0x290), M2C_FIELD(self_t_self, u8 **, 0xC) + 0x290 + 0x14, a2, a3, a4, a5, a6, a7, a8);
        sub_DllSequence_00000CC0(self_l->m_c->m_28c, self_l->m_c->m_2a4, self_l->m_c->m_29c);
    }
}
