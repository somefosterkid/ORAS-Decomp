//@flags: fpreg
//! DllSparring:0x000069D4 sub_DllSparring_000069D4
#include "types.h"
#include "Vec3.h"
#include "DllSparring/Unk_DllSparring_this_0000B048.h"
#include "DllSparring/Unk_DllSparring_Scene_000069D4.h"
#include "DllSparring/Unk_DllSparring_vtable_00019188.h"

typedef s32 (Unk_DllSparring_vtable_00019188::*Unk_DllSparring_StateFn)();

extern "C" {
extern Unk_DllSparring_StateFn data_DllSparring_000183B4[];
void sub_DllSparring_00007718(Unk_DllSparring_Scene_000069D4 *scene);
void sub_DllSparring_000042BC(Unk_DllSparring_vtable_00019188 *self);
Vec3Ret sub_DllSparring_00000468(Unk_DllSparring_Layout_000069D4 *layout, s32 group, s32 pane);
void sub_DllSparring_000002E8(Unk_DllSparring_Layout_000069D4 *layout, s32 group, s32 pane, s32 visible);
void sub_DllSparring_00000470(Unk_DllSparring_Layout_000069D4 *layout, s32 group, s32 pane, const Vec3 *position);
void sub_DllSparring_00000478(Unk_DllSparring_Layout_000069D4 *layout);
void sub_DllSparring_00000480(Unk_DllSparring_Model_000069D4 *model, s32 a1);
void sub_DllSparring_0000CC44(void *a0, Unk_DllSparring_Scene_000069D4 *scene);
s32 sub_DllSparring_0000B048(Unk_DllSparring_this_0000B048 *a0, Unk_DllSparring_Players_000069D4 *a1, u8 *a2);
void sub_DllSparring_0000DF50(Unk_DllSparring_Sub_000069D4 *a0, Unk_DllSparring_Players_000069D4 *a1);
void sub_DllSparring_0000FAA4(Unk_DllSparring_Players_000069D4 *a0);
void sub_DllSparring_0000F83C(Unk_DllSparring_Players_000069D4 *a0, u8 *a1);
void sub_DllSparring_0000AB4C(void *a0, u8 *a1);
u32 sub_DllSparring_00000488(void *rng, u32 max);
void sub_DllSparring_00006370(Unk_DllSparring_vtable_00019188 *self);
void sub_DllSparring_000002A0();
void sub_DllSparring_0000ADCC(Unk_DllSparring_Scene_000069D4 *scene, Vec3 *out, Vec3 rotation);
void sub_DllSparring_00000490(Unk_DllSparring_Model_000069D4 *model);
void sub_DllSparring_00000498(Unk_DllSparring_Anim_000069D4 *anim);
void sub_DllSparring_000004A0(Unk_DllSparring_Model_000069D4 *model, s32 a1, s32 a2, s32 a3);
void sub_DllSparring_000004A8(const Vec3 *position, const Vec3 *up, const Vec3 *direction);
}

static inline void ShowPane(Unk_DllSparring_Scene_000069D4 *scene, s32 group, s32 pane, const s32 & visible, const Vec3 *position) {
    sub_DllSparring_000002E8(scene->m_4, group, pane, visible);
    sub_DllSparring_00000470(scene->m_4, group, pane, position);
}

static __forceinline void StoreVec(Vec3 &v, f32 x, f32 y, f32 z) {
    v.x = x;
    v.y = y;
    v.z = z;
}

static inline void UpdateMarker(Unk_DllSparring_Scene_000069D4 *scene) {
    scene->m_14 = scene->m_10->vf5();
    Vec3 pos;
    pos.Set(0.0f, 0.0f, 0.0f);
    bool visible = false;
    if (scene->m_14 == 2) {
        pos = sub_DllSparring_00000468(scene->m_4, 2, 0x13E);
        visible = true;
    }
    const Vec3 *position = &pos;
    ShowPane(scene, 3, 0x88, visible, position);
}

static __forceinline Vec3 operator-(const Vec3 &a, const Vec3 &b) {
    Vec3 v;
    v.x = a.x - b.x;
    v.y = a.y - b.y;
    v.z = a.z - b.z;
    return v;
}

static __forceinline Vec3 MakeVec(f32 x, f32 y, f32 z) {
    Vec3 v;
    v.Set(x, y, z);
    return v;
}

static __forceinline void SubVec(Vec3 &out, const Vec3 &a, const Vec3 &b) {
    StoreVec(out, a.x - b.x, a.y - b.y, a.z - b.z);
}

static __forceinline Vec3 Add(const Vec3 &a, const Vec3 &b) {
    Vec3 v;
    v.x = a.x + b.x;
    v.y = a.y + b.y;
    v.z = a.z + b.z;
    return v;
}

