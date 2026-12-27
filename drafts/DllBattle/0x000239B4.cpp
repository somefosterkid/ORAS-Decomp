//@flags: fpreg
//! DllBattle:0x000239B4 sub_DllBattle_000239B4
#include "types.h"
#include "DllBattle/Unk_DllBattle_TypeChange.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00072018(Unk_DllBattle_EntryList10 *a0, u8 a1);
extern "C" u32 sub_DllBattle_0007A934(void *a0, s32 a1);
extern "C" u32 sub_DllBattle_00071F78(void *p, u32 b, u32 c, ...);
extern "C" s32 sub_DllBattle_00076DB0(void *a0);
extern "C" void sub_DllBattle_0007132C(void *buf, u8 cmd, u16 arg, ...);

static __forceinline Unk_DllBattle_TypeChangeMon *GetMon(Unk_DllBattle_TypeChangeCtx *self, u32 i) {
    Unk_DllBattle_TypeChangeTable *t = self->m_08;
    if (i >= 24) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (t->m_84[i] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return t->m_84[i];
}

static __forceinline bool SetTypes(Unk_DllBattle_TypeChangeMon *mon, u16 types) {
    u32 old1 = mon->m_type1;
    {
        u32 new1 = types & 0x1F;
        u16 types_in = types;
        u32 new2 = (types >> 5) & 0x1F;
        u32 new3 = (types_in >> 10) & 0x1F;
        u32 old2 = mon->m_type2;
        u32 old2_in = old2;
        u32 old3 = mon->m_type3;
        mon->m_type1 = new1;
        mon->m_type2 = new2;
        mon->m_type3 = new3;
        if (((new1 == old1 && mon->m_type2 == old2_in) || (mon->m_type2 == old1 && new1 == old2_in)) && new3 == old3) {
            return false;
        }
    }
    return true;
}

static __forceinline void Send4(void *buf, u32 cmd, u8 pos, const u16 &value)
{
    sub_DllBattle_00071F78(buf, cmd, pos, value);
}
extern "C" s32 sub_DllBattle_000239B4(Unk_DllBattle_TypeChangeCtx *self, Unk_DllBattle_TypeChangeArg *arg) {
    Unk_DllBattle_TypeChangeArg *arg_s = arg;
    if (sub_DllBattle_00072018(&self->m_120c, arg->m_slot) != 0xA) {
        Unk_DllBattle_TypeChangeMon *mon = GetMon(self, arg->m_slot);
        if (sub_DllBattle_0007A934(mon, 0xD) != 0 && mon->m_0c != 0x1ED) {
            Send4((void *) (self->m_0c), 0x17, arg->m_slot, arg->m_types);
            s32 before = sub_DllBattle_00076DB0(mon);
            bool changed = SetTypes(mon, arg->m_types);
            if (changed && (arg->m_flags & 0x800000)) {
                Unk_DllBattle_TypeChangeCtx * arg1_0 = self;
                sub_DllBattle_00071F78(arg1_0->m_0c, 0x66, mon->m_19);
            }
            if (arg->m_07 == 0) {
                u16 types = arg->m_types;
                if ((types & 0x1F) == ((types >> 5) & 0x1F) && ((s8)types & 0x7C00) == 0x4800 && types != before) {
                    u32 h0 = types & 0x1F;
                    sub_DllBattle_0007132C(self->m_0c, 0x6A, 0x383, arg_s->m_slot, h0, 0xFFFF0000);
                } else if (arg_s->m_08 != 0) {
                    sub_DllBattle_0007132C(self->m_0c, 0x69, 0x4A, 0xFFFF0000);
                }
            }
            if (changed && (arg_s->m_flags & 0x800000)) {
                Unk_DllBattle_TypeChangeCtx * arg2_0 = self;
                sub_DllBattle_00071F78(arg2_0->m_0c, 0x67, mon->m_19);
            }
            return 1;
        }
    }
    return 0;
}
