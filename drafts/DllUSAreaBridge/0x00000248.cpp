//@flags: fpregNoai
//! DllUSAreaBridge:0x00000248 sub_DllUSAreaBridge_00000248
#include "types.h"
#include "Vec3.h"
#include "DllUSAreaBridge/Unk_BridgeParts.h"

extern "C" void *sub_DllUSAreaBridge_00000180(u32 size, Unk_main_Heap *heap);
extern "C" void *sub_DllUSAreaBridge_00000188(void *array, void *ctor, u32 size, u32 count);
extern "C" void sub_DllUSAreaBridge_00000190(Unk_BridgeRes *mgr, s32 a, void *arc, s32 b, void *file);
extern "C" Unk_BridgeFieldObj *sub_DllUSAreaBridge_00000198(Unk_BridgeWork *work);
extern "C" void *sub_DllUSAreaBridge_000001A0(u32 size, Unk_main_Heap *heap);
extern "C" Unk_BridgeAnimData *sub_DllUSAreaBridge_000001A8(void *mem);
extern "C" void sub_DllUSAreaBridge_000001B0(Unk_BridgeRes *mgr, void *arc, void *file, s32 id, Unk_BridgeAnimData *anim);
extern "C" void sub_DllUSAreaBridge_000001B8(Unk_BridgeRes *mgr, void *arc, void *file, s32 id, Unk_BridgeModel **out, Unk_BridgeAnimData *anim, s32 a);
extern "C" void sub_DllUSAreaBridge_000001C0(Unk_BridgeModel *model, const Vec3 *pos);
extern "C" void sub_DllUSAreaBridge_000001C8(Unk_BridgeScene *scene, Unk_BridgeModel *model, u32 a);
extern "C" void sub_DllUSAreaBridge_000001D0(Unk_BridgeScene *scene, Unk_BridgeModel *model, u32 a);
extern "C" Unk_BridgeAnimData *sub_DllUSAreaBridge_000001D8(void *mem);
extern "C" void sub_DllUSAreaBridge_000001E0(Unk_BridgeModel *model, const Vec3 *rot);

extern u8 data_DllUSAreaBridge_00000BB0[];
extern Unk_BridgeDefTable data_DllUSAreaBridge_000046A4;

