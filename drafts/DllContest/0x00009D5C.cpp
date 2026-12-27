//@flags: fpregO2
//! DllContest:0x00009D5C sub_DllContest_00009D5C
#include "types.h"
#include "DllContest/ContestAppealMain.h"

extern "C" void sub_DllContest_0000A308(Unk_DllContestUi* ui, u8 slot, s32 value, f32 rate);
extern const u8 data_DllContest_00013FFC[];

extern "C" void sub_DllContest_00009D5C(Unk_DllContestUi* ui, s32 value, u32 mask) {
    u32 h1 = mask;
    Unk_ContestAppealMain * h0 = ui->m_c;
    s32 place = ui->m_24c;
    Unk_ContestAppealViewer* viewer = h0->m_1c;
    Unk_ContestAppealRec* recs = h0->m_2c;
    const u8 n = viewer->GetRecord(place - 3);
    if (!(recs[n].m_flags & h1)) {
        sub_DllContest_0000A308(ui, data_DllContest_00013FFC[place], value, 1.0f);
    }
}
