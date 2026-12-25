//! DllBattle:0x0007A234 sub_DllBattle_0007A234
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

extern "C" s16 sub_DllBattle_00000740(s32);
extern "C" s8 sub_DllBattle_000009B8(s32);
extern "C" s16 sub_DllBattle_000009C0(s32);
extern "C" s32 sub_DllBattle_00000BC0(u16, s8);
extern "C" u32 sub_DllBattle_00000BC8(int);
extern "C" s8 sub_DllBattle_000016A0(s32);
extern "C" s8 sub_DllBattle_000016A8(s32);
extern "C" s8 sub_DllBattle_00001780(s32);
extern "C" s16 sub_DllBattle_00001A38(s32, int);
extern "C" s16 sub_DllBattle_00001A70(s32);
extern "C" s32 sub_DllBattle_00001A78(s32);

// loads the personal data of a species and form, then reads one of its values
static __forceinline u32 ReadPersonal(int mons, int form, int id) {
    sub_DllBattle_00000BC0(mons, form);
    return sub_DllBattle_00000BC8(id);
}

//! DllBattle:0x0007A234 sub_DllBattle_0007A234
extern "C" void sub_DllBattle_0007A234(Unk_DllBattle_PokeParam *poke, s32 pp, s32 withHp, s32 withTypes) {
    Unk_DllBattle_PokeParam *self = poke;
    if (withHp != 0) {
        self->m_10 = sub_DllBattle_00001A70(pp);
        self->m_e = sub_DllBattle_00001A38(pp, 0);
    }
    self->m_8 = sub_DllBattle_00001A78(pp);
    if (withTypes != 0) {
        self->m_100[0] = sub_DllBattle_000016A0(pp);
        self->m_100[1] = sub_DllBattle_000016A8(pp);
        self->m_100[2] = 0x12;
    }
    self->m_100[3] = sub_DllBattle_00001780(pp);
    self->m_f6 = sub_DllBattle_00001A38(pp, 1);
    self->m_f8 = sub_DllBattle_00001A38(pp, 2);
    self->m_fa = sub_DllBattle_00001A38(pp, 3);
    self->m_fc = sub_DllBattle_00001A38(pp, 4);
    self->m_fe = sub_DllBattle_00001A38(pp, 5);
    self->m_f4 = sub_DllBattle_00000740(pp);
    if (withTypes != 0) {
        self->m_14e = sub_DllBattle_000009C0(pp);
    }
    s8 form = sub_DllBattle_000009B8(pp);
    self->m_153 = form;
    u16 value = ReadPersonal(self->m_c, form, 0x26);
    self->m_150 = value;
    if (value == 0) {
        self->m_150 = 1;
    }
}
