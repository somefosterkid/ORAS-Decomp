//@flags: fpreg
//! DllField:0x0001E91C sub_DllField_0001E91C
#include "Vec3Op.h"
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_this_0001E91C.h"
#include "DllField/Unk_DllField_MapBlockMgr.h"

class Unk_main_vtable_005E1930;

extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000968(void *p, void *obj, u32 a);
extern "C" s32 sub_DllField_00000970(void *p, void *obj, u32 a);
extern "C" u32 sub_DllField_00000F70(Unk_main_vtable_005E1930 *pack);
extern "C" void *sub_DllField_00000F80(Unk_main_vtable_005E1930 *pack, u32 index);
extern "C" u32 sub_DllField_00000F90(Unk_main_vtable_005E1930 *pack, u32 index);
extern "C" const Vec3 *sub_DllField_000010E8(Unk_DllField_vtable_0010A7E0 *block);
extern "C" Unk_main_vtable_005E1930 *sub_DllField_00001118(Unk_DllField_vtable_0010A7E0 *block);
extern "C" s32 sub_DllField_00001120(Unk_DllField_vtable_0010A7E0 *block);
extern "C" void sub_DllField_00001128(Unk_sub_main_00480A2C *mesh, void *data);
extern "C" void sub_DllField_00001130(Unk_sub_003CAB1C *part, void *data);
extern "C" void *sub_DllField_00001138(void *model);
extern "C" void sub_DllField_00001140(void *env, void *data, const Vec3 *pos, void *env2);
extern "C" void sub_DllField_00001148(void *model, void *heap);
extern "C" void sub_DllField_0001E7F4(Unk_DllField_this_0001E91C *self, Unk_DllField_vtable_0010A7E0 *block,
                                      Unk_main_vtable_005E1930 *pack, u32 first, u32 count);
