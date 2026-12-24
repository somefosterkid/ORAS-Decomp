#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_POINTFIT_00009290_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_POINTFIT_00009290_H
#include "types.h"
// g6t991: DllKawaigari 0x00009290 (where-space) fits a 2-D similarity (scale-rotation c, s and a translation) that maps
// one tracked point set onto another by least squares; points are Q7 s16 pairs, 0x7FFF marks a missing point.
// Offsets are the game's; names are guesses.
struct Unk_DllKawaigari_Point16 {
    s16 x;
    s16 y;
};
struct Unk_DllKawaigari_PointSet {
    s32 m_count;
    Unk_DllKawaigari_Point16 *m_pts;
};
struct Unk_DllKawaigari_Similarity {
    double m_tx;
    double m_ty;
    double m_c;
    double m_s;
};
// 0x000001C8 never returns (an assert stop: 0x0000D860 calls it without saving lr)
extern "C" __declspec(noreturn) void sub_DllKawaigari_000001C8(void);
extern "C" s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
extern "C" s32 sub_DllKawaigari_00009290(const Unk_DllKawaigari_PointSet *to, const Unk_DllKawaigari_PointSet *from,
                                         Unk_DllKawaigari_Similarity *out);
extern "C" s32 sub_DllKawaigari_0000D860(const Unk_DllKawaigari_Similarity *sim, const Unk_DllKawaigari_PointSet *src,
                                         Unk_DllKawaigari_PointSet *dst);
extern "C" s32 sub_DllKawaigari_0000DA10(const Unk_DllKawaigari_Similarity *sim, const Unk_DllKawaigari_PointSet *src,
                                         Unk_DllKawaigari_PointSet *dst);
#endif
