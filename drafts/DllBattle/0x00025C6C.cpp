//@flags: fpreg
//! DllBattle:0x00025C6C sub_DllBattle_00025C6C
#include "types.h"
#include "DllBattle/Unk_DllBattle_00025C6C.h"
#include "DllBattle/sub_DllBattle_0007A934.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00072018(Unk_DllBattle_EntryList10 *a0, u8 a1);
extern "C" void sub_DllBattle_0006F9A0(Unk_DllBattle_Flow25C6C *flow, u16 waza, Unk_DllBattle_Mon25C6C *mon, s32 *out);
extern "C" void sub_DllBattle_0006F5B4(Unk_DllBattle_MonList25C6C *list);
extern "C" void sub_DllBattle_0006F3F4(Unk_DllBattle_MonList25C6C *list, Unk_DllBattle_Mon25C6C *mon);
extern "C" void sub_DllBattle_0006F4C8(Unk_DllBattle_MonList25C6C *list, Unk_DllBattle_Mon25C6C *mon);
extern "C" void sub_DllBattle_00069694(Unk_DllBattle_Flow25C6C *flow, s32 *buf, Unk_DllBattle_Mon25C6C *mon, Unk_DllBattle_MonList25C6C *list);
extern "C" void sub_DllBattle_000265B4(Unk_DllBattle_Flow25C6C *flow, s32 *buf, Unk_DllBattle_Mon25C6C *mon, Unk_DllBattle_MonList25C6C *list, Unk_DllBattle_Set25C6C *set);
extern "C" void sub_DllBattle_00069250(Unk_DllBattle_Flow25C6C *flow, s32 *buf, Unk_DllBattle_Mon25C6C *mon, Unk_DllBattle_MonList25C6C *list, Unk_DllBattle_Set25C6C *set);
extern "C" void sub_DllBattle_000690C4(Unk_DllBattle_Flow25C6C *flow, s32 *buf, Unk_DllBattle_Mon25C6C *mon, Unk_DllBattle_MonList25C6C *list);
extern "C" void sub_DllBattle_00068D64(Unk_DllBattle_Flow25C6C *flow, s32 *buf, Unk_DllBattle_Mon25C6C *mon, Unk_DllBattle_MonList25C6C *list, Unk_DllBattle_Set25C6C *set, s32 flag);

static __forceinline Unk_DllBattle_Mon25C6C *GetMon(Unk_DllBattle_Flow25C6C *flow, u8 id) {
    Unk_DllBattle_MonTable25C6C *table = flow->m_8;
    if (!(id < 24)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (!(table->m_84[id] != 0)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return table->m_84[id];
}

static __forceinline Unk_DllBattle_Mon25C6C *NextMon(Unk_DllBattle_MonList25C6C *list) {
    if (list->m_70 < list->m_6E) {
        return list->m_0[list->m_70++];
    }
    return 0;
}

static __forceinline Unk_DllBattle_Mon25C6C *MonAt(Unk_DllBattle_MonList25C6C *list, u32 i) {
    if (i < list->m_6E) {
        return list->m_0[i];
    }
    return 0;
}

static __forceinline bool IsAllRemoved(Unk_DllBattle_MonList25C6C *list) {
    return (list->m_6F != 0 || list->m_71 != 0) && list->m_6E == 0;
}
static __forceinline void ClearRec(Unk_DllBattle_Rec25C6C *rec) {
    rec->f.m_0 = 0;
    rec->f.m_2 = 10;
    rec->f.m_3 = 10;
    rec->f.m_4 = 0;
    rec->f.m_5_0 = 0;
    rec->f.m_5_1 = 0;
    rec->f.m_8 = 0;
}
static __forceinline void SetupRec(Unk_DllBattle_Rec25C6C *rec, Unk_DllBattle_MonList25C6C *list, Unk_DllBattle_EntryList10 *entries, Unk_DllBattle_Mon25C6C *attacker) {
    u8 single = list->m_6F;
    rec->f.m_2 = sub_DllBattle_00072018(entries, attacker->m_19);
    rec->f.m_3 = 10;
    rec->f.m_5_0 = 0;
    rec->f.m_5_1 = 0;
    rec->f.m_8 = 0;
    if (single == 1) {
        Unk_DllBattle_Mon25C6C *target = MonAt(list, 0);
        if (target != 0) {
            rec->f.m_3 = sub_DllBattle_00072018(entries, target->m_19);
        }
    }
}
static __forceinline bool IsDead(void *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

static __forceinline void Step1(Unk_DllBattle_Flow25C6C * &flow) {
    Unk_DllBattle_MonList25C6C *list;
    list = flow->m_1268;
        list->m_70 = 0;
        for (;;) {
            Unk_DllBattle_Mon25C6C *mon = NextMon(list);
            if (mon == 0) {
                break;
            }
            if (!IsDead(mon) && sub_DllBattle_00072018(&flow->m_120C, mon->m_19) != 0xA) {
                continue;
            }
            sub_DllBattle_0006F4C8(list, mon);
        }
}
extern "C" u32 sub_DllBattle_00025C6C(Unk_DllBattle_Flow25C6C *flow, Unk_DllBattle_Cmd25C6C *cmd) {
    Unk_DllBattle_MonList25C6C *list;
    f32 x;
    f32 y;
    f32 z;
    s32 buf[5];
    Unk_DllBattle_Mon25C6C *attacker = GetMon(flow, cmd->m_4);
    Unk_DllBattle_Mon25C6C *target = GetMon(flow, cmd->m_5);
    sub_DllBattle_0006F9A0(flow, cmd->m_8, attacker, buf);
    Unk_DllBattle_MonList25C6C * h0 = flow->m_1260;
    sub_DllBattle_0006F5B4(h0);
    sub_DllBattle_0006F5B4(flow->m_1268);
    sub_DllBattle_0006F3F4(flow->m_1268, target);
    flow->m_1268->m_71 = 1;
    {
        Unk_DllBattle_EntryList10 *entries = &flow->m_120C;
        Step1(flow);
        if (!IsAllRemoved(flow->m_1268)) {
            sub_DllBattle_00069694(flow, buf, attacker, flow->m_1268);
            Unk_DllBattle_Set25C6C * h2 = &flow->m_4360;
            sub_DllBattle_000265B4(flow, buf, attacker, flow->m_1268, &flow->m_4360);
            sub_DllBattle_00069250(flow, buf, attacker, flow->m_1268, h2);
            sub_DllBattle_000690C4(flow, buf, attacker, flow->m_1268);
            if (IsAllRemoved(flow->m_1268)) {
                return 0;
            }
            Unk_DllBattle_Rec25C6C *rec = flow->m_DB4;
            x = flow->m_DB4->raw.x;
            y = flow->m_DB4->raw.y;
            z = flow->m_DB4->raw.z;
            Unk_DllBattle_MonList25C6C * h1 = flow->m_1268;
            ClearRec(flow->m_DB4);
            SetupRec(rec, h1, entries, attacker);
            Unk_DllBattle_Rec25C6C * h3 = flow->m_DB4;
            h3->f.m_2 = cmd->m_6;
            flow->m_DB4->f.m_4 = 1;
            sub_DllBattle_00068D64(flow, buf, attacker, flow->m_1268, h2, 1);
            u32 result = flow->m_DB4->f.m_5_0;
            rec->raw.x = x;
            rec->raw.y = y;
            rec->raw.z = z;
            return result;
        }
    }
    sub_DllBattle_0007132C(flow->m_C, 0x69, 0x4A, 0xFFFF0000);
    return 0;
}
