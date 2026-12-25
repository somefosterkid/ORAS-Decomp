#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_FACESCAN_00010B68_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_FACESCAN_00010B68_H
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_Smooth_0000561C.h"
// g6t1000: DllKawaigari 0x00010B68 (where-space) slides a 24x24 window over an 8-bit image at 15 scales and runs a
// staged cascade of 5-neighbour pixel tests (each feature compares 5 pixels with its centre pixel minus 8, the 5-bit
// code indexes a pair-of-votes table); windows that pass every stage are recorded. Offsets are the game's; names
// and array sizes past the last offset the code reads are guesses.
struct Unk_DllKawaigari_Cascade {
    s32 m_nStages;
    s32 m_stageFirst[0x15];         // +0x4: stage i runs the features [m_stageFirst[i], m_stageFirst[i + 1])
    s32 m_thresh[0x14][2];          // +0x58: a window fails stage i when both vote sums stay below these
    s32 m_center[0x230];            // +0xF8: the centre pixel offset of each feature
    s32 m_nbr[0x230][5];            // +0x9B8: the five compared pixel offsets of each feature
};
typedef Unk_DllKawaigari_Smooth Unk_DllKawaigari_ScanImage;
struct Unk_DllKawaigari_FaceHit {
    s32 m_x;
    s32 m_y;
    s32 m_w;
    s32 m_h;
    s32 m_10[4];
    s32 m_score;                    // +0x20
};
struct Unk_DllKawaigari_FaceHits {
    Unk_DllKawaigari_FaceHit m_hit[0x200];
    s32 m_count;                    // +0x4800
};
// per scale s (0..14): the window size on the source image (scale s runs only when the next size is above the
// caller's limit), the source-pixel step (Q8) and the image size factor (Q8)
extern "C" const s16 data_DllKawaigari_000D9EC0[16];
extern "C" const s16 data_DllKawaigari_000D9EE0[16];
extern "C" const s16 data_DllKawaigari_000D9F20[16];
extern "C" const s8 data_DllKawaigari_000F79FC[0x230][32][2];
extern "C" void sub_DllKawaigari_00004C90(Unk_DllKawaigari_ScanImage *img, s32 a, s32 b);
extern "C" void sub_DllKawaigari_000031BC(Unk_DllKawaigari_ScanImage *img, s32 scale);
extern "C" void sub_DllKawaigari_00010B68(const Unk_DllKawaigari_Cascade *cas, Unk_DllKawaigari_ScanImage *img,
                                         Unk_DllKawaigari_FaceHits *out, s32 minLimit);
#endif
