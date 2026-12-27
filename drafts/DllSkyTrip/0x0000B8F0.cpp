//@flags: fpreg
//! DllSkyTrip:0x0000B8F0 sub_DllSkyTrip_0000B8F0
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_struct_0000B8F0.h"

extern "C" u32 sub_DllSkyTrip_00000818(Unk_DllSkyTrip_Party_0000B8F0 *party, s32);
extern "C" Unk_DllSkyTrip_Member_0000B8F0 *sub_DllSkyTrip_00000820(Unk_DllSkyTrip_Party_0000B8F0 *party, u32 index);
extern "C" s32 sub_DllSkyTrip_00000828(Unk_DllSkyTrip_Member_0000B8F0 *member, s32 kind);
extern "C" bool sub_DllSkyTrip_00000830(Unk_DllSkyTrip_Member_0000B8F0 *member);
extern "C" u32 sub_DllSkyTrip_00000838(Unk_DllSkyTrip_Member_0000B8F0 *member);
extern "C" u32 sub_DllSkyTrip_00000840(Unk_DllSkyTrip_Member_0000B8F0 *member);
extern "C" u32 sub_DllSkyTrip_00000848(Unk_DllSkyTrip_Member_0000B8F0 *member);
extern "C" void sub_DllSkyTrip_00000850(u8 *record, u16 id);
extern "C" void sub_DllSkyTrip_00000858(u8 *record, s32 id);

extern u16 data_DllSkyTrip_0000DC20[];

static void sub_DllSkyTrip_0000B8F0_body(Unk_DllSkyTrip_struct_0000B8F0 *self, s32 k0) {
    s32 birds[2];
    s32 dragons[2];
    s32 kept1 = 0;
    s32 count2 = kept1;
    s32 uxie = kept1;
    s32 azelf = kept1;
    s32 palkia = kept1;
    birds[1] = kept1;
    birds[0] = kept1;
    s32 tornadus = kept1;
    s32 kind15F = kept1;
    Unk_DllSkyTrip_Party_0000B8F0 *party = self->m_140->m_1c->m_14;
    s32 mesprit = kept1;
    s32 dialga = kept1;
    s32 thundurus = kept1;
    dragons[0] = kept1;
    s32 count1 = kept1;
    s32 found = kept1;
    dragons[1] = kept1;
    u32 num = sub_DllSkyTrip_00000818(party, k0);
    for (u32 i = 0; i < num; i++) {
        Unk_DllSkyTrip_Member_0000B8F0 *member = sub_DllSkyTrip_00000820(party, i);
        if (sub_DllSkyTrip_00000828(member, 2) == 0) {
            s32 species = sub_DllSkyTrip_00000830(member);
            u32 value1 = sub_DllSkyTrip_00000838(member);
            u32 value2 = sub_DllSkyTrip_00000840(member);
            u32 value3 = sub_DllSkyTrip_00000848(member);
            switch ((u8)species) {
            case 0xF9:
                birds[1] = 1;
                break;
            case 0xFA:
                birds[0] = 1;
                break;
            case 0x15F:
                kind15F = 1;
                break;
            case 0x1E0:
                uxie = 1;
                break;
            case 0x1E1:
                mesprit = 1;
                break;
            case 0x1E2:
                azelf = 1;
                break;
            case 0x1E3:
                dialga = 1;
                break;
            case 0x1E4:
                palkia = 1;
                break;
            case 0x281:
                tornadus = 1;
                break;
            case 0x282:
                thundurus = 1;
                break;
            case 0x283:
                dragons[0] = 1;
                break;
            case 0x284:
                dragons[1] = 1;
                break;
            }
            if (value1 >= 0xFF) {
                count1++;
            }
            if (value2 >= 0x1FE) {
                count2++;
            }
            if (value3 >= 0x64) {
                found = 1;
            }
        }
    }
    u8 *record = &self->m_140->m_1c->m_00->m_13140;
    self->m_164 = kept1;
    for (u32 i = 0; i < 5; i++) {
        sub_DllSkyTrip_00000850(record, data_DllSkyTrip_0000DC20[i]);
    }
    if (birds[0] | birds[1]) {
        sub_DllSkyTrip_00000858(record, 0xB9B);
    }
    if (count2 >= 3) {
        sub_DllSkyTrip_00000858(record, 0xB9C);
    }
    if (count1 >= 3) {
        sub_DllSkyTrip_00000858(record, 0xB9D);
    }
    if (found) {
        sub_DllSkyTrip_00000858(record, 0xB9E);
    }
    if (dragons[0] & dragons[1]) {
        sub_DllSkyTrip_00000858(record, 0xB9F);
    }
    Unk_DllSkyTrip_State_0000B8F0 *state = self->m_20;
    Unk_DllSkyTrip_State_0000B8F0 *state_s = state;
    if (!(state->m_24 & 2)) {
        if (azelf & (uxie & mesprit)) {
            self->m_164 |= 8;
        }
        if (palkia & dialga) {
            self->m_164 |= 0x20;
        }
    }
    if (!(state_s->m_24 & 1)) {
        if (kind15F) {
            self->m_164 |= 1;
        }
        if (tornadus & thundurus) {
            self->m_164 |= 4;
        }
    }
}

extern "C" void sub_DllSkyTrip_0000B8F0(Unk_DllSkyTrip_struct_0000B8F0 *self) {
    sub_DllSkyTrip_0000B8F0_body(self, 0);
}
