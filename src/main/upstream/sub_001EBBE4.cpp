// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_001EBBE4.cpp
#include "types.h"
#include "Unk_Time64.h"
#include "main/Unk_00437910.h"
#include "DllBattleVideoPlayer/Sheet.h"
#include "main/upstream/sub_001EBBE4.h"

// Names, types and fields are guesses; offsets are from the binary.

extern s32 sub_0016AC24(Unk_Time64*);
extern u32 sub_0013E9F0(Unk_Time64*);
extern u32 sub_0013E928(Unk_Time64*);
extern u32 sub_0013E984(Unk_Time64*);
extern u32 sub_0013EA4C(Unk_Time64*);

// writes a photo's record: the date, then the header, the texts and the picture

//! 0x001EBBE4 sub_001EBBE4
void sub_001EBBE4(const Unk_Src1EBBE4* src, Unk_Dst1EBBE4* dst) {
    Unk_Time64 now;
    sub_001399F0(&now);
    sub_0012B724(&now);
    dst->m_00 = src->m_04;
    dst->m_year = sub_0016AC24(&now) % 100;
    dst->m_month = sub_0013E9F0(&now);
    dst->m_day = sub_0013E928(&now);
    dst->m_hour = sub_0013E984(&now);
    dst->m_minute = sub_0013EA4C(&now);
    dst->m_07 = src->m_07;
    dst->m_08 = src->m_06;
    dst->m_80E0 = src->m_80E0;
    sub_00300CDC(dst->m_0A, src->m_08, sizeof(src->m_08));
    sub_00145334(dst->m_30, src->m_30, sizeof(src->m_30));
    sub_00145334(dst->m_830, src->m_830, sizeof(src->m_830));
    sub_00300CDC(dst->m_87A, src->m_87C, sizeof(src->m_87C));
    sub_00300CDC(dst->m_8DE, src->m_8E0, sizeof(src->m_8E0));
    sub_0014EA9C(&now);
}