extern "C" void sub_DllField_0008B6E8(void *sys, void *model, u32 a);
extern "C" u32 sub_DllField_0008B71C(u8);
extern "C" void sub_DllField_000A0BF8(Unk_DllField_vtable_0010A7E0 *block, void *heap, void *data, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllField_000A0E70(Unk_DllField_vtable_0010A7E0 *block, void *heap, void *data, s32 a3,
                                      Unk_DllField_ModelSetup_000A0E70 *setup, s32 a5);

static __forceinline void SetMesh(Unk_DllField_vtable_0010A7E0 *block, u32 index, void *const &data) {
    if (index >= block->m_1c4) {
        return;
    }
    const Vec3 *at = sub_DllField_000010E8(block);
    Vec3Op pos;
    pos = *at;
    pos.y += 2.0f;
    Unk_sub_main_00480A2C *mesh = &block->m_b4[index];
    sub_DllField_00001128(mesh, data);
    mesh->m_2C = pos;
}

static __forceinline void *GetAnim(Unk_DllField_MapBlockMgr *data, u32 index) {
    if (index < data->m_68) {
        return data->m_64[index];
    }
    sub_DllField_00000330(0, 0, 0);
    return 0;
}

static __forceinline Unk_DllField_vtable_0010A7E0_Poly *GetModel(Unk_DllField_vtable_0010A7E0 *block) {
    return block->m_6 == 1 ? reinterpret_cast<Unk_DllField_vtable_0010A7E0_Poly *>(block->m_48) : 0;
}

static __forceinline Unk_DllField_vtable_001074DC *GetSubModel(Unk_DllField_vtable_0010A7E0 *block) {
    return block->m_46c ? &block->m_214 : 0;
}

extern "C" s32 sub_DllField_0001E91C(Unk_DllField_this_0001E91C *self, void *model) {
    Unk_DllField_vtable_0010A7E0 *block = (Unk_DllField_vtable_0010A7E0 *) model;
    Unk_DllField_MapBlockMgr *data = block->m_ac;
    {
        Unk_DllField_MapBlockMgr_World *field = data->m_0;
        u32 animCount = data->m_68;
        Unk_DllField_vtable_0010A7E0_Sys *season = field->m_100;
        Unk_main_vtable_005E1930 *pack = sub_DllField_00001118(block);
        if (sub_DllField_00000F70(pack) < 7) {
            sub_DllField_00000420(0, 0, 0);
        }
        if (!sub_DllField_00001120(block)) {
            return 0;
        }
        if (self->m_4) {
            u32 limit = 10000;
            if (sub_DllField_0008B71C(self->m_4) >= limit) {
                return 0;
            }
        }
        u32 step = block->m_1c6;
        switch (step) {
        case 0:
            {
                u32 extra = (s32) (sub_DllField_00000F70(pack) - 7) / 2;
                if (extra + 1 <= 4) {
                    block->m_1c4 = extra + 1;
                } else {
                    sub_DllField_00000330(0, 0, 0);
                    block->m_1c4 = 4;
                }
                if (sub_DllField_00000F80(pack, 1)) {
                    Unk_DllField_ModelSetup_000A0E70 setup;
                    Unk_DllField_ModelSetup_000A0E70 *at = &setup;
                    s32 kind = season->m_20;
                    at->m_0 = animCount;
                    at->m_4 = 0;
                    at->m_8 = kind;
                    sub_DllField_000A0E70(block, data->m_c0, sub_DllField_00000F80(pack, 1), 0, at, 1);
                }
                if (sub_DllField_00000F80(pack, 2)) {
                    SetMesh(block, 0, sub_DllField_00000F80(pack, 2));
                }
                for (u32 i = 0; i < extra; i++) {
                    u32 index = extra + i + 7;
                    if (sub_DllField_00000F80(pack, index)) {
                        SetMesh(block, i + 1, sub_DllField_00000F80(pack, index));
                    }
                }
                sub_DllField_00001130(&block->m_470, sub_DllField_00000F80(pack, 6));
                for (u32 i = 0; i < animCount; i++) {
                    void *anim = GetAnim(data, i);
                    if (anim) {
                        sub_DllField_00001138(model);
                        Unk_DllField_vtable_0010A7E0_Poly *poly = GetModel(block);
                        poly->vf66(data->m_c0, anim, 0, i, -1, 1);
                    }
                }
                const Vec3 *pos = sub_DllField_000010E8(block);
                void *envData = sub_DllField_00000F80(pack, 4);
                sub_DllField_00001140(data->m_7c, envData, pos, data->m_7c);
                block->m_1c6 = 1;
            }
            break;
        case 1:
            {
                sub_DllField_0001E7F4(self, block, pack, 0, *(u32 *) sub_DllField_00000F80(pack, 3));
                if (sub_DllField_00000F80(pack, 5)) {
                    if (sub_DllField_00000F90(pack, 5) > 0x80) {
                        s32 a5 = season->m_5c;
                        sub_DllField_000A0BF8(block, data->m_c0, sub_DllField_00000F80(pack, 5), data->m_58, 1, a5);
                    }
                }
                void *sys = field->m_1cc;
                void *ground = sub_DllField_00001138(model);
                sub_DllField_0008B6E8(sys, ground, 1);
                sub_DllField_00001148(ground, data->m_c0);
                Unk_DllField_vtable_001074DC *sub = GetSubModel(block);
                if (sub) {
                    sub_DllField_0008B6E8(sys, sub, 1);
                    sub_DllField_00001148(sub, data->m_c0);
                }
                Unk_DllField_vtable_0010A7E0_Poly *poly = reinterpret_cast<Unk_DllField_vtable_0010A7E0_Poly *>(block->m_48);
                Unk_DllField_vtable_0010A7E0_Sys *scene = block->m_b0;
                const u32 &pass = 1;
                Unk_DllField_vtable_0010A7E0_Poly * poly_in = poly;
                sub_DllField_00000968(scene->m_34, poly_in, 1);
                sub_DllField_00000970(scene->m_34, poly, pass);
                scene->m_a90 = 1;
                return 1;
            }
            break;
        }
    }
    return 0;
}
