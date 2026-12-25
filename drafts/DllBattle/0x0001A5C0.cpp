//@flags: fpreg
//! DllBattle:0x0001A5C0 sub_DllBattle_0001A5C0
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "DllBattle/BtlHandExParam.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "proto/sub_DllBattle_00051104.h"
#include "proto/sub_DllBattle_0007180C.h"
#include "proto/sub_DllBattle_000718D0.h"
#include "proto/sub_DllBattle_000715CC.h"

typedef Unk_DllBattle_PokeParam Mon;

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_00000810(u16 item);
extern "C" s32 sub_DllBattle_00072018(Unk_DllBattle_00072018 *list, u8 id);
extern "C" void sub_DllBattle_00071F78(CmdPacketBuf *buf, u8 kind, ...);
extern "C" void sub_DllBattle_0007132C(CmdPacketBuf *buf, u8 kind, u16 arg, ...);
extern "C" bool sub_DllBattle_0001E340(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_0001EB04(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_000205B0(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_0001FFB0(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_00020458(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_00024290(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_00022BAC(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_0001DD3C(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_000239B4(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_0002646C(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_00025B10(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_00025144(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_000254D8(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_0002017C(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_0001E904(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_00021AB0(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_00025C6C(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_00024CD8(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_00023644(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_0001EF08(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_00021D50(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_0001ECE4(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_00024E64(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_000237B0(Unk_BattleActCtx *flow, const BtlHandExHeader *p);
extern "C" bool sub_DllBattle_0002275C(Unk_BattleActCtx *flow, const BtlHandExHeader *p, u32 item);
extern "C" bool sub_DllBattle_00022994(Unk_BattleActCtx *flow, const BtlHandExHeader *p, u32 item);
extern "C" bool sub_DllBattle_00021718(Unk_BattleActCtx *flow, const BtlHandExHeader *p, u32 item);
extern "C" bool sub_DllBattle_00023BA0(Unk_BattleActCtx *flow, const BtlHandExHeader *p, u32 item);
extern "C" bool sub_DllBattle_0001D738(Unk_BattleActCtx *flow, u8 id);
extern "C" bool sub_DllBattle_00024388(Unk_BattleActCtx *flow, u16 move);
extern "C" bool sub_DllBattle_00020A30(Unk_BattleActCtx *flow, Mon *mon, u8 value, bool b);
extern "C" void sub_DllBattle_0002AFB0(Mon *mon, Unk_DllBattle_PokeMove *slot, u16 move, u8 pp, bool forever);
extern "C" void sub_DllBattle_0007042C(Unk_BattleActCtx *flow, u16 a, u8 b, u8 c, bool d, u16 e);
extern "C" s32 sub_DllBattle_00070548(Unk_BattleActCtx *flow, BtlActOrderRecord *rec, s32 start);
extern "C" bool sub_DllBattle_00070644(Unk_BattleActCtx *flow, Mon *user, Mon *mon, bool force, u8 *out, u16 e, bool skip,
                                       const Unk_BattleActEffect *effect);
extern "C" bool sub_DllBattle_00070B20(Unk_BattleActCtx *flow, Mon *mon, u8 value);
extern "C" bool sub_DllBattle_00070C78(Unk_BattleActCtx *flow, Mon *mon, bool b);
extern "C" void sub_DllBattle_00070DE4(Unk_BattleActCtx *flow, Mon *mon, u16 item, bool use);
extern "C" void sub_DllBattle_00070E8C(Unk_BattleActCtx *flow, Mon *mon, u16 item, bool b);
extern "C" u32 sub_DllBattle_00070FD0(Unk_DllBattle_Bits_00070FD0 *bits);
extern "C" bool sub_DllBattle_00071000(Unk_BattleActCtx *flow, u8 field);
extern "C" void sub_DllBattle_0007126C(s32 id, s32 value);
extern "C" s32 sub_DllBattle_00071668(s32 id);
extern "C" void sub_DllBattle_000716F0(Unk_BattleActCtx *flow, u32 event);
extern "C" void sub_DllBattle_00071748(s32 id, s32 value);
extern "C" void sub_DllBattle_00071934(Unk_BattleActCtx *flow, const Unk_BattleActEffect *effect);
extern "C" bool sub_DllBattle_00071C90(Unk_BattleActCtx *flow, Mon *mon, u8 move, u8 value);
extern "C" bool sub_DllBattle_00071DB8(Unk_BattleActCtx *flow, Mon *mon);
extern "C" bool sub_DllBattle_00075DB4(Mon *mon, u8 type);
extern "C" void sub_DllBattle_00076134(Unk_DllBattle_Roster11 *fields, u32 i);
extern "C" bool sub_DllBattle_000AEC28(u8 a, u8 b, u8 user, const u32 *args, u8 e);
extern "C" bool sub_DllBattle_000B6000(u8 a, u8 b, s32 c);
extern "C" bool sub_DllBattle_000B6140(u8 side, u8 i);
extern "C" bool sub_DllBattle_000B6164(u8 side, u8 i);

static __forceinline void Put(Unk_BattleActCtx *flow, u8 kind, u32 a, u32 b) {
    sub_DllBattle_00071F78(flow->m_0C, kind, a, b);
}

static __forceinline Mon *GetMon(Unk_BattleActCtx *flow, u32 id) {
    Unk_BattleActMonTable *t = flow->m_08;
    if (id >= 24) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (t->m_84[id] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return t->m_84[id];
}

static __forceinline bool HandEx00(Unk_BattleActCtx *flow, const BtlHandEx00 *p) {
    Mon *mon = GetMon(flow, p->m_user);
    if (sub_DllBattle_0007A934(mon, 0xd) == 0 && !p->m_ifFainted) {
        return false;
    }
    if (p->m_ifHurt && sub_DllBattle_0007A934(mon, 0xd) == sub_DllBattle_0007A934(mon, 0xe)) {
        return false;
    }
    if (sub_DllBattle_00071DB8(flow, mon)) {
        return true;
    }
    return false;
}

static __forceinline bool HandEx01(Unk_BattleActCtx *flow, const BtlHandExHeader *p) {
    if (sub_DllBattle_00072018(&flow->m_120C, p->m_user) == 10) {
        return false;
    }
    sub_DllBattle_00071F78(flow->m_0C, 0x66, GetMon(flow, p->m_user)->m_19);
    return true;
}

static __forceinline bool HandEx02(Unk_BattleActCtx *flow, const BtlHandExHeader *p) {
    sub_DllBattle_00071F78(flow->m_0C, 0x67, GetMon(flow, p->m_user)->m_19);
    return true;
}

static __forceinline bool HandEx03(Unk_BattleActCtx *flow, const BtlHandEx03 *p) {
    Mon *mon = 0;
    if (p->m_user != 0x1f) {
        mon = GetMon(flow, p->m_user);
    }
    if (p->m_show && mon != 0) {
        CmdPacketBuf *buf = flow->m_0C;
        sub_DllBattle_00071F78(buf, 0x66, mon->m_19);
    }
    sub_DllBattle_00071934(flow, &p->m_effect);
    if (p->m_show && mon != 0) {
        CmdPacketBuf *buf = flow->m_0C;
        sub_DllBattle_00071F78(buf, 0x67, mon->m_19);
    }
    if (p->m_effect.m_15) {
        flow->m_1093 |= 0x10;
    }
    return true;
}

static __forceinline bool AskMoveCure(Unk_BattleActCtx *flow, Mon *mon, u8 move) {
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, mon->m_19);
    sub_DllBattle_0007180C(0x18, move);
    sub_DllBattle_00071748(0x53, 0);
    sub_DllBattle_000716F0(flow, 0x57);
    bool result = sub_DllBattle_00071668(0x53) != 0;
    sub_DllBattle_000715CC();
    return result;
}

static __forceinline bool HandEx09(Unk_BattleActCtx *flow, const BtlHandEx09 *p) {
    Mon *mon = GetMon(flow, p->m_mon);
    if (sub_DllBattle_0007A934(mon, 0xd) == 0 && !p->m_ifFainted) {
        return false;
    }
    if (sub_DllBattle_00071C90(flow, mon, p->m_move, p->m_value)) {
        sub_DllBattle_00071934(flow, &p->m_effect);
        if (AskMoveCure(flow, mon, p->m_move)) {
            sub_DllBattle_00071DB8(flow, mon);
        }
    }
    return true;
}

static __forceinline bool HandEx0F(Unk_BattleActCtx *flow, const BtlHandEx0F *p) {
    bool result = false;
    for (u32 i = 0; i < p->m_count; i++) {
        Mon *mon = GetMon(flow, p->m_mons[i]);
        if (sub_DllBattle_0007A934(mon, 0xd) != 0) {
            CmdPacketBuf *buf = flow->m_0C;
            sub_DllBattle_00071F78(buf, 0xe, p->m_mons[i]);
            mon->m_100[4] = 6;
            mon->m_100[5] = 6;
            mon->m_100[6] = 6;
            mon->m_100[7] = 6;
            mon->m_100[8] = 6;
            mon->m_100[9] = 6;
            mon->m_100[10] = 6;
            result = true;
        }
    }
    return result;
}

static __forceinline bool HandEx14(Unk_BattleActCtx *flow, const BtlHandEx14 *p) {
    if (sub_DllBattle_00072018(&flow->m_120C, p->m_mon) == 10) {
        return false;
    }
    Mon *mon = GetMon(flow, p->m_mon);
    if (sub_DllBattle_0007A934(mon, 0xd) == 0) {
        return false;
    }
    if (sub_DllBattle_00075DB4(mon, p->m_value)) {
        return false;
    }
    Put(flow, 0x18, p->m_mon, p->m_value);
    if (mon->m_100[0] != p->m_value && mon->m_100[1] != p->m_value) {
        mon->m_100[2] = p->m_value;
    }
    sub_DllBattle_0007132C(flow->m_0C, 0x6a, 0x386, p->m_mon, p->m_value, 0xffff0000);
    return true;
}

static __forceinline void SetBit(u8 *const &bits, u32 i) {
    u32 byte = i >> 3;
    u32 bit = i & 7;
    bits[byte] |= 1 << bit;
}
static __forceinline void ClearBit(u8 *bits, u32 i) {
    u32 byte = i >> 3;
    u32 bit = i & 7;
    bits[byte] &= ~(1 << bit);
}

static __forceinline bool HandEx15(Unk_BattleActCtx *flow, const BtlHandEx14 *p) {
    Mon *mon = GetMon(flow, p->m_mon);
    if (sub_DllBattle_0007A934(mon, 0xd) == 0) {
        return false;
    }
    SetBit(mon->m_166, p->m_value);
    return true;
}

static __forceinline bool HandEx16(Unk_BattleActCtx *flow, const BtlHandEx14 *p) {
    Mon *mon = GetMon(flow, p->m_mon);
    if (sub_DllBattle_0007A934(mon, 0xd) == 0) {
        return false;
    }
    ClearBit(mon->m_166, p->m_value);
    return true;
}

static __forceinline bool HandEx17(Unk_BattleActCtx *flow, const BtlHandEx14 *p) {
    Mon *mon = GetMon(flow, p->m_mon);
    if (sub_DllBattle_0007A934(mon, 0xd) == 0) {
        return false;
    }
    u8 value = p->m_value;
    SetBit(mon->m_169, value);
    sub_DllBattle_00071F78(flow->m_0C, 0x1b, mon->m_19, value);
    return true;
}

static __forceinline bool HandEx18(Unk_BattleActCtx *flow, const BtlHandEx14 *p) {
    Mon *mon = GetMon(flow, p->m_mon);
    if (sub_DllBattle_0007A934(mon, 0xd) == 0) {
        return false;
    }
    u8 value = p->m_value;
    ClearBit(mon->m_169, value);
    sub_DllBattle_00071F78(flow->m_0C, 0x1c, mon->m_19, value);
    return true;
}

static __forceinline s32 AskAmount(Unk_BattleActCtx *flow, u8 user, u8 value, u8 kind, s32 amount) {
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, user);
    sub_DllBattle_0007180C(0x55, kind);
    sub_DllBattle_0007180C(0x56, value);
    sub_DllBattle_0007126C(0x1f, amount);
    sub_DllBattle_000716F0(flow, 0xab);
    s32 result = sub_DllBattle_00071668(0x1f);
    sub_DllBattle_000715CC();
    return result;
}

static __forceinline bool HandEx19(Unk_BattleActCtx *flow, const BtlHandEx19 *p) {
    s32 amount = AskAmount(flow, p->m_user, p->m_value, p->m_kindC, p->m_amount);
    if (sub_DllBattle_000B6000(p->m_kindC, p->m_value, amount)) {
        sub_DllBattle_00071934(flow, &p->m_effect);
        return true;
    }
    return false;
}

static __forceinline bool TestBit(const u8 *set, u32 i) {
    u8 k = (i >> 3) + 1;
    return k < set[0] && (set[k] & (1 << (i & 7))) != 0;
}

static __forceinline bool HandEx1B(const BtlHandEx1B *p) {
    bool result = false;
    for (u32 i = 0; i < 0x11; i++) {
        if (TestBit(p->m_set, i)) {
            if (p->m_remove ? sub_DllBattle_000B6140(p->m_side, i) : sub_DllBattle_000B6164(p->m_side, i)) {
                result = true;
            }
        }
    }
    return result;
}

static __forceinline bool ClearField(Unk_DllBattle_Roster11 *fields, u8 i) {
    bool result = false;
    if (i < 11) {
        if (fields->m_274[i] != 0) {
            if (fields->m_0c[i] != 0) {
                sub_DllBattle_00051104();
                fields->m_0c[i] = 0;
            }
            sub_DllBattle_00076134(fields, i);
            result = true;
        }
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return result;
}

static __forceinline bool RemoveField(Unk_DllBattle_Roster11 *fields, s32 i) {
    if ((u32)i >= 11) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return ClearField(fields, i);
}

static __forceinline bool HandEx1D(Unk_BattleActCtx *flow, const BtlHandEx1D *const &p) {
    if (!RemoveField(flow->m_1C, p->m_field)) {
        return false;
    }
    return sub_DllBattle_00071000(flow, p->m_field);
}

static __forceinline bool HandEx1F(Unk_BattleActCtx *flow, const BtlHandEx1F *p) {
    if (sub_DllBattle_000AEC28(p->m_4, p->m_5, p->m_user, p->m_args, p->m_18)) {
        Put(flow, 0x34, p->m_4, p->m_5);
        return true;
    }
    return false;
}

static __forceinline void SendEvent9C(Unk_BattleActCtx *flow, Mon *mon, u8 value) {
    if (mon->m_12 != 0) {
        Unk_DllBattle_Bits_00070FD0 *bits = &flow->m_437C;
        u32 old = sub_DllBattle_00070FD0(bits);
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(2, mon->m_19);
        sub_DllBattle_0007180C(0x2f, value);
        sub_DllBattle_000716F0(flow, 0x9c);
        sub_DllBattle_000715CC();
        bits->m_raw = old;
    }
}

static __forceinline bool HandEx22(Unk_BattleActCtx *flow, const BtlHandEx22 *p) {
    SendEvent9C(flow, GetMon(flow, p->m_mon), p->m_value);
    return true;
}

static __forceinline bool HandEx24(Unk_BattleActCtx *flow, const BtlHandEx24 *p) {
    Mon *mon = GetMon(flow, p->m_user);
    u16 item = mon->m_12;
    if (p->m_quiet == 0) {
        Put(flow, 0x49, mon->m_19, sub_DllBattle_00000810(mon->m_12));
    }
    sub_DllBattle_00071934(flow, &p->m_effect);
    sub_DllBattle_00070E8C(flow, mon, 0, true);
    sub_DllBattle_00070DE4(flow, mon, item, p->m_keep == 0);
    return true;
}

static __forceinline void PutMove(CmdPacketBuf *buf, u8 mon, u8 slot, u8 pp, u8 forever, u16 move) {
    sub_DllBattle_00071F78(buf, 0x22, mon, slot, pp, forever, move);
}

static __forceinline void SetMove(Mon *mon, u8 slot, u16 move, u8 pp, bool forever) {
    sub_DllBattle_0002AFB0(mon, &mon->m_116[slot], move, pp, forever);
}

static __forceinline bool HandEx26(Unk_BattleActCtx *flow, const BtlHandEx26 *p) {
    Mon *mon = GetMon(flow, p->m_mon);
    PutMove(flow->m_0C, p->m_mon, p->m_slot, p->m_pp, p->m_forever, p->m_move);
    SetMove(mon, p->m_slot, p->m_move, p->m_pp, p->m_forever != 0);
    return true;
}

static __forceinline void SetCounter(Mon *mon, u32 i, u8 value) {
    if (i >= 5) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    mon->m_16d[i] = value;
}

static __forceinline bool HandEx27(Unk_BattleActCtx *flow, const BtlHandEx27 *p) {
    Mon *mon = GetMon(flow, p->m_mon);
    u8 index = p->m_index;
    u8 value = p->m_value;
    sub_DllBattle_00071F78(flow->m_0C, 0x29, mon->m_19, index, value);
    SetCounter(mon, index, value);
    return true;
}

static __forceinline bool HandEx29(Unk_BattleActCtx *flow, const BtlHandExHeader *p) {
    if (sub_DllBattle_00070C78(flow, GetMon(flow, p->m_user), true)) {
        flow->m_18 = 5;
        return true;
    }
    return false;
}

static __forceinline bool HandEx2C(Unk_BattleActCtx *flow, const BtlHandEx22 *p) {
    if (sub_DllBattle_00070B20(flow, GetMon(flow, p->m_mon), p->m_value)) {
        return true;
    }
    return false;
}

static __forceinline bool HandEx2E(Unk_BattleActCtx *flow, const BtlHandEx2E *p) {
    Mon *mon = GetMon(flow, p->m_mon);
    u16 ability = p->m_ability;
    if (ability == 0) {
        ability = 1;
    }
    mon->m_150 = ability;
    CmdPacketBuf *buf = flow->m_0C;
    Put(flow, 0x15, p->m_mon, p->m_ability);
    sub_DllBattle_00071934(flow, &p->m_effect);
    return true;
}

static __forceinline bool HandEx2F(Unk_BattleActCtx *flow, const BtlHandEx2F *p) {
    Mon *mon = GetMon(flow, p->m_mon);
    Mon *user = GetMon(flow, p->m_user);
    u8 out;
    if (sub_DllBattle_00070644(flow, user, mon, p->m_force != 0, &out, p->m_4, p->m_skip != 0, &p->m_effect)) {
        return true;
    }
    return false;
}

static __forceinline u32 GetCmd(const BtlActOrderAction *action) { return action->m_fight.m_cmd; }

static __forceinline BtlActOrderRecord *FindOrder(Unk_BattleActCtx *flow, u8 id, bool skip) {
    for (u32 i = 0; i < flow->m_108C; i++) {
        if (!skip || GetCmd(&flow->m_10BC[i].m_action) != 8) {
            if (flow->m_10BC[i].m_mon->m_19 == id) {
                return &flow->m_10BC[i];
            }
        }
    }
    return 0;
}

static __forceinline bool HandEx30(Unk_BattleActCtx *flow, const BtlHandEx30 *p) {
    bool result = false;
    BtlActOrderRecord *rec = FindOrder(flow, p->m_mon, true);
    if (rec != 0 && rec->m_0d == 0) {
        if (sub_DllBattle_00070548(flow, rec, 0) >= 0) {
            result = true;
            sub_DllBattle_00071934(flow, &p->m_effect);
        }
    }
    return result;
}

static __forceinline bool HandEx31(Unk_BattleActCtx *flow, const BtlHandEx31 *p) {
    return sub_DllBattle_00024388(flow, p->m_move) ? true : false;
}

static __forceinline bool HandEx32(Unk_BattleActCtx *flow, const BtlHandEx30 *p) {
    if (!sub_DllBattle_0001D738(flow, p->m_mon)) {
        return false;
    }
    sub_DllBattle_00071934(flow, &p->m_effect);
    return true;
}

static __forceinline bool HandEx35(Unk_BattleActCtx *flow, const BtlHandEx30 *p) {
    if (sub_DllBattle_00072018(&flow->m_120C, p->m_mon) == 10) {
        return false;
    }
    Mon *mon = GetMon(flow, p->m_mon);
    if (!mon->m_1b_bits.m_6) {
        return false;
    }
    mon->m_1b_bits.m_6 = 0;
    mon->m_4 = 0;
    CmdPacketBuf *buf = flow->m_0C;
    sub_DllBattle_00071F78(buf, 0x55, p->m_mon);
    sub_DllBattle_00071934(flow, &p->m_effect);
    return true;
}

static __forceinline bool HandEx37(Unk_BattleActCtx *flow, const BtlHandEx37 *p) {
    Mon *mon = GetMon(flow, p->m_mon);
    if (sub_DllBattle_0007A934(mon, 0xd) == 0) {
        return false;
    }
    if (sub_DllBattle_00020A30(flow, mon, p->m_value, false)) {
        sub_DllBattle_00071934(flow, &p->m_effect);
        return true;
    }
    return false;
}

static __forceinline bool HandEx38(Unk_BattleActCtx *flow, const BtlHandEx38 *p) {
    if (p->m_prepare) {
        CmdPacketBuf *buf = flow->m_0C;
        sub_DllBattle_00071F78(buf, 0x62, 0);
    }
    sub_DllBattle_0007042C(flow, p->m_4, p->m_6, p->m_7, p->m_a != 0, p->m_8);
    sub_DllBattle_00071934(flow, &p->m_effect);
    return true;
}

static __forceinline bool HandEx39(Unk_BattleActCtx *flow) {
    sub_DllBattle_00071F78(flow->m_0C, 0x62, 0);
    return true;
}

static __forceinline bool HandEx3B(Unk_BattleActCtx *flow, const BtlHandEx3B *p) {
    flow->m_DB4->m_4 = p->m_value;
    return true;
}

static __forceinline bool HandEx3C(Unk_BattleActCtx *flow) {
    flow->m_DB4->m_5 |= 1;
    return true;
}

static __forceinline void PutMessage(CmdPacketBuf *buf, u32 a, u32 b, u32 kind, u32 id, u16 arg0, u16 arg1) {
    sub_DllBattle_00071F78(buf, 0x64, a, b, kind, id, arg0, arg1);
}

static __forceinline bool HandEx3E(Unk_BattleActCtx *flow, const BtlHandEx3E *p) {
    if (p->m_effect.m_sel > 2) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    PutMessage(flow->m_0C, p->m_4, p->m_5, p->m_effect.m_kind, p->m_effect.m_00, p->m_effect.m_args[0], p->m_effect.m_args[1]);
    return true;
}

static __forceinline bool GetLast(const Unk_BattleActCtx *flow) {
    if (flow->m_437C.m_result.m_used) {
        return flow->m_437C.m_result.m_last;
    }
    return true;
}

extern "C" void sub_DllBattle_0001A5C0(Unk_BattleActCtx *flow, const BtlHandExHeader *p) {
    u32 item = flow->m_437C.m_result.m_item;
    u8 result = GetLast(flow);
    if (p->m_skipFailed && result == 0) {
        return;
    }
    if (p->m_skipFainted && sub_DllBattle_0007A934(GetMon(flow, p->m_user), 0xd) == 0) {
        return;
    }
    switch (p->m_kind) {
    case 0x1:
        result = HandEx01(flow, p);
        break;
    case 0x2:
        result = HandEx02(flow, p);
        break;
    case 0x0:
        result = HandEx00(flow, static_cast<const BtlHandEx00 *>(p));
        break;
    case 0x4:
        result = sub_DllBattle_0002275C(flow, p, item);
        break;
    case 0x5:
        result = sub_DllBattle_0001E340(flow, p);
        break;
    case 0x6:
        result = sub_DllBattle_0001EB04(flow, p);
        break;
    case 0x7:
        result = sub_DllBattle_000205B0(flow, p);
        break;
    case 0x8:
        result = sub_DllBattle_00022994(flow, p, item);
        break;
    case 0x9:
        result = HandEx09(flow, static_cast<const BtlHandEx09 *>(p));
        break;
    case 0xa:
        result = sub_DllBattle_00021718(flow, p, item);
        break;
    case 0xb:
        result = sub_DllBattle_0001FFB0(flow, p);
        break;
    case 0xd:
        result = sub_DllBattle_00023BA0(flow, p, item);
        break;
    case 0xe:
        result = sub_DllBattle_00020458(flow, p);
        break;
    case 0x11:
        result = sub_DllBattle_00024290(flow, p);
        break;
    case 0xf:
        result = HandEx0F(flow, static_cast<const BtlHandEx0F *>(p));
        break;
    case 0x10:
        result = sub_DllBattle_00022BAC(flow, p);
        break;
    case 0x12:
        result = sub_DllBattle_0001DD3C(flow, p);
        break;
    case 0x13:
        result = sub_DllBattle_000239B4(flow, p);
        break;
    case 0x14:
        result = HandEx14(flow, static_cast<const BtlHandEx14 *>(p));
        break;
    case 0x3:
        result = HandEx03(flow, static_cast<const BtlHandEx03 *>(p));
        break;
    case 0x15:
        result = HandEx15(flow, static_cast<const BtlHandEx14 *>(p));
        break;
    case 0x16:
        result = HandEx16(flow, static_cast<const BtlHandEx14 *>(p));
        break;
    case 0x17:
        result = HandEx17(flow, static_cast<const BtlHandEx14 *>(p));
        break;
    case 0x18:
        result = HandEx18(flow, static_cast<const BtlHandEx14 *>(p));
        break;
    case 0x19:
        result = HandEx19(flow, static_cast<const BtlHandEx19 *>(p));
        break;
    case 0x1a:
        result = sub_DllBattle_0002646C(flow, p);
        break;
    case 0x1b:
        result = HandEx1B(static_cast<const BtlHandEx1B *>(p));
        break;
    case 0x1c:
        result = sub_DllBattle_00025B10(flow, p);
        break;
    case 0x1e:
        result = sub_DllBattle_00025144(flow, p);
        break;
    case 0x1d:
        result = HandEx1D(flow, static_cast<const BtlHandEx1D *>(p));
        break;
    case 0x1f:
        result = HandEx1F(flow, static_cast<const BtlHandEx1F *>(p));
        break;
    case 0x20:
        result = sub_DllBattle_000254D8(flow, p);
        break;
    case 0x21:
        result = sub_DllBattle_0002017C(flow, p);
        break;
    case 0x22:
        result = HandEx22(flow, static_cast<const BtlHandEx22 *>(p));
        break;
    case 0x23:
        result = sub_DllBattle_0001E904(flow, p);
        break;
    case 0x24:
        result = HandEx24(flow, static_cast<const BtlHandEx24 *>(p));
        break;
    case 0x25:
        result = sub_DllBattle_00021AB0(flow, p);
        break;
    case 0x26:
        result = HandEx26(flow, static_cast<const BtlHandEx26 *>(p));
        break;
    case 0x27:
        result = HandEx27(flow, static_cast<const BtlHandEx27 *>(p));
        break;
    case 0x28:
        result = sub_DllBattle_00025C6C(flow, p);
        break;
    case 0x29:
        result = HandEx29(flow, p);
        break;
    case 0x2a:
        result = sub_DllBattle_00024CD8(flow, p);
        break;
    case 0x2b:
        result = sub_DllBattle_00023644(flow, p);
        break;
    case 0x2c:
        result = HandEx2C(flow, static_cast<const BtlHandEx22 *>(p));
        break;
    case 0x2d:
        result = sub_DllBattle_0001EF08(flow, p);
        break;
    case 0x2e:
        result = HandEx2E(flow, static_cast<const BtlHandEx2E *>(p));
        break;
    case 0x2f:
        result = HandEx2F(flow, static_cast<const BtlHandEx2F *>(p));
        break;
    case 0x30:
        result = HandEx30(flow, static_cast<const BtlHandEx30 *>(p));
        break;
    case 0x31:
        result = HandEx31(flow, static_cast<const BtlHandEx31 *>(p));
        break;
    case 0x32:
        result = HandEx32(flow, static_cast<const BtlHandEx30 *>(p));
        break;
    case 0x33:
        result = sub_DllBattle_00021D50(flow, p);
        break;
    case 0x34:
        result = sub_DllBattle_0001ECE4(flow, p);
        break;
    case 0x35:
        result = HandEx35(flow, static_cast<const BtlHandEx30 *>(p));
        break;
    case 0x36:
        result = sub_DllBattle_00024E64(flow, p);
        break;
    case 0x37:
        result = HandEx37(flow, static_cast<const BtlHandEx37 *>(p));
        break;
    case 0x38:
        result = HandEx38(flow, static_cast<const BtlHandEx38 *>(p));
        break;
    case 0x39:
        result = HandEx39(flow);
        break;
    case 0x3a:
        result = sub_DllBattle_000237B0(flow, p);
        break;
    case 0x3b:
        result = HandEx3B(flow, static_cast<const BtlHandEx3B *>(p));
        break;
    case 0x3c:
        result = HandEx3C(flow);
        break;
    case 0x3e:
        result = HandEx3E(flow, static_cast<const BtlHandEx3E *>(p));
        break;
    default:
        sub_DllBattle_000003A8(0, 0, 0);
        result = false;
        break;
    }
    flow->m_437C.SetResult(result);
}
