//@flags: fpreg
//! DllBattle:0x00032B34 sub_DllBattle_00032B34
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_32B34.h"

extern "C" s32 sub_DllBattle_00000278(Unk_DllBattle_32B34_7C *a0, s32 a1);
extern "C" void sub_DllBattle_00000568(Vec3 *array, void *ctor, u32 size, u32 count);
extern "C" s32 sub_DllBattle_00000AE8(Unk_DllBattle_32B34_Model *model, Unk_DllBattle_32B34_Box *box);
extern "C" void sub_DllBattle_00000AF0(void *obj, Unk_DllBattle_32B34_Box *box);
extern "C" void sub_DllBattle_00000C70(Unk_DllBattle_32B34_Camera *camera, Vec3 *pos, Vec3 *target);
extern "C" void sub_DllBattle_00000C78(u32 a0, s32 *x, s32 *y, Vec3 *point, s32 a4);
extern "C" void sub_DllBattle_0003F830(Unk_DllBattle_32B34_Mgr *mgr, Vec3 *pos, Vec3 *target);

extern s32 sub_DllBattle_000D725C;

static __forceinline void SetXYZ(Vec3 &d, f32 x, f32 y, f32 z) {
    d.x = x;
    d.y = y;
    d.z = z;
}

static __forceinline void Copy(Vec3 &d, const Vec3 &s) {
    f32 x = s.x, y = s.y, z = s.z;
    SetXYZ(d, x, y, z);
}

static __forceinline void Scale(Vec3 &v, const f32 &s) {
    v.x *= s;
    v.y *= s;
    v.z *= s;
}

static __forceinline void AddTo(Vec3 &v, const Vec3 &o) {
    v.x += o.x;
    v.y += o.y;
    v.z += o.z;
}

static __forceinline f32 MaxF(f32 a, f32 b) {
    return a > b ? a : b;
}

static __forceinline f32 Larger(const f32 &b, f32 a) {
    if (a <= b) {
        return a;
    }
        return b;
}

static __forceinline s32 Abs(s32 v) {
    return !(v < 0) ? v : -v;
}

static __forceinline Unk_DllBattle_32B34_Actor *GetActor(Unk_DllBattle_32B34_Mgr *mgr, u8 index) {
    return mgr->m_100[index];
}

static __forceinline void Clear(Unk_DllBattle_32B34_Box &box) {
    box.m_0.x = 0.0f;
    box.m_0.y = 0.0f;
    box.m_0.z = 0.0f;
    box.m_c = 0.0f;
    box.m_10.x = 0.0f;
    box.m_10.y = 0.0f;
    box.m_10.z = 0.0f;
    box.m_1c = 0.0f;
}

static __forceinline void Call1(const u32 &a0, s32 * a1, s32 * a2, Vec3 * a3, s32 a4) { sub_DllBattle_00000C78(a0, a1, a2, a3, a4); }
extern "C" void sub_DllBattle_00032B34(Unk_DllBattle_32B34 *self, Vec3 *outPos, Vec3 *outTarget) {
    Vec3 target;
    Vec3 pos;
    Unk_DllBattle_32B34 * self_in;
    Unk_DllBattle_32B34 * self_in_2;
    sub_DllBattle_00000C70(self->m_44, &pos, &target);
    if (self->m_1c) {
        pos.z = -pos.z;
        target.z = -target.z;
    }
    if (self->m_1d) {
        pos.x = -pos.x;
        target.x = -target.x;
    }
    self_in_2 = self;
    {
        f32 s = self_in_2->m_3c * self_in_2->m_20;
        pos.x *= s;
        pos.y *= s;
        pos.z *= s;
    }
    Scale(target, self_in_2->m_3c * self_in_2->m_20);
    {
        const Vec3 &o = self_in_2->m_30;
        pos.x += o.x;
        pos.y += o.y;
        pos.z += o.z;
    }
    AddTo(target, self_in_2->m_30);
    self_in = self_in_2;
    if (self_in->m_40) {
        pos.y = MaxF(pos.y, 16.0f);
        target.y = MaxF(target.y, 16.0f);
    }
    self_in->m_48->vf3C(&pos, &target);
    self_in->m_48->vf48();
    sub_DllBattle_00000C70(self_in->m_48, &pos, &target);
    f32 dx = pos.x - target.x;
    f32 dy = pos.y - target.y;
    f32 dz = pos.z - target.z;
    if (self_in->m_54) {
        s32 maxX = 0;
        s32 maxY = 0;
        s32 i = 0;
        if (i < 6) {
            for (;;) {
                Unk_DllBattle_32B34_Actor *actor = GetActor(self_in->m_0, i);
                if (actor != 0 && actor->vf98() != 0) {
                    Unk_DllBattle_32B34_7C * h0 = self_in->m_0->m_7c;
                    s32 h1 = 0;
                    s32 view = sub_DllBattle_00000278(h0, h1);
                    Unk_DllBattle_32B34_Box box;
                    Clear(box);
                    Vec3 offset;
                    {
                        const Vec3 &s_2 = *actor->vf08();
                        f32 x = s_2.x, y = s_2.y, z = s_2.z;
                        SetXYZ(offset, x, y, z);
                    }
                    void *body = actor->m_164->m_1d4;
                    if (body != 0) {
                        if (sub_DllBattle_00000AE8(actor->m_164, &box) == 0) {
                            sub_DllBattle_00000AF0(body, &box);
                        }
                        Vec3 points[4];
                        sub_DllBattle_00000568(points, &sub_DllBattle_000D725C, sizeof(Vec3), 4);
                        Copy(points[0], box.m_0);
                        Copy(points[1], box.m_10);
                        SetXYZ(points[2], box.m_0.x, box.m_0.y, box.m_10.z);
                        SetXYZ(points[3], box.m_10.x, box.m_10.y, box.m_0.z);
                        s32 x_2[4];
                        s32 y[4];
                        for (s32 j = 0; j < 4; j++) {
                            AddTo(points[j], offset);
                            {
                                Call1(self_in->m_0->m_1f0, &x_2[j], &y[j], &points[j], view);
                            }
                            x_2[j] -= 200;
                            y[j] -= 120;
                            if (Abs(x_2[j]) > maxX) {
                                maxX = Abs(x_2[j]);
                            }
                            if (Abs(y[j]) > maxY) {
                                {
                                    s32 rc = Abs(y[j]);
                                    maxY = rc;
                                }
                            }
                        }
                    }
                }
                i++;
                if (i < 6) {
                    continue;
                }
                break;
            }
        }
        f32 scaleX = (f32)maxX * 0.005f;
        f32 scaleY = (f32)maxY * (1.0f / 120.0f);
        f32 scale = Larger(scaleX, scaleY);
        if (scale > 1.0f) {
            scale = self_in->m_50 + 0.003f;
        } else if (scale < 1.1f) {
            scale = self_in->m_50 - 0.003f;
        }
        self_in->m_50 = scale;
        if (self_in->m_50 > 1.0f) {
            dx *= self_in->m_50;
            dy *= scale;
            dz *= self_in->m_50;
        }
    }
    SetXYZ(pos, target.x + dx, target.y + dy, target.z + dz);
    if (self_in->m_2c != 1 && self_in->m_2c != 8) {
        sub_DllBattle_0003F830(self_in->m_0, &pos, &target);
    }
    *outPos = pos;
    *outTarget = target;
}
