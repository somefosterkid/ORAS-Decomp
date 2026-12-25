//@flags: fpreg
//! DllBattle:0x00084818 sub_DllBattle_00084818
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/BtlBallThrow.h"
#include "Unk_main_vtable_005DDCC8.h"
#include "Unk_main_vtable_005DE89C.h"

extern "C" {
extern const BtlSendOutConst data_DllBattle_000E33A4;
extern const BtlThrowSoundConst data_DllBattle_000E37A4;
void sub_DllBattle_00000AE8(BtlFxTarget *fx, BtlAreaBox *box);
s32 sub_DllBattle_00001930(BtlFxTarget *fx, s32 motion);
void sub_DllBattle_00001C58(BtlFxTarget *fx, const Vec3 *scale);
void sub_DllBattle_00001CB8(BtlFxTarget *fx);
BtlBallEffect *sub_DllBattle_0005D1F0(BtlEffectMgr *mgr, BtlBallFxParam *param, s32 a);
void sub_DllBattle_0005D0E8(BtlTaskMgr *mgr, Unk_DllBattle_Actor *model, const Vec3 *color, const Vec3 *color2, s32 n, f32 a, f32 b);
void sub_DllBattle_000D736C(BtlBallMotion *motion, const Vec3 *from, const Vec3 *to, s32 frames, Unk_main_Heap *heap);
void sub_DllBattle_00034C9C(BtlTaskMgr *mgr, f32 a, f32 b, f32 c, s32 frames, s32 on);
Unk_main_vtable_005DE89C *sub_DllBattle_00063F7C(Unk_DllBattle_PokeParam *poke);
u8 sub_DllBattle_000009B8(Unk_main_vtable_005DE89C *pp);
u16 sub_DllBattle_00000740(Unk_main_vtable_005DE89C *pp);
void sub_DllBattle_00000BC0(u16 species, u8 form);
u32 sub_DllBattle_00000BC8(s32 param);
void sub_DllBattle_00001CC0(Vec3 *v);
void sub_DllBattle_00001CC8(Vec3 *v);
void sub_DllBattle_00001C28(u8 ch, s32 sound, s32 a);
void sub_DllBattle_00001C38(u8 ch, f32 pitch);
void sub_DllBattle_00000CA0(u8 ch, const Vec3 *v);
void sub_DllBattle_00000CA8(u8 ch, const Vec3 *pos);
void sub_DllBattle_00000920(Unk_main_vtable_005DDCC8 *obj, BtlEffectAnimArg *arg);
void sub_DllBattle_00000928(Unk_main_vtable_005DDCC8 *obj, BtlEffectAnimArg *arg);
void sub_DllBattle_00000930(Unk_main_vtable_005DDCC8 *obj, s32 a);
void sub_DllBattle_00000DB8(u32 *list, BtlEffectNode *node);
void sub_DllBattle_00000E08(u32 *list, BtlTask *task);
}

static __forceinline bool HasMotion(Unk_DllBattle_Actor *model, s32 motion) {
    return model->vf38() && sub_DllBattle_00001930(model->m_164, motion);
}

static __forceinline void StopAnim(BtlBallEffect *effect) {
    if (effect->m_c0) {
        Unk_main_vtable_005DDCC8 *obj = effect->m_b8->m_1ec;
        sub_DllBattle_00000920(obj, &effect->m_c4);
        sub_DllBattle_00000928(obj, &effect->m_c4);
        sub_DllBattle_00000930(obj, 0xf1);
        effect->m_c0 = 0;
    }
}

static __forceinline s32 LandKind(Unk_DllBattle_vtable_000E57E0 *view, u8 pos) {
    if (view->vf16(pos)->GetM12() == 0x21d || !HasMotion(view->m_actors[pos], 3) || view->vf47()) {
        return 4;
    }
    Unk_main_vtable_005DE89C *pp = sub_DllBattle_00063F7C(view->vf16(pos));
    u8 form = sub_DllBattle_000009B8(pp);
    sub_DllBattle_00000BC0(sub_DllBattle_00000740(pp), form);
    u32 weight = sub_DllBattle_00000BC8(0x26);
    if (weight >= 2000) {
        return 0;
    }
    if (weight >= 1000) {
        return 1;
    }
    if (weight >= 500) {
        return 2;
    }
    return 3;
}

