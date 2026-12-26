//! DllBattle:0x0000BA00 sub_DllBattle_0000BA00
#include "types.h"
#include "DllBattle/BtlClientProc.h"
#include "DllBattle/Unk_DllBattle_this_00005DF4.h"
#include "proto/sub_DllBattle_00000470.h"

extern "C" s32 sub_DllBattle_0007B274(Unk_DllBattle_vtable_000E57E0 *view);
extern "C" u8 sub_DllBattle_000767C4(BtlClientProc *self);
extern "C" bool sub_DllBattle_00076784(BtlClientCtx *ctx, u8 id);
extern "C" void sub_DllBattle_0007A520(Unk_DllBattle_this_00005DF4 *self, u8 arg1, s16 arg2);
extern "C" u32 sub_DllBattle_0007A4E8(Unk_DllBattle_this_00005DF4 *self, u32 value);
extern "C" void sub_DllBattle_0007A56C(Unk_DllBattle_vtable_000E57E0 *view, Unk_DllBattle_this_00005DF4 *msg);
extern "C" void sub_DllBattle_00076568(Unk_DllBattle_vtable_000E57E0 *view, s32 arg);
extern "C" s32 sub_DllBattle_000764EC(Unk_DllBattle_vtable_000E57E0 *view);
extern "C" void sub_DllBattle_0003F5A8(Unk_DllBattle_vtable_000E57E0 *view, u16 item, s32 a2, s32 a3);
extern "C" u32 sub_DllBattle_00015114(BtlClientCtx *ctx);
extern "C" u32 sub_DllBattle_00077840(BtlClientCtx *ctx);
extern "C" u32 sub_DllBattle_00077BDC(BtlClientCtx *ctx);
extern "C" s32 sub_DllBattle_00077990(BtlClientProc *self);
extern "C" u32 sub_DllBattle_00077A8C(BtlClientProc *self);
extern "C" void sub_DllBattle_00077B18(BtlClientProc *self);
extern "C" void f_DllBattle_0002B170(s32 a0, ...);

static inline u16 ItemOf(const BtlClientCtx *ctx, u32 side) {
    return ctx->m_838[side].m_0 ? 0 : ctx->m_838[side].m_14;
}

static inline void SetEndState(BtlClientCtx *ctx, u32 value) {
    ctx->m_7d8 = 1;
    ctx->m_7d9 = 1;
    ctx->m_7e0 = value;
}

static inline u8 SideMember(u8 id, u32 num) {
    u8 side = id & 1;
    side ^= 1;
    return side + num * 2;
}

static inline u8 OtherSide(BtlClientCtx *ctx) {
    return SideMember(ctx->m_815, 0);
}

static inline u32 TargetSide(BtlClientCtx *ctx) {
    u8 id = ctx->m_815 & 1;
    u32 side = id ^ 1;
    u8 partner = side + 2;
    if (sub_DllBattle_00076784(ctx, partner)) {
        side = partner;
    }
    return side;
}

