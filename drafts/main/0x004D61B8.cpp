//! 0x004D61B8 sub_main_004D61B8
#include "types.h"
#include "math.h"
#include "proto/sub_002DC010.h"
#include "main/RailSystemLine.h"
#include "NwMathCamera.h"

static __forceinline f32 RailClamp01(f32 x) { return x > 1.0f ? 1.0f : (x < 0.0f ? 0.0f : x); }

extern "C" {
void sub_main_004D01E8(Vec3 *out, const Vec3 *a, const Vec3 *b);
void sub_main_003AAF64(field_RailBox *box, const Vec3 *pts, s32 num);
}

extern "C" u32 sub_main_004D61B8(void *self, f32 *outWidth, f32 *outLength, const Vec3 *pos, f32 scale, const field_RailLine *line,
                                 const field_RailPoint *from, const field_RailPoint *to, s32 noClip, Vec3 *outDir) {
    Vec3 start = from->m_28;
    Vec3 end = to->pos;
    Vec3 sideA = to->edgeA;
    Vec3 sideB = to->edgeB;
    if (!noClip) {
        field_RailBox box;
        {
            Vec3 pts[4];
            pts[0].x = start.x + sideA.x;
            pts[0].y = start.y + sideA.y;
            pts[0].z = start.z + sideA.z;
            sub_main_004D01E8(&pts[1], &start, &sideB);
            pts[2].x = end.x + sideA.x;
            pts[2].y = end.y + sideA.y;
            pts[2].z = end.z + sideA.z;
            sub_main_004D01E8(&pts[3], &end, &sideB);
            sub_main_003AAF64(&box, pts, 4);
        }
        Vec3 margin;
        nw::math::VEC3Set(&margin, 20.0f, 20.0f, 20.0f);
        box.min.x -= margin.x;
        box.min.y -= margin.y;
        box.min.z -= margin.z;
        box.max.x += margin.x;
        box.max.y += margin.y;
        box.max.z += margin.z;
        if (box.min.x <= pos->x && pos->x <= box.max.x && pos->y >= box.min.y && pos->y <= box.max.y && pos->z >= box.min.z && pos->z <= box.max.z) {
        } else {
            return 0;
        }
    }
    Vec3 diff;
    nw::math::VEC3Sub(&diff, pos, &start);
    Vec3 side;
    side = sideA;
    f32 dot = nw::math::VEC3Dot(&diff, &side);
    if (dot < 0.0f) {
        side = sideB;
        dot = nw::math::VEC3Dot(&diff, &side);
    }
    f32 sideLenSq = nw::math::VEC3Dot(&side, &side);
    f32 absDot = fabsf(dot);
    if (!(absDot > sideLenSq) || noClip) {
    } else {
        return 0;
    }
    Vec3 seg;
    nw::math::VEC3Sub(&seg, &end, &start);
    f32 len = sqrtf(nw::math::VEC3Dot(&seg, &seg));
    f32 inv = 1.0f / len;
    Vec3 dir;
    nw::math::VEC3Scale(&dir, &seg, inv);
    f32 along = nw::math::VEC3Dot(&diff, &dir);
    f32 slack = nw::math::VEC3Dot(&side, &dir);
    slack = slack > 0.0f ? slack : 0.0f;
    if ((!(along < -0.00199999986f) && !(along > slack + len + 0.00199999986f)) || noClip) {
        f32 ratio = absDot / sideLenSq;
        ratio = ratio > 1.0f ? 1.0f : ratio;
        Vec3 normal;
        sub_002DC010(&normal, &seg, &side);
        if (nw::math::VEC3Dot(&normal, &to->up) > 0.0f) {
            dot = -dot;
        }
        if (dot > 0.0f) {
            ratio = -ratio;
        }
        *outWidth = (f32)line->width * 0.5f * scale * ratio;
        f32 t = RailClamp01(along / len);
        *outLength = (f32)line->length * scale * t;
        if (outDir) {
            nw::math::VEC3Set(outDir, dir.x, dir.y, dir.z);
        }
        return 1;
    }
    return 0;
}
