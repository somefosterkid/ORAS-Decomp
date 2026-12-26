//@flags: fpreg
//! DllBattle:0x00067880 sub_DllBattle_00067880
#include "types.h"
#include "DllBattle/Unk_DllBattle_HitCheck.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_000003E0(s32 a0, s32 a1);
extern "C" u32 sub_DllBattle_00000420(u32 a, u32 b);
extern "C" int sub_DllBattle_000004A0(s32 a0, s32 a1);
extern "C" int sub_DllBattle_00000868(Unk_DllBattle_HitCheckModule *p, s32 a);
extern "C" int sub_DllBattle_00001738(u32 move);
extern "C" int sub_DllBattle_0006B824(Unk_DllBattle_HitCheckFlow *flow, Unk_DllBattle_HitCheckPoke *a, Unk_DllBattle_HitCheckPoke *b);
extern "C" void sub_DllBattle_0006D9E0(u32 a, u32 b, u32 c, u32 d);
extern "C" void sub_DllBattle_0007126C(u32 key, u32 value);
extern "C" int sub_DllBattle_000715CC();
extern "C" s32 sub_DllBattle_00071668(s32 a0);
extern "C" void sub_DllBattle_000716F0(void *flow, u32 event);
extern "C" void sub_DllBattle_00071748(int key, int value);
extern "C" s32 sub_DllBattle_0007180C(s32 a0, s32 a1);
extern "C" void sub_DllBattle_000718D0();
extern "C" u32 sub_DllBattle_00077DCC(Unk_DllBattle_HitCheckContext *ctx, Unk_DllBattle_HitCheckPoke *p);
extern "C" u32 sub_DllBattle_0007A934(void *a0, s32 a1);

static __forceinline s32 FindIndex(Unk_DllBattle_EventVarStack *s, u32 label)
{
    for (u32 i = s->m_top; i < 0x60 && s->m_label[i] != 0; i++) {
        if (s->m_label[i] == label)
            return i;
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return -1;
}

static __forceinline bool Ask1(Unk_DllBattle_EventVarStack *s, s32 i) {
    if (((s32) (s->m_max[i])) != 0 || s->m_min[i] != 0) {
        return true;
    }
    return false;
}

static __forceinline void MulValue(u32 label, s32 ratio)
{
    Unk_DllBattle_EventVarStack *s = &data_DllBattle_000073D4;
    s32 i = FindIndex(s, label);
    if (i >= 0) {
        if (s->m_type[i] == 3) {
            s32 v = (s32)(((s64)s->m_value[i] * ratio + 0x800) >> 12);
            if (Ask1(s, i)) {
                if (v < s->m_min[i]) {
                    v = s->m_min[i];
                }
                if (v > ((s32) (s->m_max[i]))) {
                    v = ((s32) (s->m_max[i]));
                }
            }
            s->m_value[i] = v;
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
        }
    }
}


static __forceinline u32 MulRatio(u32 value, u32 ratio)
{
    u32 x = value * ratio;
    u32 r = x >> 12;
    if ((x & 0xFFF) > 0x800)
        r++;
    return r;
}
static __forceinline u8 Clamp(s32 v, s32 lo, s32 hi)
{
    if (v < lo)
        v = lo;
    else if (v > hi)
        v = hi;
    return v;
}
static __forceinline u8 ApplyRank(u8 per, u8 rank)
{
    if (rank < 13) {
        u32 r = sub_DllBattle_00000420(data_DllBattle_000DC42A[rank][0] * per, data_DllBattle_000DC42A[rank][1]);
        if (r > 100)
            r = 100;
        per = r;
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return per;
}
extern "C" int sub_DllBattle_00067880(Unk_DllBattle_HitCheckFlow *flow, Unk_DllBattle_HitCheckPoke *attacker,                                       Unk_DllBattle_HitCheckPoke *defender, const Unk_DllBattle_HitCheckMove *move,                                       bool *reduced) {
  Unk_DllBattle_HitCheckFlow * flow_l = flow;
  Unk_DllBattle_HitCheckPoke * defender_l = defender;
    if (reduced) {
        *reduced = false;
    }
    if (sub_DllBattle_0006B824(flow_l, attacker, defender_l)) {
        return 1;
    }
    u16 id = move->m_move;
    int skip = sub_DllBattle_00001738(id);
    sub_DllBattle_000004A0(id, 4);
    if (skip) {
        return 1;
    }
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, attacker->m_id);
    sub_DllBattle_0007180C(4, defender_l->m_id);
    sub_DllBattle_00071748(0x53, 0);
    sub_DllBattle_000716F0(flow_l, 0x37);
    if (sub_DllBattle_00071668(0x53)) {
        return sub_DllBattle_000715CC();
    }
    sub_DllBattle_000715CC();
    if (defender_l->m_9c & 7) {
        return 1;
    }
    int base = sub_DllBattle_000004A0(move->m_move, 4);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, attacker->m_id);
    sub_DllBattle_0007180C(4, defender_l->m_id);
    sub_DllBattle_0007180C(0x12, move->m_move);
    sub_DllBattle_0007180C(0x1b, move->m_7);
    sub_DllBattle_00071748(0x2c, base);
    sub_DllBattle_0006D9E0(0x36, 0x1000, 0x19A, 0x20000);
    sub_DllBattle_000716F0(flow_l, 0x39);
    u32 hit = sub_DllBattle_00071668(0x2c);
    u32 hitRatio = sub_DllBattle_00071668(0x36);
    sub_DllBattle_000715CC();
    u32 per = MulRatio(hit, hitRatio);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, attacker->m_id);
    sub_DllBattle_0007180C(4, defender_l->m_id);
    sub_DllBattle_00071748(0x4c, 0);
    sub_DllBattle_0007126C(0x28, sub_DllBattle_0007A934(attacker, 6));
    sub_DllBattle_0007126C(0x29, sub_DllBattle_0007A934(defender_l, 7));
    sub_DllBattle_0006D9E0(0x36, 0x1000, 0x29, 0x20000);
    sub_DllBattle_000716F0(flow_l, 0x38);
    s8 hitRank = (s8)sub_DllBattle_00071668(0x28);
    u32 avoidRank = (s8)sub_DllBattle_00071668(0x29);
    u8 flat = sub_DllBattle_00071668(0x4c);
    if (((defender_l->m_60 & 7) != 0 && avoidRank > 6) || flat != 0) {
        avoidRank = 6;
    }
    if (attacker->m_167 & 0x40) {
        MulValue(0x36, 0x1333);
    }
    u32 ratio = sub_DllBattle_00071668(0x36);
    sub_DllBattle_000715CC();
    u8 rank = Clamp(hitRank - avoidRank + 6, 0, 12);
    u32 result = MulRatio(ApplyRank(per, rank), ratio);
    if (result > 100) {
        result = 100;
    }
    if (sub_DllBattle_00077DCC(flow_l->m_4, defender_l) >= 200) {
        result = result > 10 ? result - 10 : 0;
        if (reduced) {
            *reduced = true;
        }
    }
    if (sub_DllBattle_00000868(flow_l->m_4->m_10, 6)) {
        result = 100;
    }
    if (sub_DllBattle_000003E0(data_DllBattle_001092B0.m_54, 100) >= (u8)result) {
        return 0;
    }
    return 1;
}
