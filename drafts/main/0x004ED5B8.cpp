//! 0x004ED5B8 sub_main_004ED5B8
#include <math.h>
#include "types.h"
#include "Unk_TriMesh_004EE128.h"
#include "Vec3.h"

extern "C" void sub_main_004ED480(u64 *out, const Unk_TriMesh_004EE128<Vec4> *mesh, const Unk_Box4_004ECDB8 *box);
extern "C" f32 sub_main_004ECBBC(const Unk_TriMesh_004EE128<Vec4> *mesh, Vec3 *normal, u64 *cells, const Vec3 *a,
                                 const Vec3 *b);

static __forceinline void Sub_004ED5B8(Vec3 *out, const Vec3 &a, const Vec3 &b)
{
    out->x = a.x - b.x;
    out->y = a.y - b.y;
    out->z = a.z - b.z;
}

static __forceinline void Scale_004ED5B8(Vec3 *out, const Vec3 &a, f32 s)
{
    out->x = a.x * s;
    out->y = a.y * s;
    out->z = a.z * s;
}

static __forceinline void Add_004ED5B8(Vec3 *out, const Vec3 &a, const Vec3 &b)
{
    out->x = a.x + b.x;
    out->y = a.y + b.y;
    out->z = a.z + b.z;
}

static __forceinline void Normalize_004ED5B8(Vec3 *out, const Vec3 &v)
{
    f32 inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    f32 x = v.x * inv;
    f32 z = v.z * inv;
    f32 y = v.y * inv;
    out->x = x;
    out->y = y;
    out->z = z;
}

static __forceinline void Order_004ED5B8(f32 &mn, f32 &mx, f32 a, f32 b)
{
    if (a > b) {
        mx = a;
        mn = b;
    } else {
        mx = b;
        mn = a;
    }
}
typedef unsigned long long u64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_main_004ED5B8(const Unk_TriMesh_004EE128<Vec4> *mesh, Vec3 *pos, Vec3 *normal, const Vec3 *p0,                                  const Vec3 *p1) {
    u8 *normal_t = (u8 *)normal;
    u8 *p0_t = (u8 *)p0;
    s32 hit;
    u64 found;
    u64 cells;
    f32 t;
    {
        Vec3 *arg1_t;
        Vec3 *arg2_t;
        const Vec3 *arg3_t;
        const Vec3 *arg4_t;
        f32 b;
        f32 q;
        arg1_t = (Vec3 *)((u8 *)pos);
        arg2_t = (Vec3 *)normal_t;
        arg3_t = (const Vec3 *)p0_t;
        u8 *p1_t = (u8 *)p1;
        arg4_t = (const Vec3 *)p1_t;
        Vec3 sp20;
        Vec3 n;
        f32 box[8];
        hit = 0;
        if (M2C_FIELD(((u8 *)mesh), s32 *, 0x38) != 0) {
            Vec3 a;
            Vec3 b;
            Sub_004ED5B8(&a, *p0, mesh->pos);
            Sub_004ED5B8(&b, *p1, mesh->pos);
            BBox3 q;
            Order_004ED5B8(q.min.x, q.max.x, a.x, b.x);
            Order_004ED5B8(q.min.y, q.max.y, a.y, b.y);
            Order_004ED5B8(q.min.z, q.max.z, a.z, b.z);
            const Unk_TriMesh_004EE128<Vec4> * mesh_in = mesh;
            if (mesh_in->bounds.max.x < q.min.x) {
                return hit;
            }
            if (mesh->bounds.min.x > q.max.x) {
                return hit;
            }
            if (mesh->bounds.max.z < q.min.z) {
                return hit;
            }
            if (mesh->bounds.min.z > q.max.z) {
                return hit;
            }
            if (mesh->bounds.max.y < q.min.y) {
                return hit;
            }
            if (mesh->bounds.min.y > q.max.y) {
                return hit;
            }
            Unk_Box4_004ECDB8 box(q.min, q.max);
            sub_main_004ED480(&found, mesh, &box);
            cells = found;
            Vec3 n;
            t = sub_main_004ECBBC(mesh, &n, &cells, &a, &b);
            if (t > 1.0f) {
                return hit;
            }
            hit = 1;
            Sub_004ED5B8(arg1_t, *arg4_t, *arg3_t);
            Scale_004ED5B8(arg1_t, *arg1_t, t);
            Add_004ED5B8(arg1_t, *arg3_t, *arg1_t);
            Normalize_004ED5B8(arg2_t, n);
        }
    }
    return hit;
}