static __forceinline void AddTo(Vec3 &out, const Vec3 &a, const Vec3 &b) {
    f32 x = a.x + b.x;
    f32 y = a.y + b.y;
    f32 z = a.z + b.z;
    out.x = x;
    out.y = y;
    out.z = z;
}

static __forceinline void SubV2(Vec3 &out, const Vec3 &a, const Vec3 &b) {
    f32 bx = b.x;
    f32 by = b.y;
    f32 bz = b.z;
    out.x = a.x - bx;
    out.y = a.y - by;
    out.z = a.z - bz;
}

static __forceinline Vec3 SubV3(const Vec3 &a, const Vec3 &b) {
    Vec3 v;
    v.Set(a.x - b.x, a.y - b.y, a.z - b.z);
    return v;
}

static __forceinline void SubPtr(Vec3 *out, const Vec3 &a, const Vec3 &b) {
    f32 x = a.x - b.x;
    f32 y = a.y - b.y;
    f32 z = a.z - b.z;
    out->x = x;
    out->y = y;
    out->z = z;
}

static __forceinline Vec3 SubVal(const Vec3 &a, Vec3 b) {
    Vec3 v;
    v.x = a.x - b.x;
    v.y = a.y - b.y;
    v.z = a.z - b.z;
    return v;
}

static __forceinline void SubRet(Vec3 *out, const Vec3 &a, Vec3 b) {
    StoreVec(*out, a.x - b.x, a.y - b.y, a.z - b.z);
}

static __forceinline void Look(const Vec3 &position, const Vec3 &up, const Vec3 &direction) {
    sub_DllSparring_000004A8(&position, &up, &direction);
}

static __forceinline void Look2(const Vec3 *position, const Vec3 *up, const Vec3 *direction) {
    sub_DllSparring_000004A8(position, up, direction);
}

static __forceinline bool IsShaking(const Unk_DllSparring_vtable_00019188 *self) {
    if (self->m_1d4 & 1) {
        return self->m_1d8;
    }
    return false;
}

static __forceinline void SetCenter(Unk_DllSparring_Node_000069D4 *node, const Vec3 &v) {
    node->vf14(v);
}

static __forceinline void SetCenter(Unk_DllSparring_Model_000069D4 *model, const Vec3 &v) {
    model->m_8->vf14(v);
}

static __forceinline void SetCenter(Unk_DllSparring_Scene_000069D4 *scene, const Vec3 &v) {
    scene->m_8->m_8->vf14(v);
}

static __forceinline void SetCenter(Unk_DllSparring_SceneHolder_000069D4 *holder, const Vec3 &v) {
    holder->m_0->m_8->m_8->vf14(v);
}

static __forceinline void SetCenter(Unk_DllSparring_vtable_00019188 *self, const Vec3 &v) {
    static_cast<Unk_DllSparring_SceneHolder_000069D4 *>(self->m_18)->m_0->m_8->m_8->vf14(v);
}

static __forceinline Vec3InitCopy MakeUp() {
    return Vec3InitCopy(0.0f, 1.0f, 0.0f);
}

static __forceinline void LookV(const Vec3 &position, Vec3InitCopy up, const Vec3 &direction) {
    sub_DllSparring_000004A8(&position, &up, &direction);
}

static __forceinline void LookV(const Vec3 &position, Vec3 up, const Vec3 &direction) {
    sub_DllSparring_000004A8(&position, &up, &direction);
}

static __forceinline Vec3 AddSet(const Vec3 &a, const Vec3 &b) {
    Vec3 v;
    StoreVec(v, a.x + b.x, a.y + b.y, a.z + b.z);
    return v;
}

