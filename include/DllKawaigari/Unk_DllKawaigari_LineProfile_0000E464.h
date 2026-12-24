#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_LINEPROFILE_0000E464_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_LINEPROFILE_0000E464_H
#include "types.h"
// g6t991: DllKawaigari 0x0000E464 (where-space) samples an 8-bit grey image along a Q14 fixed-point line and records
// the step-to-step differences and their running absolute sum (the input of the peak/valley search, see
// Unk_DllKawaigari_Extrema_0002273C.h). Offsets are the game's; names are guesses.
struct Unk_DllKawaigari_GreyImage {
    u8 *m_data;             // (g6t997: written by the resampler 0x00021790)
    s16 *m_plane4;          // g6t997: a signed 16-bit plane of the same size (read by 0x0000E66C)
    u8 unk_8[0x14 - 0x8];
    s32 m_width14;
    s32 m_height18;
    s32 m_stride1C;
    s32 m_originX20;
    s32 m_originY24;
};
struct Unk_DllKawaigari_DiffProfile {
    s16 m_diff[10000];
    s32 m_count;
    s32 m_4E24;
    s32 m_start;
    s32 m_4E2C;
};
struct Unk_DllKawaigari_SumProfile {
    s32 m_sum[10000];
    s32 m_count;
    s32 m_9C44;
    s32 m_start;
    s32 m_9C4C;
};
// g6t997: a point list (x, y pairs) and the owner of 0x0000EA18 (only +0xE4 known: the crop size)
struct Unk_DllKawaigari_ContourLink;
// g6t2439: one (x, y) point; 0x0000CD08 reads list entries 37..67 (ids in m_links->m_id4) and appends two
struct Unk_DllKawaigari_PointD {
    double x;
    double y;
};
struct Unk_DllKawaigari_PointListD {
    s32 m_count;
    Unk_DllKawaigari_PointD *m_xy;
    const Unk_DllKawaigari_ContourLink *m_links;     // +0x8 (0x0000EC28)
};
// g6t1571: one pyramid level of a shape model (0x000061E8 reads the count and links; 56 bytes)
struct Unk_DllKawaigari_ShapeTemplate;
struct Unk_DllKawaigari_ShapeMatrix;
struct Unk_DllKawaigari_SparseForm;
// one pyramid level of the shape model: the mean shape, its mode bases and the per-point search data
struct Unk_DllKawaigari_ShapeLevel {
    s32 m_count;
    s16 *m_mean;                                    // +0x4: m_count x/y pairs
    Unk_DllKawaigari_ContourLink *m_links;          // +0x8
    s32 m_dim;                                      // +0xC: 2 * m_count
    s32 *m_modes;                                   // +0x10: modes used per search iteration
    s32 unk_14;
    s16 **m_synthesis;                              // +0x18: m_dim rows of m_dim
    s16 **m_analysis;                               // +0x1C: m_dim rows, one weight per mode
    s16 **m_limits;                                 // +0x20: coefficient limits per iteration
    Unk_DllKawaigari_ShapeTemplate *m_tmpl;         // +0x24
    union {
        Unk_DllKawaigari_ShapeMatrix **m_matrix;    // +0x28: profile templates
        Unk_DllKawaigari_SparseForm **m_form;       // +0x28: patch templates
    };
    s32 *m_range;                                   // +0x2C: per point, the search radius along / across
    s32 m_iterations;                               // +0x30
    s32 *m_percent;                                 // +0x34: points that must have settled, per iteration
};
struct Unk_DllKawaigari_CropOwner {
    s32 m_levelCount;
    Unk_DllKawaigari_ShapeLevel m_levels[4];        // +0x4 (levels 1.. are used)
    s32 m_cropSizeE4;
};
// 0x000001C8 never returns (an assert stop: 0x0000D860 calls it without saving lr)
extern "C" __declspec(noreturn) void sub_DllKawaigari_000001C8(void);
extern "C" s32 sub_DllKawaigari_0000E464(const Unk_DllKawaigari_GreyImage *img, s32 x0, s32 y0, s16 dx, s16 dy, s16 before,
                                         s32 after, Unk_DllKawaigari_DiffProfile *diff, Unk_DllKawaigari_SumProfile *sum);
#endif
