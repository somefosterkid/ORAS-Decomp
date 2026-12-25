//@flags: fpregO2
//! DllContest:0x00009DBC sub_DllContest_00009DBC
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"

union Unk_ContestWordQuad {
    Unk_ContestWordPair p[2];
    u32 w[4];
};

// one big rodata record; only the two pairs at +0x364 are read by the game here
struct Unk_ContestRodata14800 {
    u8 unk_0[0x364];
    Unk_ContestWordPair m_364;
    Unk_ContestWordPair m_36c;
};

extern const Unk_ContestRodata14800 data_DllContest_00014800;
extern "C" int sub_DllContest_000003C8(void *, u32, s32);

//! DllContest:0x00009DBC sub_DllContest_00009DBC
extern "C" void sub_DllContest_00009DBC(Unk_DllContestVtable_000150D0 *param_1, s32 param_2) {
    Unk_ContestWordQuad tbl = {{ data_DllContest_00014800.m_364, data_DllContest_00014800.m_36c }};
    Unk_DllContestVtable_000150D0*param_1_c = param_1;
    Unk_DllContestVtable_000150D0* param_1_c63 = param_1_c;
    u32 i = 0;
    do {
        if (!(param_2 == 0 || param_1_c63->m_24c != i + 4)) {
            sub_DllContest_000003C8(param_1_c63->m_18, tbl.w[i], 1);
        }
        else {
            Unk_DllContestVtable_000150D0 * param_1_c63_t98 = param_1_c63;
            sub_DllContest_000003C8(param_1_c63_t98->m_18, tbl.w[i], 0);
        }
        i++;
    } while (i < 4);
}
