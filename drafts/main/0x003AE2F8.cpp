//@flags: fpreg
//! 0x003AE2F8 sub_main_003AE2F8
#include "types.h"
#include <math.h>
#include "Unk_ModelNode3AF.h"

extern "C" const f32 data_005A4300[];
extern "C" const Vec3 data_005A475C;

// 1/256 turns to radians
static __forceinline f32 FIdxToRad(const f32 &fidx) {
    return fidx * 0.024543693f;
}

// atan2 as an angle in radians
static __forceinline f32 Atan2Rad(f32 y, f32 x) {
    return FIdxToRad(sub_main_002DBEFC(y, x));
}

// moves the value at v towards to
static __forceinline void BlendTo(f32 *v, const f32 &to, f32 w) {
    *v += w * (to - *v);
}

// moves the key at key towards the one at next; the next unread key of the second set
static __forceinline f32 *BlendKey(f32 *key, f32 *next, f32 w) {
    f32 *b = next;
    next += 3;
    key[0] += w * (b[0] - key[0]);
    key[1] += w * (b[1] - key[1]);
    key[2] += w * (b[2] - key[2]);
    return next;
}

static __forceinline void SetVec(Vec3 *d, f32 x, f32 y, f32 z) {
    d->x = x;
    d->y = y;
    d->z = z;
}

