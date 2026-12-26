//! DllContest:0x0000B550 sub_DllContest_0000B550
#include "types.h"
#include "DllContest/ContestAppealMain.h"

extern "C" s32 sub_DllContest_000004F8(void* parts);
extern "C" void sub_DllContest_000004B0(void* parts, u32 part, u32 flag);
extern "C" void sub_DllContest_000004A8(void* parts, u32 part, u32 flag);
extern "C" void sub_DllContest_000003C8(Unk_ContestFx* fx, u32 id, u32 flag);
extern "C" void sub_DllContest_00009DBC(Unk_DllContestUi* ui, s32 mode);
extern "C" void sub_DllContest_0000A308(Unk_DllContestUi* ui, u8 slot, s32 value, f32 rate);
extern "C" void sub_DllContest_0000A654(Unk_DllContestUi* ui, s32 mode);
extern "C" void sub_DllContest_0000AD0C(Unk_DllContestUi* ui, s32 mode);
extern "C" void sub_DllContest_0000AE84(Unk_DllContestUi* ui, s32 mode);

static __forceinline u8 ContestRecordIndex(const Unk_DllContestUi* ui, u32 place) {
    return ui->m_c->m_1c->GetRecord(place);
}

extern "C" bool sub_DllContest_0000B550(Unk_DllContestUi* ui) {
    if (ui->m_255) {
        switch (ui->m_260) {
        case 0:
            if (ui->m_256) {
                ui->m_260 = 2;
                break;
            }
            if (sub_DllContest_000004F8(ui->m_20) == 0) {
                break;
            }
            ui->m_260++;
            ui->m_28c = 0;
            for (u32 i = 0; i < 4; i++) {
                s32 kept = 0;
                sub_DllContest_000004B0(ui->m_20, i + 4, kept);
            }
            for (u32 i = 0; i < 4; i++) {
                sub_DllContest_000004B0(ui->m_20, i, 0);
            }
            for (u32 i = 0; i < 4; i++) {
                sub_DllContest_000004B0(ui->m_20, i + 9, 0);
            }
            break;
        case 1:
            if (++ui->m_28c > 3) {
                ui->m_260 = 2;
                ui->m_28c = 0;
            }
            break;
        case 2:
            {
                ui->m_25a = 0;
                sub_DllContest_0000AE84(ui, 0);
                sub_DllContest_0000AD0C(ui, 1);
                sub_DllContest_000004A8(ui->m_20, 8, 0);
                for (u32 i = 0; i < 4; i++) {
                    sub_DllContest_000004A8(ui->m_20, i + 0xd, 0);
                }
                for (u32 i = 0; i < 2; i++) {
                    sub_DllContest_000004A8(ui->m_20, i + 0x11, 0);
                }
                sub_DllContest_000003C8(ui->m_18, 0x16c, 0);
                sub_DllContest_00009DBC(ui, 0);
                sub_DllContest_0000A654(ui, 1);
                sub_DllContest_000003C8(ui->m_18, 0x108, 0);
                sub_DllContest_0000A308(ui, 0xff, 6, 1.0f);
                Unk_ContestAppealRec* recs = ui->m_c->m_2c;
                for (u32 i = 0; i < 4; i++) {
                    if (Unk_ContestStepEntry::Test(recs[ContestRecordIndex(ui, i + 1)].m_flags, 0x60)) {
                        sub_DllContest_0000A308(ui, data_DllContest_00014000.m_slot[i], 4, 1.0f);
                    } else {
                        sub_DllContest_0000A308(ui, data_DllContest_00014000.m_slot[i], 0, 1.0f);
                    }
                }
                ui->m_25c = 1;
                ui->m_260 = 0;
                return true;
            }
        }
    }
    return false;
}
