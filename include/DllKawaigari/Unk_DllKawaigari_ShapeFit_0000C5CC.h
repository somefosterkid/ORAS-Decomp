#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_SHAPEFIT_0000C5CC_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_SHAPEFIT_0000C5CC_H
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_LineProfile_0000E464.h"
// g6t1000: DllKawaigari 0x0000C5CC (where-space) scores a window of a difference profile against template idx: the
// window is normalised by its absolute sum (Q11), the template mean is subtracted and the quadratic form with the
// template's symmetric Q11 matrix is returned. Offsets are the game's; names are guesses.
struct Unk_DllKawaigari_ShapeTemplate {
    s16 *m_mean;
    s32 m_len;              // +0x4 (at most 20)
    s32 m_rows;             // +0x8 (1 for a profile template)
    s32 m_center;           // +0xC
};
struct Unk_DllKawaigari_ShapeMatrix {
    s32 m_rows;
    s32 m_cols;
    s16 *m_q11;             // +0x8: m_rows x m_cols, row-major
};
struct Unk_DllKawaigari_ShapeModel {
    u8 unk_0[0x24];
    Unk_DllKawaigari_ShapeTemplate *m_tmpl;        // +0x24
    Unk_DllKawaigari_ShapeMatrix **m_matrix;       // +0x28
};
struct Unk_DllKawaigari_ShapeWork {
    s32 unk_0[0x368A8 / 4];  // (words: the game clears m_centered with word stores, so it is 4-aligned)
    s16 m_centered[20];     // +0x368A8: the window minus the template mean
};
extern "C" s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
extern "C" s32 sub_DllKawaigari_0000C5CC(const Unk_DllKawaigari_ShapeModel *m, s32 idx, s32 pos,
                                         const Unk_DllKawaigari_DiffProfile *diff, const Unk_DllKawaigari_SumProfile *sum,
                                         Unk_DllKawaigari_ShapeWork *work);
#endif
