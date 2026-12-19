#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_EXTREMA_0002273C_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_EXTREMA_0002273C_H
#include "types.h"
// g6t991: the peak / valley table that DllKawaigari 0x0002273C measures over a sample array (s32 per sample).
// Record layout (48 bytes) and the two arrays at +0x8 and +0x3C8 are the game's; names are guesses.
struct Unk_DllKawaigari_Extremum {
    s32 m_kind;         // 1 peak, 2 valley
    s32 m_start;        // first sample index of the span
    s32 m_end;          // last sample index of the span
    s32 m_center;       // index of the extreme sample
    s32 unk_10;
    s32 m_leftValue;
    s32 m_rightValue;
    s32 m_value;        // sample value at m_center
    s32 m_width;        // m_end - m_start
    s32 m_height;       // depth against the nearer side
    s32 m_slope;        // summed side depth * 100 / width
    s32 m_symmetry;     // smaller neighbour sum * 100 / larger
};
struct Unk_DllKawaigari_Extrema {
    s32 m_peakCount;
    s32 m_valleyCount;
    Unk_DllKawaigari_Extremum m_peaks[20];
    Unk_DllKawaigari_Extremum m_valleys[20];
};
extern "C" s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
#endif
