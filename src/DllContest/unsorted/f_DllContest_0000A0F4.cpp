#include "DllContest/ContestWriter.h"

// clears the buffer, writes v to the sink, then hands the buffer's two words and +0x1c to a third call
//! DllContest:0x0000A0F4 f_DllContest_0000A0F4
s32 Unk_ContestWriter::f_DllContest_0000A0F4(s32 v) {
    f_DllContest_00000230(m_14, 0);
    f_DllContest_00000238(m_c, v, m_18);
    f_DllContest_00000240(m_14, m_1c, m_18);
    return m_1c;
}
