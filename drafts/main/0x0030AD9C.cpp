//@flags: fpreg
//! 0x0030AD9C sub_main_0030AD9C
#include <math.h>
#include "Unk_StreamMesh.h"
#include "InlineCopy.h"
#include "proto/sub_004F34B0.h"

extern "C" void sub_main_0030AD9C(Unk_StreamMode *mode, Unk_StreamMesh *mesh, const Vec3 *src)
{
  Unk_StreamMesh * mesh_l = mesh;
  Unk_StreamMode * mode_l = mode;
    Unk_StreamMesh *mesh_c = mesh_l;
    Vec3 *out = mesh_c->GetCurrent(2);
    switch ((u8)mode_l->m_10) {
    case 0: {
        Vec3 *normal = mesh_c->GetCurrent(12);
        u32 end = mesh_c->m_1A6 + 1;
        for (u32 i = mesh_c->m_1A4; i < end; i++) {
            Vec3 v;
            CopyBlockTo<f32, 3>(&v.x, &normal[i].x);
            f32 len2 = v.x * v.x + v.y * v.y + v.z * v.z;
            if (len2 != 0.0f) {
                f32 s = 1.0f / sqrtf(len2);
                v.x *= s;
                v.y *= s;
                v.z *= s;
                out[i].x = sub_004F34B0(v.y);
                out[i].y = sub_004F3BB0(v.x, v.z);
                out[i].z = 0.0f;
            }
        }
        break;
    }
    case 1: {
        Vec3 *cur = mesh_c->GetCurrent(0);
        const Vec3 *prev = src ? src : mesh_c->GetPrevious(0);
        u32 end = mesh_c->m_1A6 + 1;
        for (u32 i = mesh_c->m_1A4; i < end; i++) {
            Vec3 v;
            v.x = cur[i].x - prev[i].x;
            v.y = cur[i].y - prev[i].y;
            v.z = cur[i].z - prev[i].z;
            f32 len2 = v.x * v.x + v.y * v.y + v.z * v.z;
            if (len2 != 0.0f) {
                f32 s = 1.0f / sqrtf(len2);
                v.x *= s;
                v.y *= s;
                v.z *= s;
                out[i].x = sub_004F34B0(v.y);
                out[i].y = sub_004F3BB0(v.x, v.z);
                out[i].z = 0.0f;
            }
        }
        break;
    }
    }
}
