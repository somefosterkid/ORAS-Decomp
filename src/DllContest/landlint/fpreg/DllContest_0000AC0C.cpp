//@flags: fpreg
//! DllContest:0x0000AC0C sub_DllContest_0000AC0C
#include "types.h"
#include "DllContest/Unk_ContestUiAnim.h"
#include "proto/sub_DllContest_00000208.h"
#include "proto/sub_DllContest_00000320.h"
#include "proto/sub_DllContest_00000328.h"
#include "proto/sub_DllContest_000003C8.h"
#include "DllContest/sub_DllContest_00000330.h"

extern "C" s32 sub_DllContest_0000AC0C(Unk_ContestUiAnim *self) {
    Unk_ContestFxIdList shown = data_DllContest_00014800.m_2e4;
    Unk_ContestFxIdList hidden = data_DllContest_00014800.m_2f4;
    for (u32 i = 0; i < 4; i++) {
        self->m_3c[i].m_4 = 0;
        for (u32 j = 0; j < 16; j++) {
            sub_DllContest_000003C8(self->m_18, self->m_3c[i].m_8[j], 0);
        }
        for (u32 k = 0; k < 16; k++) {
            sub_DllContest_00000208(self->m_18, hidden.m_ids[i] + k);
            sub_DllContest_00000320(self->m_18, shown.m_ids[i] + k);
            sub_DllContest_00000328(self->m_18, shown.m_ids[i] + k);
            sub_DllContest_00000330(self->m_18, shown.m_ids[i] + k, 0.0f);
        }
        self->m_3c[i].m_0 = 1;
    }
    return 1;
}
