//@flags: fpreg
//! DllField:0x000DE430 sub_DllField_000DE430
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_000DE430.h"

extern "C" Unk_DllField_000DE430_Actor *sub_DllField_00000BD0(FieldMoveActor *owner);
extern "C" u32 sub_DllField_00001798(s32 a);
extern "C" void sub_DllField_000017A0(Unk_DllField_000DE430_Model *model, const Vec3 *pos);
extern "C" s32 sub_DllField_00001F48(const char *a, const char *b);
extern "C" s32 sub_DllField_000041E8(void *a);
extern "C" s32 sub_DllField_00005B50(FieldMoveActor *owner);
extern "C" s32 sub_DllField_00069570(u8 kind);
extern "C" void sub_DllField_0008461C(Vec3 *out, const Mtx34 *mtx);

static __forceinline void SetModelAlpha(s8 step, Unk_DllField_000DE430_Model *model)
{
    Vec4 color;
    color.x = 1.0f;
    color.y = 1.0f;
    color.z = 1.0f;
    color.w = step * 0.25f;
    model->SetColor(0, 0, &color);
}

static __forceinline void SetAlpha(Unk_DllField_000DE430_Work *work, const s8 &step)
{
    work->m_0d = step;
    SetModelAlpha(step, work->m_00);
}

static __forceinline Unk_main_Joint_003ADA70 *GetJoint(Unk_main_JointSet_003ADA70 *joints, s32 i)
{
    return joints->m_48 > i ? (Unk_main_Joint_003ADA70 *)((u8 *)joints->m_40 + i * joints->m_4c) : joints->m_40;
}

static __forceinline Unk_main_Joint_003ADA70 *FindJoint(Unk_main_JointSet_003ADA70 *joints, const char *name)
{
    Unk_main_Joint_003ADA70 *joint;
    for (s32 i = 1; i < joints->m_48; i++) {
        joint = GetJoint(joints, i);
        if (sub_DllField_00001F48(name, joint->m_c0) == 0) {
            return joint;
        }
    }
    return 0;
    return joint;
}

extern "C" s32 sub_DllField_000DE430(void *self, void *p0, void *p1, void *p2)
{
    Unk_DllField_000DE430_Ctx *ctx = (Unk_DllField_000DE430_Ctx *)p1;
    Unk_DllField_000DE430_Work *work = (Unk_DllField_000DE430_Work *)p0;
    FieldMoveActor *owner = (FieldMoveActor *)p2;
    bool enable = false;
    bool on = false;
    Unk_DllField_000DE430_Actor *actor = sub_DllField_00000BD0(owner);
    FieldMgr48 *mgr = ctx->m_10;
    FieldMgr60 *events = mgr->m_60;
    if (actor == 0 || actor->m_1c0 != 1 || actor->m_1c4 == 0) {
        return 0;
    }
    Unk_main_JointSet_003ADA70 *joints = actor->m_1c4;
    if (mgr->m_178 != 0 && mgr->m_178->m_40 != 0 && mgr->m_f4 != 0 && sub_DllField_000041E8(mgr->m_f4) != 0 && sub_DllField_00001798(1) >= 2) {
        enable = true;
    }
    if (events->m_2c != 0) {
        u8 mode = events->m_2c->m_1c;
        switch (mode) {
        case 7:
            enable = true;
            break;
        case 8:
            enable = false;
            break;
        }
    }
    if (sub_DllField_00005B50(owner) != 0) {
        on = true;
    }
    FieldMgr164 *player = mgr->Get164();
    if (player->m_c == owner && sub_DllField_00069570(player->m_14)) {
        on = false;
    }
    switch (work->m_0c) {
    case 0:
        if (on & enable) {
            work->m_08 = FindJoint(joints, "Handle");
            if (work->m_08 == 0) {
                return 0;
            }
            if (!work->m_00->IsVisible()) {
                work->m_00->SetVisible(true);
                work->m_00->SetFrame(0, 0.0f);
            }
            work->m_0d = 0;
            work->m_0c++;
        }
        break;
    case 1:
        if (on & enable) {
            SetAlpha(work, work->m_0d + 1);
            if (work->m_0d >= 4) {
                work->m_0c = 2;
            }
        } else {
            work->m_0c = 3;
        }
        break;
    case 2:
        if (!(on & enable)) {
            work->m_0c = 3;
        }
        break;
    case 3:
        if (on & enable) {
            work->m_0c = 1;
        } else {
            SetAlpha(work, work->m_0d - 1);
            if (work->m_0d <= 0) {
                work->m_0c = 0;
                work->m_0d = 0;
                work->m_00->SetVisible(false);
            }
        }
        break;
    }
    if (work->m_08 != 0) {
        Vec3 pos;
        sub_DllField_0008461C(&pos, &work->m_08->m_30);
        sub_DllField_000017A0(work->m_00, &pos);
        work->m_00->SetRotation(work->m_08->m_30);
    }
    return 0;
}
