//@flags: fpreg
//! DllBattle:0x00090310 sub_DllBattle_00090310
#include "Vec3Op.h"
#include "DllBattle/BtlSendOutTask.h"
typedef Unk_DllBattle_vtable_000E57E0 View;
extern "C" bool sub_DllBattle_00000B60(s32 *guard);
extern "C" void sub_DllBattle_00000B68(s32 *guard);
extern "C" void sub_DllBattle_00000D20(void *a, f32 b);
extern "C" void sub_DllBattle_00058EC8(View *view, s32 res);
extern "C" s32 sub_DllBattle_0005D248(BtlEffectRes *res, s32 kind, s32 id, s32 a);
extern "C" void sub_DllBattle_0007C0D8(View *view, const Vec3 &scale);
extern BtlSendOutStatic data_DllBattle_00109364;
extern Vec3 data_DllBattle_00012480[3][3];
extern Vec3 data_DllBattle_000124EC[3];
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern s32 data_DllBattle_001093DC;
static __forceinline void Step1(View * &view, BtlSendOutParam &param) {
    if (((s8) (param.m_enemy))) {
        view->m_2b0[0]->m_1FC = 3.1415927f;
        view->m_2b0[0]->m_201 = 1;
    } else {
        sub_DllBattle_0007C0D8(view, Vec3Init(-1.0f, 1.0f, 1.0f));
    }
}
static __forceinline void Call1(s32 * const &a0) { sub_DllBattle_00000B68(a0); }
extern "C" void sub_DllBattle_00090310(void *task, BtlSendOutWork *work) {
    s32 i;
    f32 x;
    f32 y;
    f32 z;
    s32 *place;
    View *view = work->m_view;
    BtlSendOutParam param = work->m_param;
    sub_DllBattle_00058EC8(view, sub_DllBattle_0005D248(view->field_1A0, 0x20, work->m_cameraRes[1], 0));
    *reinterpret_cast<Vec3 *>(&view->m_2b0[0]->m_1E4) = work->m_cameraBall;
    Step1(view, param);
    sub_DllBattle_00000D20(view->field_1F0, 2.0f);
    if (!(data_DllBattle_00109364.m_guard[5] & 1) && sub_DllBattle_00000B60(&data_DllBattle_00109364.m_guard[5])) {
        data_DllBattle_00012480[0][0].Set(0.0f, 0.0f, 0.0f);
        data_DllBattle_00012480[0][1].Set(0.0f, 0.0f, 0.0f);
        data_DllBattle_00012480[0][2].Set(0.0f, 0.0f, 0.0f);
        data_DllBattle_00012480[1][0].Set(-20.0f, 0.0f, -10.0f);
        data_DllBattle_00012480[1][1].Set(20.0f, 0.0f, -10.0f);
        data_DllBattle_00012480[1][2].Set(0.0f, 0.0f, 0.0f);
        data_DllBattle_00012480[2][0].Set(-30.0f, 0.0f, -30.0f);
        data_DllBattle_00012480[2][1].Set(0.0f, 0.0f, 0.0f);
        data_DllBattle_00012480[2][2].Set(30.0f, 0.0f, -30.0f);
        sub_DllBattle_00000B68(&data_DllBattle_00109364.m_guard[5]);
    }
    if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x78) & 1) && (sub_DllBattle_00000B60(&data_DllBattle_001093DC) != 0)) {
        data_DllBattle_000124EC[0].Set(0.0f, 0.0f, 0.0f);
        data_DllBattle_000124EC[1].Set(-30.0f, 0.0f, -30.0f);
        data_DllBattle_000124EC[2].Set(30.0f, 0.0f, -30.0f);
        Call1(&data_DllBattle_00109364.m_guard[4]);
    }
    for (i = 0; i < work->m_count; i++) {
        const Vec3Op &place = data_DllBattle_00012480[work->m_count - 1][i];
        x = place.x;
        y = place.y;
        z = place.z;
        if (view->vf25() == 3) {
            x = data_DllBattle_000124EC[i].x;
            y = data_DllBattle_000124EC[i].y;
            z = data_DllBattle_000124EC[i].z;
        }
        if (((s8) (param.m_enemy))) {
            z = -z;
        } else {
            x = -x;
        }
        Vec3Op position(work->m_cameraBall.x + x, work->m_cameraBall.y + y, work->m_cameraBall.z + z);
        view->m_350[0][i]->vf43(0, 0);
        view->m_350[0][i]->vf3(&position);
    }
    if (param.m_trainer[0] != 0) {
        param.m_trainer[0]->vf32(0);
    }
    if (param.m_trainer[1] != 0) {
        param.m_trainer[1]->vf32(0);
    }
}
