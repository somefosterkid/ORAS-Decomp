//! DllBattle:0x0000B6B0 sub_DllBattle_0000B6B0
#include "types.h"
#include "DllBattle/BtlClientProc.h"

extern "C" {
s32 sub_DllBattle_0007A7D4(BtlClientProc *a0, BtlClientProcFn fn);
void sub_DllBattle_00047858(Unk_DllBattle_vtable_000E57E0 *a0);
s32 sub_DllBattle_0007B7C4(Unk_DllBattle_vtable_000E57E0 *a0);
void sub_DllBattle_0007B610(Unk_DllBattle_vtable_000E57E0 *a0);
u32 sub_DllBattle_0007A5C4(BtlClientProc *a0, Unk_main_vtable_005DF560 *poke, u32 *out);
void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
s32 sub_DllBattle_00000318(void *a0, u32 item, u32 num, u32 flag);
}

static __forceinline void SetState(BtlClientProc *p, BtlClientProcFn fn) {
    p->m_1ec.m_fn = fn;
    p->m_1ec.m_seq = 0;
}

static __forceinline bool IsMultiKind(const BtlClientRule *rule) {
    switch (rule->m_kind) {
    case 0:
    case 1:
        return false;
    case 2:
    case 3:
        return true;
    default:
        return false;
    }
}

static __forceinline u32 ActionIndex(const BtlClientProc *p) {
    u32 pos = p->m_bd;
    u8 n = 0;
    for (u32 i = 0; i < pos; i++) {
        n += p->m_98[i];
    }
    return (u32)n + pos;
}

static __forceinline void DropCount(BtlClientProc *p) {
    if (p->m_94 == 0 && p->m_90 == p->m_0->m_815 && p->m_bd < 5 && p->m_7c[p->m_bd].m_flag != 0) {
        p->m_24c.Dec();
    }
}

static __forceinline void UseItem(BtlClientProc *p) {
    if (p->m_94 == 0 && p->m_90 == p->m_0->m_815) {
        u32 idx = p->m_bd;
        u16 item = p->m_7c[idx].m_item;
        if (item != 0) {
            p->m_7c[idx].m_item = 0;
            p->m_7c[idx].m_flag = 0;
            BtlClientCtx *ctx = p->m_0;
            u8 client = p->m_90;
            BtlClientRule *rule = ctx->m_rule;
            if (rule->m_4b != 1 && ctx->m_815 == client) {
                sub_DllBattle_00000318(rule->m_80, item, 1, 0);
            }
        }
    }
}

extern "C" s32 sub_DllBattle_0000B6B0(BtlClientProc *p, s32 *seq) {
    if (sub_DllBattle_0007A7D4(p, data_DllBattle_000DB3C8)) {
        sub_DllBattle_00047858(p->m_c8);
        return 0;
    }
    switch (sub_DllBattle_0007B7C4(p->m_c8)) {
    case 3:
        if (!(p->m_c->m_a0 & 7)) {
            SetState(p, data_DllBattle_000DB258.m_fn[47]);
            break;
        }
        sub_DllBattle_0007B610(p->m_c8);
        *seq = 7;
        break;
    case 1:
        SetState(p, data_DllBattle_000DB3D8);
        break;
    case 2:
        if (p->m_c->m_a0 & 7) {
            sub_DllBattle_0007B610(p->m_c8);
            *seq = 7;
        } else {
            SetState(p, data_DllBattle_000DB258.m_fn[49]);
        }
        break;
    case 4:
        if (p->m_bd == p->m_bf) {
            if (p->m_c->m_a0 & 7) {
                switch (p->m_0->m_rule->m_kind) {
                case 0:
                case 1:
                    sub_DllBattle_0007B610(p->m_c8);
                    *seq = 7;
                    break;
                case 2:
                case 3:
                    SetState(p, data_DllBattle_000DB258.m_fn[50]);
                    break;
                default:
                    sub_DllBattle_0007B610(p->m_c8);
                    *seq = 7;
                    break;
                }
            } else {
                SetState(p, data_DllBattle_000DB258.m_fn[50]);
            }
            break;
        }
        while (p->m_bd != 0) {
            p->m_bd--;
            u32 side = p->m_90;
            if (!sub_DllBattle_0007A5C4(p, p->m_8->List(side).Get(p->m_bd), 0)) {
                BtlClientAction *act = &p->m_f4[ActionIndex(p)];
                if (act->m_cmd == 3) {
                    p->m_24c.Dec();
                }
                if (act->m_cmd == 2) {
                    DropCount(p);
                    UseItem(p);
                }
                SetState(p, data_DllBattle_000DB258.m_fn[43]);
                return 0;
            }
        }
        sub_DllBattle_000003A8(0, 0, 0);
        break;
    }
    return 0;
}
