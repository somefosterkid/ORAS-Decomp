//! DllKawaigari:0x000088A8 sub_DllKawaigari_000088A8
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_FaceAlign.h"

extern "C" {
void sub_DllKawaigari_00022160(const Unk_DllKawaigari_GrayImage *src, const Unk_DllKawaigari_GrayImage *dst,
                               Unk_DllKawaigari_Point16 p0, Unk_DllKawaigari_Point16 p1,
                               Unk_DllKawaigari_Matrix33 *forward, Unk_DllKawaigari_Matrix33 *back);
s32 sub_DllKawaigari_00002D90(const Unk_DllKawaigari_SearchImage *image, Unk_DllKawaigari_Point32 *points);
}

static inline bool IsInside(const Unk_DllKawaigari_Point16 &p, s32 width, s32 height)
{
    return p.x < width && p.x >= 0 && p.y < height && p.y >= 0;
}

static __forceinline s32 Round(const s32 &v)
{
    return (v + 0x8000) >> 16;
}

static __forceinline s32 Project(const s32 (&row)[3], const Unk_DllKawaigari_Point32 &p)
{
    return Round((row[0] * p.x + row[1] * p.y + row[2]) << 5);
}

static inline bool Part_ub_DllKawaigari_000088A8(u8 *data, s32 width, s32 height, Unk_DllKawaigari_Landmarks *marks) {
    return data == 0 || width <= 0 || height <= 0 || marks == 0;
}
//! DllKawaigari:0x000088A8 sub_DllKawaigari_000088A8
extern "C" s32 sub_DllKawaigari_000088A8(Unk_DllKawaigari_FaceWork *work, u8 *data, s32 width, s32 height, s32 unused,
                                         Unk_DllKawaigari_Landmarks *marks)
{
    if (Part_ub_DllKawaigari_000088A8(data, width, height, marks)) {
        return -1;
    } else {
        Unk_DllKawaigari_Point16 p0;
        Unk_DllKawaigari_Point16 p1;
        p0.x = marks->m_points[4].x;
        p0.y = marks->m_points[4].y;
        p1.x = marks->m_points[5].x;
        p1.y = marks->m_points[5].y;
        if (p0.x >= width || p0.x < 0 || p0.y >= height || p0.y < 0 || p1.x >= width || p1.x < 0 || p1.y >= height || p1.y < 0) {
            return -1;
        }
        Unk_DllKawaigari_GrayImage src;
        src.m_data = data;
        src.m_width = width;
        src.m_data = data;
        src.m_height = height;
        Unk_DllKawaigari_GrayImage part;
        part.m_data = work->m_partImage;
        part.m_width = 0x5F;
        part.m_height = 0x26;
        Unk_DllKawaigari_Matrix33 forward;
        Unk_DllKawaigari_Matrix33 back;
        sub_DllKawaigari_00022160(&part, &src, p0, p1, &forward, &back);
        Unk_DllKawaigari_SearchImage image;
        image.m_data = part.m_data;
        image.m_width = part.m_width;
        image.m_height = part.m_height;
        image.m_channels = 0xFF;
        Unk_DllKawaigari_Point32 points[6];
        points[0].x = 0x13;
        points[0].y = 0x13;
        points[1].x = 0x4C;
        points[1].y = 0x13;
        sub_DllKawaigari_00002D90(&image, points);
        marks->m_points[4].x = Project(back.m[0], points[0]);
        marks->m_points[4].y = Project(back.m[1], points[0]);
        marks->m_points[5].x = Project(back.m[0], points[1]);
        marks->m_points[5].y = Project(back.m[1], points[1]);
        marks->m_points[36].x = Project(back.m[0], points[2]);
        marks->m_points[36].y = Project(back.m[1], points[2]);
        marks->m_points[44].x = Project(back.m[0], points[3]);
        marks->m_points[44].y = Project(back.m[1], points[3]);
        marks->m_points[40].x = Project(back.m[0], points[4]);
        marks->m_points[40].y = Project(back.m[1], points[4]);
        Unk_DllKawaigari_Point16 * h0_1 = marks->m_points;
        h0_1[48].x = Project(back.m[0], points[5]);
        Unk_DllKawaigari_Point16 *h0_1_in1 = h0_1;
        h0_1_in1[48].y = Project(back.m[1], points[5]);
        return 0;
    }
}
