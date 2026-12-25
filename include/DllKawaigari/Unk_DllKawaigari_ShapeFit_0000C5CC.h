#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_SHAPEFIT_0000C5CC_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_SHAPEFIT_0000C5CC_H
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_LineProfile_0000E464.h"
#include "DllKawaigari/Unk_DllKawaigari_Contour_0000D548.h"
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
typedef Unk_DllKawaigari_ShapeLevel Unk_DllKawaigari_ShapeModel;
struct Unk_DllKawaigari_SparseTerm {
    s32 m_i;
    s32 m_j;
    s16 m_q11;              // +0x8
};
struct Unk_DllKawaigari_SparseForm {
    s32 m_count;            // the first (template size) terms are the diagonal, the rest pairs i != j
    Unk_DllKawaigari_SparseTerm *m_terms;
};
typedef Unk_DllKawaigari_ShapeLevel Unk_DllKawaigari_PatchModel;
// 0x0000EC28 (eye corners and lids): a landmark in crop pixels, and the strongest responses of the corner filter
struct Unk_DllKawaigari_EyePoint {
    s32 m_x;
    s32 m_y;
    s32 m_found;            // +0x8: 1 when a filter peak was taken
};
struct Unk_DllKawaigari_PeakList {
    s32 m_count;
    s32 m_x[10];
    s32 m_y[10];
    f32 m_value[10];
};
// the coordinates of a double shape, x and y in turn: room for 100 points, like the 100 Q7 pairs behind each contour below
// (0x0000B398 keeps the same 0x640 bytes on its stack and points its shape at them; it reads points 0..77)
struct Unk_DllKawaigari_ShapePointsD {
    double m_xy[200];
};
struct Unk_DllKawaigari_ShapeWork {
    Unk_DllKawaigari_GreyImage m_image;              // the crop buffer (0x0000EC28 takes its data pointer and stride)
    s32 unk_28[(0x9C68 - 0x28) / 4];  // (words: the game clears m_centered with word stores, so it is 4-aligned)
    Unk_DllKawaigari_GreyImage m_levelImage;        // +0x9C68: the crop shrunk to one pyramid level
    s32 unk_9C90[(0x27150 - 0x9C90) / 4];
    Unk_DllKawaigari_PointListD m_shape;            // +0x27150 (0x000061E8)
    Unk_DllKawaigari_ShapePointsD m_shapePoints;    // +0x27160: up to the contour at +0x277A0
    Unk_DllKawaigari_Contour m_contour;             // +0x277A0: the shape in Q7 at one level
    s32 unk_277AC[(0x2793C - 0x277AC) / 4];
    Unk_DllKawaigari_Contour m_found;               // +0x2793C: where the search put each point (0x00007D94)
    s32 unk_27948[(0x27AD8 - 0x27948) / 4];
    Unk_DllKawaigari_Contour m_current;             // +0x27AD8: the mean shape, then the model-constrained one
    s32 unk_27AE4[(0x27C78 - 0x27AE4) / 4];
    Unk_DllKawaigari_Similarity m_similarity;       // +0x27C78
    s16 m_coeffs[200];                              // +0x27C98: mode coefficients
    Unk_DllKawaigari_DiffProfile m_diffProfile;     // +0x27E28
    Unk_DllKawaigari_SumProfile m_sumProfile;       // +0x2CC58
    s16 m_centered[400];    // +0x368A8: the window minus the template mean (a profile uses 20, a 20x20 patch 400)
    s32 unk_36BC8[(0x36D58 - 0x36BC8) / 4];
    double m_axisPoints[5][2];                      // +0x36D58: the x/y pairs 0x0000CD08 fits a line to
    Unk_DllKawaigari_EyePoint m_eye[5];              // +0x36DA8
    Unk_DllKawaigari_EyePoint m_lid[4];              // +0x36DE4: between two eye points
    Unk_DllKawaigari_PeakList m_maxima;              // +0x36E14
    Unk_DllKawaigari_PeakList m_minima;              // +0x36E90
    f32 m_response[10000];                           // +0x36F0C
};
// g6t1571: 0x000061E8's face (rectangle, the two eye points and a pose flag)
struct Unk_DllKawaigari_FaceRect {
    s32 m_x;
    s32 m_y;
    s32 m_w;
    s32 m_h;
    s32 m_eye0X;
    s32 m_eye0Y;
    s32 m_eye1X;
    s32 m_eye1Y;
    const s32 *m_pose;      // +0x20
};
extern "C" s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
extern "C" s32 data_DllKawaigari_0000A5E0[];
extern "C" s32 sub_DllKawaigari_0000E66C(const Unk_DllKawaigari_GreyImage *img, s16 x, s16 y, s32 halfW, s32 halfH,
                                         Unk_DllKawaigari_DiffProfile *diff, Unk_DllKawaigari_SumProfile *sum);
extern "C" s32 sub_DllKawaigari_0000C5CC(const Unk_DllKawaigari_ShapeModel *m, s32 idx, s32 pos,
                                         const Unk_DllKawaigari_DiffProfile *diff, const Unk_DllKawaigari_SumProfile *sum,
                                         Unk_DllKawaigari_ShapeWork *work);
extern "C" s32 sub_DllKawaigari_0000C884(const Unk_DllKawaigari_PatchModel *m, s32 idx, s32 x, s32 y,
                                         const Unk_DllKawaigari_DiffProfile *img, const Unk_DllKawaigari_SumProfile *integ,
                                         Unk_DllKawaigari_ShapeWork *work);
#endif
