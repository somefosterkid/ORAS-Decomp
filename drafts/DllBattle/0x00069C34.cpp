//@flags: fpreg
//! DllBattle:0x00069C34 sub_DllBattle_00069C34
#include "types.h"
#include "DllBattle/BtlEventVar.h"

extern "C" s32 sub_DllBattle_00000828(void *core, s32 a1);
extern "C" s32 sub_DllBattle_0001D108(BtlServerFlow *flow, Unk_DllBattle_PokeParam *mon, u32 value, s32 a3);
extern "C" s32 sub_DllBattle_0006B618(s32 id, s32 value);
extern "C" void sub_DllBattle_0006D9E0(s32 id, s32 value, s32 low, s32 high);
extern "C" void sub_DllBattle_000715CC();
extern "C" s32 sub_DllBattle_00071668(s32 id);
extern "C" void sub_DllBattle_000718D0();
extern "C" u32 sub_DllBattle_0007A934(Unk_DllBattle_PokeParam *mon, s32 id);

// value * rate / 4096, rounded, at least 1 (0 stays 0)
static __forceinline u16 MulRate(u16 value, u32 rate)
{
    if (value != 0) {
        u32 product = value * rate;
        u32 result = product >> 12;
        if ((product & 0xfff) > 0x800) {
            result++;
        }
        if (result == 0) {
            result = 1;
        }
        value = result;
    }
    return value;
}

static __forceinline u16 AskRecover(BtlServerFlow *flow, Unk_DllBattle_PokeParam *mon, Unk_DllBattle_PokeParam *src, u32 value)
{
    u8 srcId = src != 0 ? src->m_19 : 0x1f;
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, mon->m_19);
    sub_DllBattle_0007180C(4, srcId);
    sub_DllBattle_0006D9E0(0x36, 0x1000, 0x19a, 0x20000);
    sub_DllBattle_0007126C(0x21, value);
    sub_DllBattle_000716F0(flow, 0x96);
    u16 recover = sub_DllBattle_00071668(0x21);
    recover = MulRate(recover, sub_DllBattle_00071668(0x36));
    sub_DllBattle_0006B618(0x21, recover);
    sub_DllBattle_000716F0(flow, 0x97);
    recover = sub_DllBattle_00071668(0x21);
    sub_DllBattle_000715CC();
    return recover;
}

static __forceinline bool IsDead(Unk_DllBattle_PokeParam *p) {
    if (sub_DllBattle_0007A934(p, 0xd) == 0) {
        return true;
    }
    return false;
}

static __forceinline bool CanRecover(Unk_DllBattle_PokeParam *mon)
{
    if (sub_DllBattle_00000828(mon->m_0, 2) != 0) return false;
    if (IsDead(mon)) return false;
    return sub_DllBattle_0007A934(mon, 0xd) != sub_DllBattle_0007A934(mon, 0xe);
}

//! DllBattle:0x00069C34 sub_DllBattle_00069C34
extern "C" s32 sub_DllBattle_00069C34(BtlServerFlow *flow, Unk_DllBattle_PokeParam *mon, Unk_DllBattle_PokeParam *src, u32 value)
{
    u32 value_c = value;
    s32 done = 0;
    BtlStateSave save(&flow->m_state);
    u16 recover = AskRecover(flow, mon, src, value_c);
    if (recover != 0 && CanRecover(mon)) {
        done = sub_DllBattle_0001D108(flow, mon, recover, 1);
    }
    return done;
}
