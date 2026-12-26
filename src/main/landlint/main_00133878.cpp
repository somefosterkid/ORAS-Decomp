//! 0x00133878 sub_main_00133878
#include "types.h"
#include "main/Unk_Rec28_004E7328.h"
#include "main/Unk_main_ClockState.h"

extern "C" u64 sub_main_00158528(void);

static __forceinline u64 MulTicks(const u64 &a, u64 b)
{
    return a * b;
}

extern "C" Unk_main_ClockSpan sub_main_00133878(void)
{
    Unk_main_ClockSource *clock = data_006124E0.m_8c;
    Unk_main_ClockSource * h0_0 = clock;  // needed for the match
    Unk_main_ClockSource * h0_1 = h0_0;
    if (h0_1 == 0) {
        if (data_006124E0.m_2b != 0) {
            s32 h0_1 = 0x0FFB0FF0;  // needed for the match
            return Unk_main_ClockSpan(sub_main_0016FACC(MulTicks(sub_main_00158528(), 1000), (u32)h0_1).m_quot);
        }
        return Unk_main_ClockSpan(sub_main_0016FACC(sub_main_00158528() * 1000, 0x0FFB0FF0).m_quot);
    }
    return h0_0->GetSpan();
}