static inline Vec3 MakeVec3(f32 x, const f32 &y, const f32 &z)
{
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

static __forceinline void SetVec(Vec3 &v, f32 x, f32 y, f32 z)
{
    v = MakeVec3(x, y, z);
}

#define DEF data_DllUSAreaBridge_000046A4.m_0[i]
#define ENT self->m_1c[i]

static __forceinline Unk_BridgeAnimData *MakeAnim(Unk_BridgeWork *work)
{
    void *mem = sub_DllUSAreaBridge_000001A0(0x10, work->m_4);
    if (mem) {
        mem = sub_DllUSAreaBridge_000001A8(mem);
    }
    return static_cast<Unk_BridgeAnimData *>(mem);
}

static __forceinline Unk_BridgeAnimData *MakeSubAnim(Unk_BridgeWork *const &work)
{
    void *mem = sub_DllUSAreaBridge_000001A0(0x1c, work->m_4);
    if (mem) {
        mem = sub_DllUSAreaBridge_000001D8(mem);
    }
    return static_cast<Unk_BridgeAnimData *>(mem);
}

static inline void LoadAnim(Unk_BridgeOwner *self, s32 id, Unk_BridgeAnimData *anim)
{
    Unk_BridgeWork *work = self->m_4;
    sub_DllUSAreaBridge_000001B0(self->m_8, work->m_2c, work->m_24, id, anim);
}

static inline void LoadModel(Unk_BridgeOwner *self, s32 id, Unk_BridgeModel **out)
{
    Unk_BridgeWork *work = self->m_4;
    sub_DllUSAreaBridge_000001B8(self->m_8, work->m_2c, work->m_24, id, out, 0, 0);
}

static inline void SetPos(Vec3 &pos, const s32 &x, const s32 &z, const f32 &offX, const f32 &offZ)
{
    SetVec(pos, x * 18.0f + offX, -7.0f, z * 18.0f + offZ);
}

static inline void SetCells(Unk_BridgeOwner *self, u32 i, const s32 &x, const s32 &z)
{
    for (s32 k = 0; k < ENT.m_2c; k++) {
        if (ENT.m_2e == 0) {
            ENT.m_30[k].m_x = x + k;
            ENT.m_30[k].m_y = z;
        } else {
            ENT.m_30[k].m_x = x;
            ENT.m_30[k].m_y = z + k;
        }
    }
}

extern "C" void sub_DllUSAreaBridge_00000248(Unk_BridgeOwner *self)
{
    u32 num = data_DllUSAreaBridge_000046A4.m_4;
    Unk_BridgeEntry *entries = static_cast<Unk_BridgeEntry *>(sub_DllUSAreaBridge_00000180(num * sizeof(Unk_BridgeEntry), self->m_4->m_4));
    if (entries) {
        entries = static_cast<Unk_BridgeEntry *>(sub_DllUSAreaBridge_00000188(entries, data_DllUSAreaBridge_00000BB0, sizeof(Unk_BridgeEntry), num));
    }
    self->m_1c = entries;
    self->m_20 = data_DllUSAreaBridge_000046A4.m_4;
    if (!entries) {
        return;
    }
    sub_DllUSAreaBridge_00000190(self->m_8, 0, self->m_4->m_2c, -1, self->m_4->m_24);
    Unk_BridgeScene *scene = sub_DllUSAreaBridge_00000198(self->m_4)->m_34;
    for (u32 i = 0; i < self->m_20; i++) {
        if (DEF.m_main.m_anim[0] >= 0) {
            Unk_BridgeAnimData *anim = MakeAnim(self->m_4);
            Unk_BridgeWork *work = self->m_4;
            ENT.m_4 = anim;
            sub_DllUSAreaBridge_000001B0(self->m_8, work->m_2c, work->m_24, DEF.m_main.m_anim[0], anim);
        }
        if (DEF.m_main.m_anim[1] >= 0) {
            Unk_BridgeAnimData *anim = MakeAnim(self->m_4);
            ENT.m_8 = anim;
            Unk_BridgeWork *work = self->m_4;
            sub_DllUSAreaBridge_000001B0(self->m_8, work->m_2c, work->m_24, DEF.m_main.m_anim[1], anim);
        }
        if (DEF.m_main.m_anim[2] >= 0) {
            Unk_BridgeAnimData *anim = MakeAnim(self->m_4);
            ENT.m_c = anim;
            Unk_BridgeWork *work = self->m_4;
            sub_DllUSAreaBridge_000001B0(self->m_8, work->m_2c, work->m_24, DEF.m_main.m_anim[2], anim);
        }
        if (DEF.m_main.m_anim[3] >= 0) {
            Unk_BridgeAnimData *anim = MakeAnim(self->m_4);
            ENT.m_10 = anim;
            Unk_BridgeWork *work = self->m_4;
            sub_DllUSAreaBridge_000001B0(self->m_8, work->m_2c, work->m_24, DEF.m_main.m_anim[3], anim);
        }
        if (DEF.m_main.m_anim[4] >= 0) {
            Unk_BridgeAnimData *anim = MakeAnim(self->m_4);
            ENT.m_14 = anim;
            Unk_BridgeWork *work = self->m_4;
            sub_DllUSAreaBridge_000001B0(self->m_8, work->m_2c, work->m_24, DEF.m_main.m_anim[4], anim);
        }
        if (DEF.m_main.m_anim[5] >= 0) {
            Unk_BridgeAnimData *anim = MakeAnim(self->m_4);
            ENT.m_18 = anim;
            Unk_BridgeWork *work = self->m_4;
            sub_DllUSAreaBridge_000001B0(self->m_8, work->m_2c, work->m_24, DEF.m_main.m_anim[5], anim);
        }
        if (DEF.m_main.m_model >= 0) {
            Unk_BridgeWork *work = self->m_4;
            sub_DllUSAreaBridge_000001B8(self->m_8, work->m_2c, work->m_24, DEF.m_main.m_model, &ENT.m_0, 0, 0);
        }
        if (ENT.m_0) {
            ENT.m_2e = DEF.m_vertical;
            ENT.m_2c = DEF.m_length;
            ENT.m_30 = static_cast<Unk_BridgeCell *>(sub_DllUSAreaBridge_00000180(ENT.m_2c * sizeof(Unk_BridgeCell), self->m_4->m_4));
            ENT.m_34 = static_cast<u8 *>(sub_DllUSAreaBridge_00000180(ENT.m_2c, self->m_4->m_4));
            {
                s32 length = ENT.m_2c;
                if (length == 2) {
                    ENT.m_34[0] = 0;
                    ENT.m_34[1] = 2;
                } else if (length == 3) {
                    ENT.m_34[0] = 0;
                    ENT.m_34[1] = 1;
                    ENT.m_34[2] = 2;
                }
            }
            const s32 z = DEF.m_z;
            const s32 x = DEF.m_x;
            Vec3 rot;
            SetVec(rot, 0.0f, 0.0f, 0.0f);
            SetCells(self, i, x, z);
            f32 offZ;
            f32 offX;
            offZ = 0.0f;
            offX = 0.0f;
            if (DEF.m_length == 2) {
                if (DEF.m_vertical == 1) {
                    rot.y = 4.712389f;
                    sub_DllUSAreaBridge_000001E0(ENT.m_0, &rot);
                    offX = 9.0f;
                    offZ = 18.0f;
                } else {
                    offX = 18.0f;
                    offZ = 9.0f;
                }
            } else if (DEF.m_length == 3) {
                if (DEF.m_vertical == 1) {
                    rot.y = 4.712389f;
                    sub_DllUSAreaBridge_000001E0(ENT.m_0, &rot);
                    offX = 9.0f;
                    offZ = 27.0f;
                } else {
                    offX = 27.0f;
                    offZ = 9.0f;
                }
            }
            {
                Vec3 pos;
                SetPos(pos, x, z, offX, offZ);
                sub_DllUSAreaBridge_000001C0(ENT.m_0, &pos);
            }
            sub_DllUSAreaBridge_000001C8(scene, ENT.m_0, 0);
            sub_DllUSAreaBridge_000001D0(scene, ENT.m_0, 0);
            if (DEF.m_a.m_anim >= 0) {
                Unk_BridgeAnimData *anim = MakeSubAnim(self->m_4);
                ENT.m_20 = anim;
                Unk_BridgeWork *work = self->m_4;
                sub_DllUSAreaBridge_000001B0(self->m_8, work->m_2c, work->m_24, DEF.m_a.m_anim, anim);
            }
            if (DEF.m_b.m_anim >= 0) {
                Unk_BridgeAnimData *anim = MakeSubAnim(self->m_4);
                ENT.m_28 = anim;
                Unk_BridgeWork *work = self->m_4;
                sub_DllUSAreaBridge_000001B0(self->m_8, work->m_2c, work->m_24, DEF.m_b.m_anim, anim);
            }
            if (DEF.m_a.m_model >= 0) {
                Unk_BridgeWork *work = self->m_4;
                sub_DllUSAreaBridge_000001B8(self->m_8, work->m_2c, work->m_24, DEF.m_a.m_model, &ENT.m_1c, 0, 0);
            }
            if (DEF.m_b.m_model >= 0) {
                Unk_BridgeWork *work = self->m_4;
                sub_DllUSAreaBridge_000001B8(self->m_8, work->m_2c, work->m_24, DEF.m_b.m_model, &ENT.m_24, 0, 0);
            }
            {
                Unk_BridgeWork *work = self->m_4;
                Unk_BridgeModel *model = ENT.m_1c;
                model->Start108(work->m_2c, ENT.m_20, 0, 0, -2, 0);
            }
            {
                Unk_BridgeWork *work = self->m_4;
                Unk_BridgeModel *model = ENT.m_24;
                model->Start108(work->m_2c, ENT.m_28, 0, 0, -2, 0);
            }
            ENT.m_1c->SetD4(0, 0.0f);
            ENT.m_24->SetD4(0, 0.0f);
            {
                Vec3 pos;
                SetPos(pos, x, z, offX, offZ);
                sub_DllUSAreaBridge_000001C0(ENT.m_1c, &pos);
            }
            {
                Vec3 pos;
                SetPos(pos, x, z, offX, offZ);
                sub_DllUSAreaBridge_000001C0(ENT.m_24, &pos);
            }
            sub_DllUSAreaBridge_000001E0(ENT.m_1c, &rot);
            sub_DllUSAreaBridge_000001E0(ENT.m_24, &rot);
            sub_DllUSAreaBridge_000001C8(scene, ENT.m_1c, 0);
            sub_DllUSAreaBridge_000001D0(scene, ENT.m_1c, 0);
            sub_DllUSAreaBridge_000001C8(scene, ENT.m_24, 0);
            sub_DllUSAreaBridge_000001D0(scene, ENT.m_24, 0);
        }
    }
}