extern "C" s32 sub_DllBattle_0000BA00(BtlClientProc *self, s32 *seq) {
    u8 kind;
    u8 other;
    u32 target;
    s32 val_2;
    u32 value;
    Unk_DllBattle_this_00005DF4 *msg;
    u32 r_;
    switch (*seq) {
    case 0:
        {
            kind = sub_DllBattle_000767C4(self);
            if (self->m_0->m_rule->m_a8 & 0x2000) {
                *seq = 0xE;
            } else if (kind == 1) {
                SetEndState(self->m_0, self->m_0->m_rule->m_40);
                sub_DllBattle_00000470(0xA);
                { u8 rc = OtherSide(self->m_0); other = rc; }
                target = TargetSide(self->m_0);
                if (other == target) {
                    if (self->m_0->m_rule->m_1 == 4) {
                        sub_DllBattle_0007A520(&self->m_1f8, 1, 0x11E);
                    } else {
                        sub_DllBattle_0007A520(&self->m_1f8, 1, 0x2E);
                    }
                    sub_DllBattle_0007A4E8(&self->m_1f8, other);
                } else {
                    sub_DllBattle_0007A520(&self->m_1f8, 1, 0x2F);
                    sub_DllBattle_0007A4E8(&self->m_1f8, other);
                    sub_DllBattle_0007A4E8(&self->m_1f8, target);
                }
                sub_DllBattle_0007A56C(self->m_c8, &self->m_1f8);
                *seq = 1;
            } else if (!(self->m_0->m_rule->m_a8 & 0x100)) {
                u8 side = self->m_0->m_815;
                sub_DllBattle_0007A520(&self->m_1f8, 1, 0x38);
                sub_DllBattle_0007A4E8(&self->m_1f8, side);
                sub_DllBattle_0007A4E8(&self->m_1f8, side);
                sub_DllBattle_0007A56C(self->m_c8, &self->m_1f8);
                *seq = 0xA;
            } else {
                return 1;
            }
            break;
        }
    case 1:
        if (sub_DllBattle_0007B274(self->m_c8)) {
            sub_DllBattle_00076568(self->m_c8, 1);
            *seq = 2;
        }
        break;
    case 2:
        if (sub_DllBattle_000764EC(self->m_c8)) {
            sub_DllBattle_0003F5A8(self->m_c8, ItemOf(self->m_0, OtherSide(self->m_0)), 1, 1);
            *seq = 3;
        }
        break;
    case 3:
        if (sub_DllBattle_0007B274(self->m_c8)) {
            other = OtherSide(self->m_0);
            target = TargetSide(self->m_0);
            if (other != target) {
                f_DllBattle_0002B170(0x2AC);
                *seq = 4;
                break;
            }
            *seq = 7;
        }
        break;
    case 4:
        if (!BtlClientProc::IsHeld()) {
            u32 r_ = TargetSide(self->m_0);
            u32 side = r_;
            val_2 = 0;
            f_DllBattle_0002B170(r_, 1, val_2, 0);
            f_DllBattle_0002B170(0x2AB);
            *seq = 5;
        }
        break;
    case 5:
        if (!BtlClientProc::IsHeld()) {
            u32 side = TargetSide(self->m_0);
            sub_DllBattle_0003F5A8(self->m_c8, ItemOf(self->m_0, side), 1, 1);
            *seq = 6;
        }
        break;
    case 6:
        if (sub_DllBattle_0007B274(self->m_c8)) {
            *seq = 7;
        }
        break;
    case 7:
        if (self->m_0->m_rule->m_b3 == 0) {
            *seq = 8;
        } else {
            return 1;
        }
        break;
    case 8:
        {
            value = sub_DllBattle_00015114(self->m_0);
            if (value) {
                u8 side = self->m_0->m_815;
                sub_DllBattle_0007A520(&self->m_1f8, 1, 0x3C);
                sub_DllBattle_0007A4E8(&self->m_1f8, side);
                sub_DllBattle_0007A4E8(&self->m_1f8, value);
                sub_DllBattle_0007A56C(self->m_c8, &self->m_1f8);
            }
            sub_DllBattle_00077B18(self);
            if (sub_DllBattle_00077BDC(self->m_0)) {
                *seq = 9;
            } else {
                *seq = 0xC;
            }
            break;
        }
    case 9:
        if (sub_DllBattle_0007B274(self->m_c8)) {
            value = sub_DllBattle_00077BDC(self->m_0);
            if (value) {
                msg = &self->m_1f8;
                u8 side = self->m_0->m_815;
                sub_DllBattle_0007A520(msg, 1, 0x3D);
                r_ = sub_DllBattle_0007A4E8(msg, side);
                sub_DllBattle_0007A4E8(msg, r_);
                sub_DllBattle_0007A56C(self->m_c8, &self->m_1f8);
            }
            *seq = 0xC;
        }
        break;
    case 12:
        if (sub_DllBattle_0007B274(self->m_c8)) {
            if (sub_DllBattle_00077A8C(self)) {
                *seq = 0xD;
            } else {
                *seq = 0x10;
            }
        }
        break;
    case 13:
        if (sub_DllBattle_00077990(self)) {
            *seq = 0x10;
        }
        break;
    case 10:
        if (sub_DllBattle_0007B274(self->m_c8)) {
            value = sub_DllBattle_00077840(self->m_0);
            if (value) {
                sub_DllBattle_0007A520(&self->m_1f8, 1, 0x3A);
                sub_DllBattle_0007A4E8(&self->m_1f8, self->m_90);
                sub_DllBattle_0007A4E8(&self->m_1f8, value);
                sub_DllBattle_0007A56C(self->m_c8, &self->m_1f8);
            }
            *seq = 0xB;
        }
        break;
    case 11:
        if (sub_DllBattle_0007B274(self->m_c8)) {
            sub_DllBattle_0007A520(&self->m_1f8, 1, 0x3B);
            sub_DllBattle_0007A4E8(&self->m_1f8, self->m_90);
            sub_DllBattle_0007A56C(self->m_c8, &self->m_1f8);
            *seq = 0x10;
        }
        break;
    case 16:
        if (sub_DllBattle_0007B274(self->m_c8)) {
            return 1;
        }
        break;
    case 15:
    default:
        return 1;
    case 14:
        *seq = 0xF;
        break;
    }
    return 0;
}