extern "C" s32 sub_DllSparring_000069D4(Unk_DllSparring_vtable_00019188 *self) {
    Unk_DllSparring_SceneHolder_000069D4 *holder = static_cast<Unk_DllSparring_SceneHolder_000069D4 *>(self->m_18);
    if (holder) {
        holder->m_4->m_0->vf2();
    }
    Unk_DllSparring_Input_000069D4 *input = static_cast<Unk_DllSparring_Input_000069D4 *>(self->m_164);
    if (input->m_32 && !input->m_34) {
        input->vf2();
    }
    if (self->m_18) {
        sub_DllSparring_00007718(static_cast<Unk_DllSparring_SceneHolder_000069D4 *>(self->m_18)->m_0);
    }
    if (static_cast<u32>(self->m_4 - 8) <= 1 || self->m_4 == 0xC) {
        sub_DllSparring_000042BC(self);
    }
    self->m_4 = (self->*data_DllSparring_000183B4[self->m_4])();
    if (self->m_2b0) {
        if (self->m_18) {
            Unk_DllSparring_Scene_000069D4 *scene = static_cast<Unk_DllSparring_SceneHolder_000069D4 *>(self->m_18)->m_0;
            UpdateMarker(scene);
            sub_DllSparring_00000478(scene->m_4);
            sub_DllSparring_00000480(scene->m_8, 0);
        }
    } else {
        if (self->m_15c && self->m_18) {
            sub_DllSparring_0000CC44(self->m_15c, static_cast<Unk_DllSparring_SceneHolder_000069D4 *>(self->m_18)->m_0);
        }
        if (self->m_18) {
            UpdateMarker(static_cast<Unk_DllSparring_SceneHolder_000069D4 *>(self->m_18)->m_0);
        }
        Unk_DllSparring_Players_000069D4 *players = static_cast<Unk_DllSparring_Players_000069D4 *>(self->m_170);
        if (players && self->m_208) {
            u8 *pad = &self->m_1c;
            sub_DllSparring_0000B048(players->m_1c, players, pad);
            sub_DllSparring_0000DF50(players->m_20, players);
            sub_DllSparring_0000FAA4(players);
            sub_DllSparring_0000F83C(players, pad);
        }
        if (self->m_140) {
            sub_DllSparring_0000AB4C(self->m_140, &self->m_1c);
        }
        if (self->m_4 == 0xD) {
            sub_DllSparring_000002A0();
            return 1;
        }
        if (self->m_1d4) {
            self->m_1d4--;
            self->m_1b0.x = 0.0f;
            self->m_1b0.y = 0.0f;
            self->m_1b0.z = 0.0f;
            if (self->m_1d4 & 1) {
                if (self->m_1d8) {
                    u32 r = sub_DllSparring_00000488(reinterpret_cast<void *>(self->m_178), 4);
                    f32 offset = (r & 1) == 0 ? -0.125f : 0.125f;
                    switch (r >> 1) {
                    case 0:
                        self->m_1b0.x = offset;
                        break;
                    case 1:
                        self->m_1b0.y = offset;
                        break;
                    }
                }
            }
        }
        if (self->m_18) {
            Vec3 position;
            if (self->m_20c) {
                sub_DllSparring_00006370(self);
            } else {
                if (!self->m_209) {
                    StoreVec(position, self->m_1a4.x + self->m_1b0.x, self->m_1a4.y + self->m_1b0.y, self->m_1a4.z + self->m_1b0.z);
                    Unk_DllSparring_Scene_000069D4 *scene = static_cast<Unk_DllSparring_SceneHolder_000069D4 *>(self->m_18)->m_0;
                    Vec3 target;
                    sub_DllSparring_0000ADCC(scene, &target, self->m_194);
                    target.x += position.x;
                    target.y += position.y;
                    target.z += position.z;
                    scene->m_8->m_8->vf13(target);
                } else {
                    StoreVec(position, self->m_1c8.x + self->m_1b0.x, self->m_1c8.y + self->m_1b0.y, self->m_1c8.z + self->m_1b0.z);
                    Unk_DllSparring_Scene_000069D4 *scene = static_cast<Unk_DllSparring_SceneHolder_000069D4 *>(self->m_18)->m_0;
                    Vec3 target;
                    sub_DllSparring_0000ADCC(scene, &target, self->m_1bc);
                    target.x += position.x;
                    target.y += position.y;
                    target.z += position.z;
                    scene->m_8->m_8->vf13(target);
                    const Vec3 &center = position;
                    static_cast<Unk_DllSparring_SceneHolder_000069D4 *>(self->m_18)->m_0->m_8->m_8->vf14(center);
                }
            }
            Unk_DllSparring_Scene_000069D4 *scene = static_cast<Unk_DllSparring_SceneHolder_000069D4 *>(self->m_18)->m_0;
            sub_DllSparring_00000478(scene->m_4);
            sub_DllSparring_00000490(scene->m_8);
            sub_DllSparring_00000498(scene->m_c);
            sub_DllSparring_000004A0(scene->m_8, 0, 1, 1);
            if (self->m_18) {
                sub_DllSparring_0000ADCC(static_cast<Unk_DllSparring_SceneHolder_000069D4 *>(self->m_18)->m_0, &position, self->m_194);
                Vec3 direction;
                Vec3 *out = &direction;
                SubVec(*out, Vec3Init(0.0f, 0.0f, 0.0f), position);
                Vec3InitCopy up(0.0f, 1.0f, 0.0f);
                sub_DllSparring_000004A8(&position, &up, out);
                
            }
        }
    }
    return 0;
}
