//@flags: fpreg
//! DllBattle:0x00021718 sub_DllBattle_00021718
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/BtlSickCure.h"
#include <string.h>
#include "DllBattle/Unk_BattleActEffect.h"
static __forceinline void SetupEffect(Unk_BattleActEffect *effect) {
    memset(effect, 0, sizeof(*effect));
    effect->m_kind = 0;
}
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "proto/sub_DllBattle_00000828.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_0006F304(BtlSickCureFlow *flow, BtlSickCureMon *mon, u32 sick, s32 *out);
extern "C" u32 sub_DllBattle_00070FD0(u32 *state);
extern "C" void sub_DllBattle_000715CC();
extern "C" void sub_DllBattle_000716F0(void *flow, u32 event);
extern "C" s32 sub_DllBattle_0007180C(s32 a0, s32 a1);
extern "C" void sub_DllBattle_000718D0();
extern "C" s32 sub_DllBattle_00071934(BtlSickCureFlow *flow, Unk_BattleActSub *sub);
extern "C" u32 sub_DllBattle_00071F78(void *p, u32 b, u32 c);
extern "C" u32 sub_DllBattle_0007399C(BtlSickCureMon *mon);
extern "C" s32 sub_DllBattle_00088DB4(u32 sick, s32 value, BtlSickCureMon *mon, s32 arg, BtlSickCureWork *work);
extern "C" const u16 data_DllBattle_000DB5EA[];

static __forceinline BtlSickCureMon *GetMon(Unk_BattleActMonTable *table, u32 slot) {
    if (slot >= 24) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (table->m_84[slot] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return reinterpret_cast<BtlSickCureMon *>(table->m_84[slot]);
}

static __forceinline bool HasSick(const BtlSickCureMon *mon, u32 sick) {
    if (sick >= 0x26) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return (mon->m_sick[sick] & 7) != 0;
}

static __forceinline u32 CommonSick(u32 index) {
    if (index < 6) {
        return data_DllBattle_000DB5EA[index];
    }
    return 0;
}
static __forceinline u32 FindCommonSick(const BtlSickCureMon *mon) {
    u32 i = 0;
    u32 next;
    do {
        next = CommonSick(i++);
        if (next == 0) {
            break;
        }
    } while (!HasSick(mon, next));
    return next;
}
static __forceinline u32 NextSick(const BtlSickCureMon *mon, u8 *code) {
    u32 sick = 0;
    u32 held = sub_DllBattle_0007399C((BtlSickCureMon *)mon);
    if (*code == 0) {
        return 0;
    }
    switch (*code) {
    case 0x26:
        if (held != 0) {
            sick = held;
        }
        *code = 0;
        break;
    case 0x27:
        if (held != 0) {
            sick = held;
            *code = 6;
        } else {
            if (HasSick(mon, 6)) {
                sick = 6;
            }
            *code = 0;
        }
        break;
    case 0x28:
        if ((sick = FindCommonSick(mon), sick == 0)) {
            *code = 0;
        }
        break;
    default:
        if (HasSick(mon, *code)) {
            sick = *code;
        }
        *code = 0;
        break;
    }
    return sick;
}
static __forceinline void Announce(BtlSickCureFlow *flow, BtlSickCureMon *mon, const s32 &kind) {
    if (mon->m_12 != 0) {
        u32 *state = &flow->m_state;
        u32 saved = sub_DllBattle_00070FD0(state);
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(2, mon->m_id);
        sub_DllBattle_0007180C(0x2F, kind);
        sub_DllBattle_000716F0(flow, 0x9C);
        sub_DllBattle_000715CC();
        *state = saved;
    }
}

static __forceinline bool IsDead(BtlSickCureMon *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllBattle_00021718(BtlSickCureFlow *flow, BtlSickCureCmd *cmd, s32 arg) {
    BtlSickCureMon *user = GetMon(flow->m_mons, cmd->m_slot);
    s32 result = 0;
    if (cmd->m_message) {
        void * arg1_0 = flow->m_queue;
        sub_DllBattle_00071F78(arg1_0, 0x66, user->m_id);
    }
    for (u32 i = 0; i < cmd->m_count; i++) {
        BtlSickCureMon *mon = GetMon(flow->m_mons, cmd->m_targets[i]);
        if (sub_DllBattle_00000828(mon->m_core, 2) == 0 && !IsDead(mon)) {
            u8 code = cmd->m_code;
            for (;;) {
                u32 sick = NextSick(mon, &code);
                if (sick == 0) {
                    break;
                }
                s32 value;
                sub_DllBattle_0006F304(flow, mon, sick, &value);
                if (!(cmd->m_given)) {
                    if (sub_DllBattle_00088DB4(sick, value, mon, arg, &flow->m_work)) {
                        sub_DllBattle_00071934(flow, &flow->m_work.m_head.m_sub);
                        SetupEffect((Unk_BattleActEffect *)&flow->m_work);
                    }
                } else {
                    sub_DllBattle_00071934(flow, &cmd->m_sub);
                }
                if (sick == 0x13) {
                    BtlSickCureFlow * arg3_0 = flow;
                    Announce(arg3_0, mon, 7);
                }
                result = 1;
            }
        }
    }
    if (cmd->m_message) {
        void * arg2_0 = flow->m_queue;
        sub_DllBattle_00071F78(arg2_0, 0x67, user->m_id);
    }
    return result;
}
