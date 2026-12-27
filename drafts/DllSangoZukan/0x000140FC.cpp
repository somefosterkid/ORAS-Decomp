//@flags: fpreg
//! DllSangoZukan:0x000140FC sub_DllSangoZukan_000140FC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Flow140FC.h"

extern "C" void sub_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSangoZukan_000007F8(Unk_DllSangoZukan_CryData140FC *data);
extern "C" u32 sub_DllSangoZukan_00000800(Unk_DllSangoZukan_CryData140FC *data, s32 i);
extern "C" u32 sub_DllSangoZukan_00000808(Unk_DllSangoZukan_CryData140FC *data, s32 i);
extern "C" u32 sub_DllSangoZukan_00000810(Unk_DllSangoZukan_CryData140FC *data, s32 i);
extern "C" u32 sub_DllSangoZukan_00000818(Unk_DllSangoZukan_CryData140FC *data, s32 i);
extern "C" u32 sub_DllSangoZukan_00000820(Unk_DllSangoZukan_CryData140FC *data, s32 i);
extern "C" bool sub_DllSangoZukan_00000828(Unk_DllSangoZukan_CryData140FC *data, s32 i);
extern "C" u32 sub_DllSangoZukan_00000830(Unk_DllSangoZukan_CryData140FC *data, s32 i);
extern "C" u32 sub_DllSangoZukan_00000838(Unk_DllSangoZukan_CryData140FC *data, s32 i);
extern "C" u32 sub_DllSangoZukan_00000840(Unk_DllSangoZukan_CryData140FC *data, s32 i);
extern "C" void sub_DllSangoZukan_00000AE8(Unk_DllSangoZukan_Sound140FC *sound, s32 a);
extern "C" void sub_DllSangoZukan_00015BB0(Unk_DllSangoZukan_Panel140FC *panel);
extern "C" void sub_DllSangoZukan_00015ECC(Unk_DllSangoZukan_Panel140FC *panel, s8 a);
extern "C" void sub_DllSangoZukan_00016090(Unk_DllSangoZukan_Panel140FC *panel, Unk_DllSangoZukan_Species140FC *species);
extern "C" Unk_DllSangoZukan_Sound140FC *sub_DllSangoZukan_000161D0(Unk_DllSangoZukan_Player140FC *player, Unk_DllSangoZukan_Timed140FC *req);

extern "C" s32 sub_DllSangoZukan_000140FC(Unk_DllSangoZukan_Flow140FC *self, s32 *step) {
    for (;;) {
        switch (*step) {
        case 0:
            if (self->m_18->m_44 == 0) {
                Unk_DllSangoZukan_Desc140FC desc(self->m_8, self->m_18->m_8, self->m_18->m_1C, self->m_18->m_24);
                Unk_DllSangoZukan_Panel140FC *panel = new (desc.m_0.m_0) Unk_DllSangoZukan_Panel140FC(desc);
                self->m_18->m_44 = panel;
                panel->m_4 = 1;
                sub_DllSangoZukan_00015BB0(self->m_18->m_44);
                if (self->m_18->m_44 != 0) {
                    sub_DllSangoZukan_00016090(self->m_18->m_44, &self->m_4C);
                    sub_DllSangoZukan_00015ECC(self->m_18->m_44, self->m_66D);
                }
            }
            if (self->m_18->m_4C != 1 || self->m_18->m_55 != 0 || self->m_18->m_54 == 0) {
                *step = 2;
            } else {
                *step = 1;
            }
            break;
        case 1:
            {
                Unk_DllSangoZukan_Panel140FC *panel = self->m_18->m_44;
                if (panel != 0 && panel->m_45 == 0 && panel->m_34 != 0) {
                    Unk_DllSangoZukan_Timed140FC req;
                    req.m_0 = panel->m_28;
                    req.m_C = 30000;
                    Unk_DllSangoZukan_Sound140FC *sound = sub_DllSangoZukan_000161D0(panel->m_24, &req);
                    if (sound == 0) {
                    } else {
                        if (self->m_18->m_4C == 1 && self->m_18->m_55 == 0 && self->m_18->m_54 != 0) {
                            sub_DllSangoZukan_00000AE8(sound, 0);
                            Unk_DllSangoZukan_Record140FC *record = self->m_62C;
                            u16 h4 = self->m_4C.m_0;
                            u8 h5 = self->m_4C.m_2;
                            u8 h0 = self->m_4C.m_3;
                            record->m_4 = sound->m_1D4;
                            record->m_8 = h4;
                            record->m_C = h5;
                            record->m_10 = h0;
                            if (record->m_4 != 0) {
                                s32 count = sub_DllSangoZukan_000007F8(record->m_4);
                                if (count <= 30) {
                                    record->m_14 = count;
                                } else {
                                    count = 30;
                                    sub_DllSangoZukan_000002B0(0, 0, 0);
                                    record->m_14 = count;
                                    record->m_14 = count;
                                }
                                s32 i = 0;
                                while (i < record->m_14) {
                                    Unk_DllSangoZukan_CryData140FC * h2 = record->m_4;
                                    bool h3 = sub_DllSangoZukan_00000800(h2, i) != 0;
                                    Unk_DllSangoZukan_Entry140FC *e = &record->m_18[i];
                                    e->m_0_0 = h3;
                                    s32 i_in = i;
                                    e->m_0_1 = sub_DllSangoZukan_00000808(record->m_4, i_in);
                                    e->m_0_4 = sub_DllSangoZukan_00000810(record->m_4, i);
                                    e->m_0_8 = sub_DllSangoZukan_00000818(record->m_4, i);
                                    e->m_0_12 = sub_DllSangoZukan_00000820(record->m_4, i);
                                    u32 h1 = (s16)sub_DllSangoZukan_00000828(record->m_4, i);
                                    e->m_0_16 = h1;
                                    e->m_0_20 = sub_DllSangoZukan_00000830(record->m_4, i);
                                    e->m_0_24 = sub_DllSangoZukan_00000838(record->m_4, i);
                                    e->m_0_28 = sub_DllSangoZukan_00000840(record->m_4, i);
                                    i++;
                                }
                            }
                        }
                        *step = 2;
                        continue;
                    }
                }
                return 0;
            }
        default:
            return 1;
        }
    }
}
