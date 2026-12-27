//@flags: fpreg
//! DllKawaigari:0x00009BC8 sub_DllKawaigari_00009BC8
#include "types.h"
#include <string.h>
#include "DllKawaigari/KgState.h"
#include "DllKawaigari/KgEyeFit.h"

extern "C" s32 sub_DllKawaigari_00022160(KgImage *src, KgImage *dst, KgPoint16 p0, KgPoint16 p1, KgMtx33 *toTemplate, KgMtx33 *toImage);
extern "C" s32 sub_DllKawaigari_00000EFC(KgImage image, KgPoint *points, s32 limit);

static __forceinline bool isInside(const KgPoint16 &p, int width, int height)
{
    return p.x < width && p.x >= 0 && p.y < height && p.y >= 0;
}

static __forceinline s32 toTemplateX(const KgMtx33 &m, const KgPoint16 &p)
{
    return (m.m[0][0] * p.x + m.m[0][1] * p.y + m.m[0][2] + 0x80000) >> 20;
}

static __forceinline s32 toTemplateY(const KgMtx33 &m, const KgPoint16 &p)
{
    return (p.x * m.m[1][0] + m.m[1][1] * p.y + m.m[1][2] + 0x80000) >> 20;
}

static __forceinline s32 roundFixed(const s32 &v)
{
    return (v + 0x8000) >> 16;
}

static __forceinline s32 toImage16(const s32 (&row)[3], const KgPoint &p)
{
    return roundFixed((row[0] * p.x + row[1] * p.y + row[2]) << 5);
}

//! DllKawaigari:0x00009BC8 sub_DllKawaigari_00009BC8
extern "C" s32 sub_DllKawaigari_00009BC8(KgWork *work, u8 *data, int width, int height, s32 unused, KgLandmarks *face)
{
    u8* data_c63 = data;
    u8* data_c45 = data_c63;
    int height_c63;
    {
        KgLandmarks* face_c5 = face;
        KgPoint points[8];
        memset(points, 0, sizeof(points));
        height_c63 = height;
        if (data_c45 == 0 || width <= 0 || height_c63 <= 0 || face_c5 == 0) {
            return -1;
        }
        KgPoint16 &eyeInL = face_c5->m_points[64];
        KgPoint16 &brow = face_c5->m_points[61];
        KgPoint16 &eyeInR = face_c5->m_points[70];
        KgPoint16 &lidL = face_c5->m_points[67];
        KgPoint16 &lidR = face_c5->m_points[73];
        KgPoint16 &cornerL = face_c5->m_points[4];
        KgPoint16 &cornerR = face_c5->m_points[5];
        if (!isInside(eyeInL, width, height_c63) || !isInside(eyeInR, width, height_c63) || !isInside(lidL, width, height_c63) || !isInside(lidR, width, height_c63) || !isInside(brow, width, height_c63) || !isInside(cornerL, width, height_c63) || !isInside(cornerR, width, height_c63)) {
            return -1;
        }
        int height_in = height_c63;
        int topX = brow.x + ((brow.x - cornerL.x) >> 2) + ((brow.x - cornerR.x) >> 2);
        int topY = ((brow.y - cornerR.y) >> 2) + (brow.y + ((brow.y - cornerL.y) >> 2));
        KgImage image(width, height_in, data_c45);
        KgImage templ(95, 38, work->m_eyeTemplate);
        KgPoint16 left = eyeInL;
        left.x -= ((int) (eyeInR.x - eyeInL.x));
        KgPoint16 right = eyeInR;
        left.y -= ((int) (eyeInR.y - eyeInL.y));
        if (brow.y + 1 >= lidL.y) {
            left.y += (brow.y - ((cornerL.y + cornerR.y) >> 1)) >> 1;
        }
        right.x += ((int) (eyeInR.x - eyeInL.x));
        right.y += ((int) (eyeInR.y - eyeInL.y));
        int w = cornerR.x - cornerL.x;
        int h = cornerR.y - cornerL.y;
        int y = topY - lidL.y + ((eyeInL.y + eyeInR.y + lidL.y + lidR.y) >> 2);
        {
            KgMtx33 toImage;
            s32 h0 = 1;
            int x = topX - lidL.x + ((eyeInR.x + eyeInL.x + lidL.x + lidR.x) >> 2);
            KgPoint16 p0(0, 0);
            KgPoint16 p1(0, 0);
            w += w >> 2;
            h += h >> 2;
            p0.x = x - w;
            p1.x = x + w;
            p0.y = y - h;
            p1.y = y + h;
            KgMtx33 toTemplate;
            if (sub_DllKawaigari_00022160(&templ, &image, p0, p1, &toTemplate, &toImage) != 0) {
                return -1;
            } else {
                points[0].x = toTemplateX(toTemplate, lidL);
                points[0].y = toTemplateY(toTemplate, lidL);
            }
            points[1].x = toTemplateX(toTemplate, lidR);
            points[1].y = toTemplateY(toTemplate, lidR);
            points[3].x = toTemplateX(toTemplate, eyeInL);
            points[3].y = toTemplateY(toTemplate, eyeInL);
            points[2].x = toTemplateX(toTemplate, eyeInR);
            points[2].y = toTemplateY(toTemplate, eyeInR);
            if (sub_DllKawaigari_00000EFC(templ, points, toTemplateY(toTemplate, brow)) < 0) {
                return -1;
            }
            face_c5->m_points[67].x = toImage16(toImage.m[0], points[0]);
            face_c5->m_points[67].y = toImage16(toImage.m[1], points[0]);
            face_c5->m_points[73].x = toImage16(toImage.m[0], points[1]);
            face_c5->m_points[73].y = toImage16(toImage.m[1], points[1]);
            face_c5->m_points[64].x = toImage16(toImage.m[0], points[3]);
            face_c5->m_points[64].y = toImage16(toImage.m[h0], points[3]);
            face_c5->m_points[70].x = toImage16(toImage.m[0], points[2]);
            face_c5->m_points[70].y = toImage16(toImage.m[h0], points[2]);
            face_c5->m_points[65].x = toImage16(toImage.m[0], points[4]);
            face_c5->m_points[65].y = toImage16(toImage.m[h0], points[4]);
            face_c5->m_points[69].x = toImage16(toImage.m[0], points[5]);
            face_c5->m_points[69].y = toImage16(toImage.m[h0], points[5]);
            face_c5->m_points[75].x = toImage16(toImage.m[0], points[6]);
            face_c5->m_points[75].y = toImage16(toImage.m[h0], points[6]);
            face_c5->m_points[71].x = toImage16(toImage.m[0], points[7]);
            face_c5->m_points[71].y = toImage16(toImage.m[h0], points[7]);
        }
    }
    return 0;
}
