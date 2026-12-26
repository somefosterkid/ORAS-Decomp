#ifndef UNK_TRIMESH_004EE128_H
#define UNK_TRIMESH_004EE128_H

#include <math.h>
#include "types.h"
#include "BBox3.h"
#include "MathTypes.h"

// Triangle collision mesh of unknown class (named by sub_main_004EE128). Triangles are vertex triples; a box tree
// (queried by sub_main_004EE654 / sub_main_004ED318) yields up to 10 leaf cells. Two vertex strides exist: 0xC
// (Vec3, sub_main_004EE128) and 0x10 (Vec4, sub_main_004ECDB8). Field names are guesses.
struct Unk_TriCell_004EE128 {
    s32 start;
    s32 num;
};

template <class V> struct Unk_TriMesh_004EE128;

// one collected triangle, 0x34 bytes
template <class V> struct Unk_TriHit_004EE128 {
    const V *v[3];
    Vec3 e1;
    Vec3 e2;
    Vec3 normal;
    const Unk_TriMesh_004EE128<V> *owner;
};

struct Unk_Box4_004ECDB8;
// the box type of a mesh node table: Vec4 meshes keep Unk_Box4 boxes (second stride), others BBox3
template <class V> struct Unk_TriNode_004EE128 { typedef BBox3 type; };
template <> struct Unk_TriNode_004EE128<Vec4> { typedef Unk_Box4_004ECDB8 type; };

template <class V> struct Unk_TriMesh_004EE128 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10; // depth of the box tree
    BBox3 bounds;
    Vec3 pos;
    const typename Unk_TriNode_004EE128<V>::type *nodes;
    const Unk_TriCell_004EE128 *cells;
    const V *verts;
};

// the query box of the second stride: two corners with w = 0
struct Unk_Box4_004ECDB8 {
    Vec4Init min;
    Vec4Init max;
    Unk_Box4_004ECDB8(const Vec3 &mn, const Vec3 &mx)
        : min(mn.x, mn.y, mn.z, 0.0f), max(mx.x, mx.y, mx.z, 0.0f) {}
};

extern "C" void sub_main_004EE654(const Unk_TriMesh_004EE128<Vec3> *mesh, s32 *cells, s32 *cellNum,
                                  const BBox3 *box, s32 root, s32 node, s32 level);
extern "C" void sub_main_004ED318(const Unk_TriMesh_004EE128<Vec4> *mesh, s32 *cells, s32 *cellNum,
                                  const Unk_Box4_004ECDB8 *box, s32 root, s32 node, s32 level);

// does the query box q touch the mesh bounds m (both in mesh space)
inline bool Unk_HitBounds_004EE128(const BBox3 &m, const BBox3 &q)
{
    if (q.min.x > m.max.x) return false;
    if (m.min.x > q.max.x) return false;
    if (m.max.z < q.min.z) return false;
    if (m.min.z > q.max.z) return false;
    return m.max.y >= q.min.y && q.max.y >= m.min.y;
}

inline bool Unk_HitTri_004EE128(const BBox3 &q, const Vec3 &mn, const Vec3 &mx)
{
    if (q.max.x < mn.x) return false;
    if (q.min.x > mx.x) return false;
    if (q.max.z < mn.z) return false;
    if (q.min.z > mx.z) return false;
    if (q.max.y < mn.y) return false;
    if (q.min.y > mx.y) return false;
    return true;
}

inline void Unk_MinMax_004EE128(f32 &mn, f32 &mx, f32 a)
{
    if (mx < a) {
        mx = a;
    } else if (mn > a) {
        mn = a;
    }
}

template <class V> inline bool Unk_SamePos_004EE128(const V &a, const V &b)
{
    return a.x == b.x && a.z == b.z && a.y == b.y;
}

template <class V> inline void Unk_Edge_004EE128(Vec3 *out, const V &a, const V &b)
{
    out->x = a.x - b.x;
    out->y = a.y - b.y;
    out->z = a.z - b.z;
}

inline void Unk_Cross_004EE128(Vec3 *out, const Vec3 &a, const Vec3 &b)
{
    f32 x = a.y * b.z - a.z * b.y;
    f32 y = a.z * b.x - a.x * b.z;
    f32 z = a.x * b.y - a.y * b.x;
    out->x = x;
    out->y = y;
    out->z = z;
}

// is the triangle (v0, v1, v2) already collected
template <class V>
inline bool Unk_HasTri_004EE128(const Unk_TriHit_004EE128<V> *out, s32 num, const V *v0, const V *v1, const V *v2)
{
    for (s32 j = 0; j < num; j++) {
        if (Unk_SamePos_004EE128(*out[j].v[0], *v0) && Unk_SamePos_004EE128(*out[j].v[1], *v1) &&
            Unk_SamePos_004EE128(*out[j].v[2], *v2)) {
            return true;
        }
    }
    return false;
}

#endif