static __forceinline void Shake(Unk_DllBattle_vtable_000E57E0 *view, f32 power) {
    sub_DllBattle_00034C9C(static_cast<BtlTaskMgr *>(view->field_194), power, 0.0f, 2700.0f, 30, 1);
}

extern "C" void sub_DllBattle_00084818(BtlTask *task, BtlBallThrowWork *work) {
    Vec3 a;
    switch (work->m_5c) {
    case 0:
        {
            Vec3 pos;
            BtlAreaBox box;
            box.m_min.Set(0.0f, 0.0f, 0.0f, 0.0f);
            box.m_size.Set(0.0f, 0.0f, 0.0f, 0.0f);
            sub_DllBattle_00000AE8(work->m_model->m_164, &box);
            work->m_height = box.m_size.y * 0.5f;
            pos = *work->m_model->vf2();
            if (HasMotion(work->m_model, 3)) {
                work->m_model->vf7(0.0f, 150.0f, 0.0f);
                pos.y += 150.0f;
            } else {
                work->m_model->vf7(0.0f, work->m_height, 0.0f);
                pos.y += work->m_height;
            }
            work->m_model->vf68(0, 0);
            Vec3 scale;
            scale.Set(1.0f, 1.0f, 1.0f);
            sub_DllBattle_00001C58(work->m_model->m_164, &scale);
            BtlBallFxParam param = data_DllBattle_000E33A4.m_ballFx;
            param.m_0 = work->m_view->m_d4;
            u32 ball = work->m_ball;
            if (ball - 1 >= 25) {
                ball = 4;
            }
            param.m_id = ball + 0x51;
            work->m_54 = sub_DllBattle_0005D1F0(work->m_view->m_effects, &param, 0);
            work->m_54->SetPos(&pos);
            work->m_54->SetScale(work->m_model->vf15()->x * 2.0f);
            work->m_5c = 1;
            work->m_timer = 0;
            break;
        }
    case 1:
        if (++work->m_timer > 5) {
            work->m_model->vf68(1, 0);
            work->m_model->vf9(0.1f);
            if (HasMotion(work->m_model, 3)) {
                work->m_model->vf56(3);
                work->m_model->vf55(0);
            } else {
                work->m_model->vf56(6);
                work->m_model->vf55(0);
            }
            work->m_5c = 3;
            work->m_timer = 0;
        }
        break;
    case 3:
        if (++work->m_timer <= 10) {
            f32 t = work->m_timer * 0.1f;
            work->m_model->vf9(t);
            f32 d = work->m_height * t;
            f32 y;
            if (HasMotion(work->m_model, 3)) {
                y = 150.0f - d;
            } else {
                y = work->m_height - d;
            }
            work->m_model->vf7(0.0f, y, 0.0f);
        } else {
            BtlColor color;
            color.Set(1.0f, 1.0f, 1.0f, 1.0f);
            Vec3Copy edge = color.m_rgb;
            Vec3Copy fill = color.m_rgb;
            sub_DllBattle_0005D0E8(static_cast<BtlTaskMgr *>(work->m_view->field_194), work->m_model, &edge, &fill, 5, 1.0f, 0.0f);
            if (HasMotion(work->m_model, 3)) {
                work->m_5c = 4;
                Unk_main_Heap *heap = work->m_view->m_heap;
                Vec3 to;
                to.Set(0.0f, 0.0f, 0.0f);
                Vec3 from;
                from.Set(0.0f, 150.0f - work->m_height, 0.0f);
                sub_DllBattle_000D736C(&work->m_motion, &from, &to, 5, heap);
            } else if (HasMotion(work->m_model, 6)) {
                work->m_5c = 6;
            } else {
                work->m_model->vf56(0);
                work->m_model->vf55(1);
                work->m_5c = 6;
            }
            sub_DllBattle_00001CB8(work->m_model->m_164);
            work->m_model->vf67(1.0f);
            work->m_model->vf68(1, 0);
        }
        break;
    case 4:
        if (work->m_model->vf57()) {
            work->m_model->vf56(4);
            work->m_model->vf55(1);
            work->m_5c = 5;
        }
        break;
    case 5:
        {
            work->m_motion.Step();
            Vec3 pos = work->m_motion.m_current;
            work->m_model->vf6(&pos);
            if (work->m_motion.m_finished == 1) {
                if (work->m_model->GetState() == 4) {
                    work->m_model->vf56(5);
                    work->m_model->vf55(0);
                }
                work->m_5c = 6;
                work->m_timer = 0;
            }
            break;
        }
    case 6:
        {
            s32 kind = LandKind(work->m_view, work->m_pos);
            switch (kind) {
            case BTL_LAND_HEAVY:
                {
                    work->m_68 = 0xD0028;
                    BtlBallFxParam param = data_DllBattle_000E33A4.m_landFx[0];
                    param.m_0 = work->m_view->m_d4;
                    work->m_58 = sub_DllBattle_0005D1F0(work->m_view->m_effects, &param, 0);
                    if (work->m_first) {
                        Shake(work->m_view, 10.0f);
                    }
                    break;
                }
            case BTL_LAND_MIDDLE:
                {
                    work->m_68 = 0xD0267;
                    BtlBallFxParam param = data_DllBattle_000E33A4.m_landFx[1];
                    param.m_0 = work->m_view->m_d4;
                    work->m_58 = sub_DllBattle_0005D1F0(work->m_view->m_effects, &param, 0);
                    if (work->m_first) {
                        Shake(work->m_view, 8.0f);
                    }
                    break;
                }
            case BTL_LAND_LIGHT:
                work->m_68 = 0xD0029;
                if (work->m_first) {
                    Shake(work->m_view, 6.0f);
                }
                break;
            case BTL_LAND_NONE:
                break;
            case BTL_LAND_TINY:
                work->m_68 = 0xD002A;
                if (work->m_first) {
                    Shake(work->m_view, 4.0f);
                }
                break;
            }
            if (work->m_68 != -1 && work->m_view->vf56() == 0) {
                a = data_DllBattle_000E37A4.m_4;
                sub_DllBattle_00001CC0(&a);
                Vec3 b = data_DllBattle_000E37A4.m_10;
                Vec3 *b_at = &b;
                sub_DllBattle_00001CC8(b_at);
                sub_DllBattle_00001C28(work->m_pos + 6, work->m_68, 0);
                switch (work->m_pos) {
                case 2:
                case 3:
                    sub_DllBattle_00001C38(work->m_pos + 6, 1.05f);
                    break;
                case 4:
                case 5:
                    sub_DllBattle_00001C38(work->m_pos + 6, 0.95f);
                    break;
                }
                Vec3 zero;
                zero.Set(0.0f, 0.0f, 0.0f);
                sub_DllBattle_00000CA0(work->m_pos + 6, &zero);
                sub_DllBattle_00000CA8(work->m_pos + 6, work->m_model->vf2());
            }
            if (work->m_58) {
                work->m_58->SetOwner(&work->m_58);
                work->m_58->SetPos(work->m_model->vf2());
                work->m_58->SetPriority(0x28);
            }
            Unk_DllBattle_Gfx *gfx = work->m_view->field_154[work->m_pos];
            if (gfx) {
                gfx->vf59(work->m_model->m_17c);
            }
            work->m_5c = 7;
            break;
        }
    case 7:
        if (work->m_model->vf57()) {
            work->m_model->vf56(0x13);
            work->m_model->vf55(1);
        }
        work->m_timer++;
        if (work->m_model->GetState() == 0 && work->m_58 == 0) {
            StopAnim(work->m_54);
            work->m_5c = 8;
        }
        break;
    case 8:
        if (work->m_view->field_94) {
            BtlBallEffect *ball = work->m_54;
            u32 * arg1_0 = &work->m_view->m_effects->m_4;
            sub_DllBattle_00000DB8(arg1_0, &ball->m_b0);
            delete ball;
            delete work->m_motion.m_trackX;
            delete work->m_motion.m_trackY;
            delete work->m_motion.m_trackZ;
            BtlTaskMgr *mgr = work->m_mgr;
            sub_DllBattle_00000E08(mgr->m_4, task);
            mgr->m_count--;
        }
        break;
    }
}
