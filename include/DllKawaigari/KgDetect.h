#ifndef DLLKAWAIGARI_KGDETECT_H
#define DLLKAWAIGARI_KGDETECT_H

#include "types.h"
#include "DllKawaigari/KawaCascade.h"
#include "DllKawaigari/KgState.h"
#include "DllKawaigari/Unk_DllKawaigari_FaceScan_00010B68.h"
#include "DllKawaigari/Unk_DllKawaigari_Smooth_0000561C.h"

// The face detector (DllKawaigari:0x0000A430): windows of the cascade, then one group per face. Names are guesses.

// A window of the cascade, and also the sums / means of a group of windows.
struct KgWindow {
    s32 m_x;
    s32 m_y;
    s32 m_w;
    s32 m_h;
    s32 m_n;              // 0x10: number of windows in the group, -1 when it lies inside a bigger one
    s32 m_group;          // 0x14: group of the window (0000D738), 0x200 = none
    s32 m_unk18[3];
    s32 m_score;          // 0x24
};

extern "C" Unk_DllKawaigari_FaceHits data_DllKawaigari_0004B638;
extern "C" KgWindow data_DllKawaigari_0004FE3C[0x200];
extern "C" KgWindow data_DllKawaigari_00054E3C[50];

extern "C" const Unk_DllKawaigari_Cascade data_DllKawaigari_000F1D20;

extern "C" void sub_DllKawaigari_00002A18(const Unk_DllKawaigari_Cascade *cas, Unk_DllKawaigari_Smooth *img,
                                         Unk_DllKawaigari_FaceHits *out, const KawaRect *rect, s16 minSize);
extern "C" s32 sub_DllKawaigari_0000D738(u16 count, KgWindow *windows);
extern "C" void sub_DllKawaigari_00022614(const u8 *src, s16 srcW, s16 srcH, u8 *dst, s16 dstW, s16 dstH,
                                          s16 dstStride, s16 stepX, s16 stepY);
extern "C" void sub_DllKawaigari_00023324(const u8 *src, s16 srcW, s16 srcH, const KawaRect *rect, u8 *dst, s16 dstW,
                                          s16 dstH, s16 stepX, s16 stepY, s16 dstStride);

#endif
