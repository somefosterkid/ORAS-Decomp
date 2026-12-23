#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_CONTOUR_0000D548_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_CONTOUR_0000D548_H
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_PointFit_00009290.h"
// g6t991: DllKawaigari 0x0000D548 (where-space) answers the unit normal (Q14 s16) of a closed contour at one point
// from its two neighbours. Offsets are the game's; names are guesses.
struct Unk_DllKawaigari_ContourLink {
    s32 m_type0;            // 0x000061E8: low nibble 3 needs the second image plane
    s32 m_id4;              // 0x0000EC28 checks entries 27..36 against fixed values
    s32 m_prev8;
    s32 m_nextC;
};
struct Unk_DllKawaigari_Contour {
    s32 m_count;
    Unk_DllKawaigari_Point16 *m_pts;
    Unk_DllKawaigari_ContourLink *m_links;
};
extern "C" s32 sub_DllKawaigari_0000D548(const Unk_DllKawaigari_Contour *contour, s32 idx, s16 *nx, s16 *ny);
#endif