static __forceinline void CopyVec(Vec3 *d, const Vec3 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static __forceinline Unk_SinCosPair SinCosRad(f32 a) {
    f32 s, c;
    sub_main_00164584(&s, &c, a * 40.743664f);
    Unk_SinCosPair r;
    r.s = s;
    r.c = c;
    return r;
}

// the rotation about x, then y, then z
static __forceinline void MakeRotation(f32 x, f32 y, Mtx34 *m, f32 z) {
    Unk_SinCosPair rz = SinCosRad(z);
    m->m[0][0] = rz.c;
    m->m[0][1] = -rz.s;
    m->m[0][2] = 0.0f;
    m->m[1][0] = rz.s;
    m->m[1][1] = rz.c;
    m->m[1][2] = 0.0f;
    m->m[2][0] = data_005A475C.x;
    m->m[2][1] = data_005A475C.y;
    m->m[2][2] = data_005A475C.z;
    sub_main_003A8C24(m, SinCosRad(y));
    sub_main_003A8BC0(m, SinCosRad(x));
}

// the rotation between a and b
static __forceinline void BlendRotation(Mtx34 *out, const Mtx34 *a, const Mtx34 *b, f32 t) {
    Vec4 qa;
    Vec4 qb;
    Vec4 q;
    sub_main_004CF93C(b, &qb);
    sub_main_004CF93C(a, &qa);
    sub_main_003A82EC(&q, &qa, &qb, t);
    sub_main_003A8544(out, &q);
}

// sub_main_003ADDE4 for the nodes of [first, last) only; the keys of the others are skipped
extern "C" f32 *sub_main_003AE2F8(Unk_Updater3AF *self, Unk_NodeMtx3AF *node, u8 *keys, s32 count, const Unk_NodeMtx3AF *first, const Unk_NodeMtx3AF *last) {
    f32 *key = reinterpret_cast<f32 *>(keys + 8);
    f32 *next = reinterpret_cast<f32 *>(self->m_2C);
    if (next != 0) {
        next += 2;
    }
    f32 t = 0.0f;
    bool interp = false;
    f32 w = self->m_20;
    if (next != 0 && w != 0.0f && w < 0.500001f) {
        f32 whole;
        t = sub_main_004F4520(&whole, self->m_14);
        f32 eps = data_005A4300[4];
        interp = fabsf(t) > eps;
    }
    for (s32 i = 0; i < count; i++) {
        bool active = first <= node && node < last;
        if (*key == 1e38f) {
            if (active) {
                CopyVec(node->m_AC, &node->m_70);
                node->m_B0 = node->m_AC;
            }
            key++;
            if (interp) {
                next++;
            }
        } else {
            if (node->m_C5 >= 8) {
                if (active) {
                    node->m_B8->m_0C = reinterpret_cast<Vec3 *>(key);
                }
                if (interp) {
                    if (active) {
                        BlendTo(&key[0], next[0], w);
                        BlendTo(&key[1], next[1], w);
                        BlendTo(&key[2], next[2], w);
                    }
                    next += 3;
                }
                key += 3;
            } else {
                if (active) {
                    node->m_B0 = reinterpret_cast<Vec3 *>(key);
                }
                if (interp) {
                    if (active) {
                        BlendTo(&key[0], next[0], w);
                        BlendTo(&key[1], next[1], w);
                        BlendTo(&key[2], next[2], w);
                    }
                    next += 3;
                }
                key += 3;
            }
        }
        if (*key == 1e38f) {
            if (active) {
                CopyVec(&node->m_94, &node->m_88);
            }
            key++;
            if (interp) {
                next++;
            }
        } else {
            f32 rx = key[0];
            if (!interp) {
                if (active) {
                    node->m_94 = *reinterpret_cast<Vec3 *>(key);
                }
                key += 3;
            } else {
                if (active) {
                    Mtx34 out;
                    Mtx34 b;
                    Mtx34 a;
                    MakeRotation(rx, key[1], &a, key[2]);
                    MakeRotation(next[0], next[1], &b, next[2]);
                    const Mtx34 *pB = &b;
                    Mtx34 *pOut = &out;
                    const Mtx34 *pA = &a;
                    BlendRotation(pOut, pA, pB, t);
                    f32 m20 = out.m[2][0];
                    if (m20 >= 0.999999f) {
                        f32 r = Atan2Rad(-out.m[0][1], out.m[1][1]);
                        node->m_94.y = -1.5707964f;
                        node->m_94.z = 0.0f;
                        node->m_94.x = r;
                    } else if (m20 <= -0.999999f) {
                        f32 r = Atan2Rad(out.m[0][1], out.m[1][1]);
                        node->m_94.y = 1.5707964f;
                        node->m_94.z = 0.0f;
                        node->m_94.x = r;
                    } else {
                        f32 r = Atan2Rad(out.m[2][1], out.m[2][2]);
                        node->m_94.x = r;
                        r = -m20;
                        r = sub_main_004F35DC(r);
                        node->m_94.y = r;
                        r = Atan2Rad(out.m[1][0], out.m[0][0]);
                        node->m_94.z = r;
                    }
                }
                key += 3;
                next += 3;
            }
        }
        if (*key == 1e38f) {
            if (active) {
                node->m_C7 = 0;
            }
            key++;
            if (interp) {
                next++;
            }
        } else {
            f32 sx = key[0];
            f32 sy = key[1];
            f32 sz = key[2];
            if (!interp) {
                if (active) {
                    if (sx == 0.0f) {
                        sx = 0.01f;
                    }
                    if (sy == 0.0f) {
                        sy = 0.01f;
                    }
                    if (sz == 0.0f) {
                        sz = 0.01f;
                    }
                    SetVec(&node->m_A0, sx, sy, sz);
                }
            } else {
                if (active) {
                    sx = sx == 0.0f ? 0.01f : sx;
                    sy = sy == 0.0f ? 0.01f : sy;
                    sz = sz == 0.0f ? 0.01f : sz;
                    BlendTo(&node->m_A0.x, sx, w);
                    BlendTo(&node->m_A0.y, sy, w);
                    BlendTo(&node->m_A0.z, sz, w);
                }
                next += 3;
            }
            key += 3;
            if (active) {
                node->m_C7 = 1;
            }
        }
        node = reinterpret_cast<Unk_NodeMtx3AF *>(reinterpret_cast<u8 *>(node) + self->m_4C);
    }
    return key;
}
