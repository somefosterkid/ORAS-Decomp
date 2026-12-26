//! DllField:0x000DD3D0 sub_DllField_000DD3D0
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000DD3D0.h"

extern s32 data_DllField_000F49D0[];
extern s32 data_DllField_000F5C94[];
extern "C" void *sub_DllField_000001F8(u32 size, void *heap);
extern "C" void sub_DllField_00000520(void *p, u32 size);
extern "C" Unk_DllField_000DD3D0_Model *sub_DllField_00000930(Unk_DllField_000DD3D0_Model *model);
extern "C" s32 sub_DllField_00000938(s32 id);
extern "C" Unk_DllField_000DD3D0_Res *sub_DllField_00000940(Unk_DllField_000DD3D0_Res *res);
extern "C" s32 sub_DllField_00000948(s32 id);
extern "C" Unk_DllField_000DD3D0_Res *sub_DllField_00000950(Unk_DllField_000DD3D0_Res *res);
extern "C" s32 sub_DllField_00000958(s32 id);
extern "C" Unk_DllField_000DD3D0_Res *sub_DllField_00000960(Unk_DllField_000DD3D0_Res *res);
extern "C" void sub_DllField_00000968(void *scene, Unk_DllField_000DD3D0_Model *model, s32 a);
extern "C" void sub_DllField_00000970(void *scene, Unk_DllField_000DD3D0_Model *model, s32 a);
extern "C" void sub_DllField_000017A8(Unk_DllField_000DD3D0_Model *model, const Vec3 *scale);
extern "C" void sub_DllField_000038E8(FieldMoveActor *owner, Vec3 *pos);
extern "C" f32 sub_DllField_00005B38(Unk_DllField_000DD3D0_Res *res);
extern "C" s32 sub_DllField_00005B40(FieldMoveActor *owner);
extern "C" s32 sub_DllField_00068450(Unk_DllField_000DD3D0_Files *files, s32 id);
extern "C" void sub_DllField_00068484(Unk_DllField_000DD3D0_Graphics *graphics, Unk_DllField_000DD3D0_Setup *setup);
extern "C" void sub_DllField_000826D0(Unk_DllField_000DD3D0_Work *self, void *arg, s32 a, s32 b);

extern "C" void sub_DllField_000DD3D0(void *unused, void *work, void *param, void *model, Unk_DllField_000DD3D0_Heap *heap, void *arg)
{
    Unk_DllField_000DD3D0_Ctx *ctx = (Unk_DllField_000DD3D0_Ctx *)param;
    FieldMoveActor *owner = (FieldMoveActor *)model;
    Unk_DllField_000DD3D0_Work *self = (Unk_DllField_000DD3D0_Work *)work;
    Vec3 scale;
    Unk_DllField_000DD3D0_Setup setup;
    Vec3 pos;
    s32 ids[20];
    s32 bodyIds[2];
    sub_DllField_00000520(ids, sizeof(ids));
    bodyIds[0] = 0;
    bodyIds[1] = 0;
    void *scene = ctx->m_14->m_34;
    self->m_5a = 0;
    for (u32 i = 0; i < 20; i++) {
        s32 id = sub_DllField_00068450(ctx->m_1c, data_DllField_000F5C94[i]);
        ids[i] = id;
        self->m_00[i] = 0;
        if (sub_DllField_00000938(id)) {
            Unk_DllField_000DD3D0_Res *made = (Unk_DllField_000DD3D0_Res *)sub_DllField_000001F8(sizeof(Unk_DllField_000DD3D0_Res), heap->m_04);
            if (made) {
                made = sub_DllField_00000940(made);
            }
            self->m_00[i] = made;
        } else if (sub_DllField_00000948(ids[i])) {
            Unk_DllField_000DD3D0_Res *made = (Unk_DllField_000DD3D0_Res *)sub_DllField_000001F8(sizeof(Unk_DllField_000DD3D0_ResB), heap->m_04);
            if (made) {
                made = sub_DllField_00000950(made);
            }
            self->m_00[i] = made;
        } else if (sub_DllField_00000958(ids[i])) {
            Unk_DllField_000DD3D0_Res *made = (Unk_DllField_000DD3D0_Res *)sub_DllField_000001F8(sizeof(Unk_DllField_000DD3D0_Res), heap->m_04);
            if (made) {
                made = sub_DllField_00000960(made);
            }
            self->m_00[i] = made;
        }
        Unk_DllField_000DD3D0_Res *res = self->m_00[i];
        if (res) {
            res->Init(heap, arg, ids[i], 0);
        }
    }
    self->m_60 = sub_DllField_00005B38(self->m_00[5]);
    setup.m_00 = 0;
    setup.m_04 = 1;
    setup.m_08 = 4;
    setup.m_0c = 0;
    sub_DllField_00068484(ctx->m_14, &setup);
    setup.m_04 = 0;
    setup.m_00 = 0x14;
    for (u32 i = 0; i < 2; i++) {
        bodyIds[i] = sub_DllField_00068450(ctx->m_1c, data_DllField_000F49D0[i]);
        Unk_DllField_000DD3D0_Model *made = (Unk_DllField_000DD3D0_Model *)sub_DllField_000001F8(sizeof(Unk_DllField_000DD3D0_Model), heap->m_04);
        if (made) {
            made = sub_DllField_00000930(made);
        }
        self->m_50[i] = made;
        made->Init(heap, arg, bodyIds[i], 0, &setup);
        sub_DllField_00000968(scene, self->m_50[i], 0);
        sub_DllField_00000970(scene, self->m_50[i], 0);
        bool first = i == 0;
        s32 kind = sub_DllField_00005B40(owner);
        if (first) {
            if (kind == 8) {
                scale = Vec3Init(1.3f, 1.3f, 1.3f);
            } else {
                scale = Vec3Init(1.0f, 1.0f, 1.0f);
            }
        } else if (kind == 8) {
            scale = Vec3Init(2.0f, 1.0f, 2.0f);
        } else if (kind == 9 || kind == 10) {
            scale = Vec3Init(1.5f, 1.0f, 1.5f);
        } else {
            scale = Vec3Init(1.0f, 1.0f, 1.0f);
        }
        sub_DllField_000017A8(self->m_50[i], &scale);
        self->m_50[i]->SetVisible(false);
    }
    sub_DllField_000038E8(owner, &pos);
    f32 zero = 0.0f;
    pos.y = zero;
    self->m_64 = 0.0f;
    self->m_74 = 0;
    self->m_68 = pos;
    self->m_58 = 0;
    self->m_5c = 0.0f;
    sub_DllField_000826D0(self, arg, 0, 0);
}
