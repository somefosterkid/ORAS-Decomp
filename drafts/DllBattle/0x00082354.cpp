//! DllBattle:0x00082354 sub_DllBattle_00082354
#include "DllBattle/BtlSendOutTask.h"

typedef Unk_DllBattle_vtable_000E57E0 View;
typedef Unk_DllBattle_Actor Actor;
typedef Unk_DllBattle_ActorBase ActorBase;
typedef Unk_DllBattle_this_00037334 Camera;

extern "C" {
void *sub_DllBattle_000001E8(u32 size, void *heap);
bool sub_DllBattle_00000230();
void sub_DllBattle_00000240(u32 sound, u32 a, s32 b, u32 c);
void sub_DllBattle_00000268(u32 a, u32 b, u32 c, u32 d);
void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
s32 sub_DllBattle_00000588(u32 ball);
s32 sub_DllBattle_00000740(void *core);
void sub_DllBattle_00000950(void *a, u32 b, u32 c);
u32 sub_DllBattle_000009B8(void *core);
s32 sub_DllBattle_00000A80(void *res);
void sub_DllBattle_00000A88(void *res, s32 index, s32 a);
void sub_DllBattle_00000A90(void *scene, void *res, s32 a, s32 b);
bool sub_DllBattle_00000B60(s32 *guard);
void sub_DllBattle_00000B68(s32 *guard);
void sub_DllBattle_00000D20(void *a, f32 b);
void sub_DllBattle_00000E08(void *system, void *task);
bool sub_DllBattle_00001038(void *a);
bool sub_DllBattle_000011C0(u32 a);
void sub_DllBattle_000011C8(u32 a, u32 b);
u16 sub_DllBattle_000011D0(void *core);
bool sub_DllBattle_00001218(void *core);
bool sub_DllBattle_00001220(void *core, u32 a);
void sub_DllBattle_00001248(void *a, u32 b);
bool sub_DllBattle_00001268(void *motion);
void sub_DllBattle_00001878(void *motion, s32 no);
void sub_DllBattle_00001880(void *motion, s32 loop);
bool sub_DllBattle_00001930(void *a, s32 b);
void *sub_DllBattle_00001C70(u32 size, void *heap);
void sub_DllBattle_00001CB0(void *motion, f32 speed);
void sub_DllBattle_00058EC8(View *view, s32 res);
s32 sub_DllBattle_00059118(BtlEffectRes *res, s32 kind, s32 id, s32 a);
void sub_DllBattle_0005AD6C(void *mgr, s32 frames, u32 what, s32 a);
void sub_DllBattle_0005BD24(View *view, u32 a, u32 b);
void sub_DllBattle_0005C088(BtlEffectRes *res);
void sub_DllBattle_0005CCDC(View *view, u32 a, u32 b);
s32 sub_DllBattle_0005D248(BtlEffectRes *res, s32 kind, s32 id, s32 a);
void sub_DllBattle_0005D648(void *a, void *b, u32 c, u32 d, u32 e, u32 f);
bool sub_DllBattle_0005D954(View *view, u32 a);
void sub_DllBattle_0005E0A8(View *view, u32 a);
void sub_DllBattle_00062E60(Actor *model);
void sub_DllBattle_00063924(BtlHandBall *ball, s32 res, u32 flags);
BtlHandBall *sub_DllBattle_00063B34(void *mem, View *view, s32 index);
void sub_DllBattle_00063DE8(void *gauge, u32 cry);
void *sub_DllBattle_00063F7C(Unk_DllBattle_PokeParam *poke);
void sub_DllBattle_00064200(void *window, s32 message, s32 count, ...);
u32 sub_DllBattle_0007399C(Unk_DllBattle_PokeParam *poke);
void sub_DllBattle_00073FE8(BtlHandBall *ball);
void sub_DllBattle_0007428C(BtlEffectRes *res, s32 kind, s32 id, s32 a);
s32 sub_DllBattle_000743FC(View *view, s32 id, s32 a);
void sub_DllBattle_0007611C(u8 *members, u32 value);
void sub_DllBattle_0007C058(void *window);
void sub_DllBattle_0007C0D8(View *view, const Vec3 &scale);
void sub_DllBattle_00090310(void *task, BtlSendOutWork *work);
void sub_DllBattle_00084818(void *task, void *work);
void sub_DllBattle_0007E834(void *task, void *work);
void sub_DllBattle_0007CCAC(void *task, void *work);
}
extern BtlSendOutStatic data_DllBattle_00012450;
extern Vec3 data_DllBattle_0001245C;
extern Vec3 data_DllBattle_00012468;
extern Vec3 data_DllBattle_00012474;
extern BtlPair data_DllBattle_00109414;
extern const BtlSendOutConst data_DllBattle_000E33A4;
extern const BtlSoundConst data_DllBattle_000E2FA4;

static __forceinline BtlTaskMgr *Tasks(View *view) { return static_cast<BtlTaskMgr *>(view->field_194); }
static __forceinline Actor *ModelAt(View *view, u32 pos) { return reinterpret_cast<Actor **>(view->field_100)[pos]; }
static __forceinline BtlMessageState *Message(View *view) { return reinterpret_cast<BtlMessageState *>(&view->m_190->m_3dc); }
static __forceinline Vec3 &CameraPos(View *view) { return *reinterpret_cast<Vec3 *>(&view->m_2b0[0]->m_1E4); }

static __forceinline void ChangeMotion(Actor *model, s32 no, s32 loop) {
    if (model->vf38() && sub_DllBattle_00001268(model->m_108)) {
        sub_DllBattle_00001878(model->m_108, no);
        sub_DllBattle_00001880(model->m_108, loop);
    }
}
static __forceinline void SetMotionSpeed(Actor *model, f32 speed) {
    if (sub_DllBattle_00001268(model->m_108)) {
        sub_DllBattle_00001CB0(model->m_108, speed);
    }
}
static __forceinline bool IsMotion(Actor *model, s32 no) {
    return model->vf38() && sub_DllBattle_00001930(model->m_164, no);
}
static __forceinline bool IsCameraMoving(Camera *camera) {
    if (camera->m_4) {
        if (camera->m_1BC) {
            return true;
        }
        if (camera->m_1B0 < camera->m_1B4) {
            return true;
        }
    }
    return false;
}
static __forceinline void ShowMessage(View *view) {
    sub_DllBattle_0005D648(&view->m_190->m_3dc, view->m_190->m_8fc, 0, 0, 0, 0);
    BtlMessageState *state = Message(view);
    if (state->m_d8 == 0) {
        sub_DllBattle_00000950(state->m_10, 1, 0);
    }
}
static __forceinline void PlaySound(View *view, u32 sound, u32 a, s32 b, u32 c) {
    if (!view->vf56()) {
        sub_DllBattle_00000240(sound, a, b, c);
    }
}
static __forceinline void SetCry(View *view, u8 pos, u32 cry) {
    if (data_DllBattle_00012450.m_64 != 0x17b1) {
        data_DllBattle_00012450.m_64 = 0x17b1;
    }
    Actor *model = ModelAt(view, pos);
    if (model->m_164 != 0) {
        sub_DllBattle_00001248(model->m_164, cry);
    }
    model->m_17e = cry;
    sub_DllBattle_00062E60(model);
    void *gauge = view->m_190->m_8e4[pos];
    if (gauge != 0) {
        sub_DllBattle_00063DE8(gauge, cry);
    }
}
static __forceinline void AddBallThrow(BtlTaskMgr *mgr, u8 pos, Actor *model, u16 ball, bool first) {
    bool first_in = first;
    BtlBallThrowWork *task = AddBtlTask<BtlBallThrowWork>(mgr, sub_DllBattle_00084818);
    task->m_5c = 0;
    task->m_model = model;
    task->m_pos = pos;
    task->m_58 = 0;
    task->m_ball = ball;
    task->m_54 = 0;
    task->m_first = first_in;
    task->m_68 = -1;
}
static __forceinline void AddDelayCry(BtlTaskMgr *mgr, s32 delay, u8 pos) {
    BtlDelayCryWork *task = AddBtlTask<BtlDelayCryWork>(mgr, sub_DllBattle_0007E834);
    task->m_delay = delay;
    task->m_pos = pos;
}
static __forceinline void AddDelaySound(BtlTaskMgr *mgr, s32 delay, u32 sound, u32 player) {
    BtlDelaySoundWork *task = AddBtlTask<BtlDelaySoundWork>(mgr, sub_DllBattle_0007CCAC);
    task->m_delay = delay;
    task->m_sound = sound;
    task->m_player = player;
}
static __forceinline void ClearMembers(View *view) {
    sub_DllBattle_0007611C(view->field_6CE, 0xff);
    view->field_6CC = 0xff;
    view->field_6CD = 0xff;
    view->m_261 = 0;
}
static __forceinline BtlHandBall *NewHandBall(View *view, s32 i, s32 res) {
    void *mem = sub_DllBattle_000001E8(sizeof(BtlHandBall), view->field_1C);
    BtlHandBall *ball = mem != 0 ? sub_DllBattle_00063B34(mem, view, i) : 0;
    sub_DllBattle_00063924(ball, res, 0x8408);
    return ball;
}
static __forceinline void AddHandBall(View *view, BtlHandBall *ball, s32 i) {
    sub_DllBattle_00073FE8(ball);
    sub_DllBattle_00000A90(view->field_1EC, ball->m_f4, 1, -1);
    reinterpret_cast<ActorBase **>(view->m_350[0])[i] = ball;
    s32 n = sub_DllBattle_00000A80(ball->m_f4);
    for (s32 j = 0; j < n; j++) {
        sub_DllBattle_00000A88(ball->m_f4, j, 0xb);
    }
    sub_DllBattle_00073FE8(ball);
}

extern "C" void sub_DllBattle_00082354(void *task, void *workArg) {
    BtlSendOutWork *work = static_cast<BtlSendOutWork *>(workArg);
    BtlSendOutParam param = work->m_param;
    View *view = work->m_view;
    switch (work->m_step) {
    case 0:
        {
            for (s32 i = 0; i < 5; i++) {
                if (param.m_pos[i] == 0xff) {
                    work->m_model[i] = 0;
                } else {
                    work->m_ball[i] = sub_DllBattle_000011D0(sub_DllBattle_00063F7C(view->vf16(param.m_pos[i])));
                    work->m_model[i] = ModelAt(view, param.m_pos[i]);
                }
                if (work->m_ball[i] == 0) {
                    work->m_ball[i] = 4;
                }
                view->m_6e8[i] = work->m_ball[i];
            }
            work->m_center = 0;
            switch (view->vf25()) {
            case 0:
                work->m_count = 1;
                break;
            case 1:
                work->m_count = 2;
                if (param.m_enemy == 1) {
                    work->m_center = 1;
                }
                break;
            case 2:
                if (param.m_enemy == 1) {
                    work->m_center = 2;
                } else {
                    work->m_center = 0;
                }
                work->m_count = 3;
                break;
            case 3:
                work->m_center = param.m_enemy == 1 ? 2 : 1;
                work->m_count = 3;
                break;
            case 4:
                if (param.m_enemy == 0) {
                    work->m_count = 5;
                    work->m_center = 2;
                } else {
                    work->m_count = 1;
                    work->m_center = 0;
                }
                break;
            }
            if (work->m_count == 1) {
                work->m_model[work->m_center]->vf61(0xf, &work->m_cameraEnd);
            } else if (view->vf25() != 4 || param.m_enemy != 0) {
                work->m_model[work->m_center]->vf61(0, &work->m_cameraEnd);
            } else {
                work->m_model[work->m_center]->vf61(6, &work->m_cameraEnd);
            }
            {
                const Vec3 &pos = *work->m_model[work->m_center]->vf2();
                const Vec3 &offset = *work->m_model[work->m_center]->vf5();
                f32 x = pos.x + offset.x;
                f32 y = pos.y + offset.y;
                f32 y_in = y;
                f32 z = pos.z + offset.z;
                Vec3 *end = &work->m_cameraEnd;
                end->x -= x;
                end->y -= y_in;
                end->z -= z;
                Vec3 place;
                s32 turn;
                view->vf78(param.m_pos[work->m_center], &place, &turn);
                work->m_cameraEnd.x += place.x;
                work->m_cameraEnd.y += place.y;
                work->m_cameraEnd.z += place.z;
            }
            if (param.m_trainer[1] == 0) {
                if (view->vf51(0x8000) || view->vf51(0x4000) || view->vf47()) {
                    work->m_cameraRes[0] = sub_DllBattle_000743FC(view, 0x402, 0);
                } else {
                    work->m_cameraRes[0] = sub_DllBattle_000743FC(view, 0x401, 0);
                }
            } else {
                work->m_cameraRes[0] = sub_DllBattle_000743FC(view, 0x3f0, 0);
            }
            if (view->vf25() == 0 || view->vf25() == 4) {
                work->m_cameraRes[1] = sub_DllBattle_000743FC(view, 0x3f1, 0);
                work->m_cameraRes[2] = sub_DllBattle_000743FC(view, 0x3f4, 0);
                if (view->vf25() == 4 && param.m_enemy == 0) {
                    work->m_cameraRes[3] = sub_DllBattle_000743FC(view, 0x3f9, 0);
                } else if (param.m_11 == 1) {
                    work->m_cameraRes[3] = sub_DllBattle_000743FC(view, 0x3f2, 0);
                } else {
                    work->m_cameraRes[3] = sub_DllBattle_000743FC(view, 0x3f3, 0);
                }
            } else if (view->vf47()) {
                work->m_cameraRes[1] = sub_DllBattle_000743FC(view, 0x3fb, 0);
                work->m_cameraRes[2] = sub_DllBattle_000743FC(view, 0x3fc, 0);
                work->m_cameraRes[3] = sub_DllBattle_000743FC(work->m_view, 0x3fd, 0);
            } else if (view->vf25() == 1) {
                work->m_cameraRes[1] = sub_DllBattle_000743FC(view, 0x403, 0);
                work->m_cameraRes[2] = sub_DllBattle_000743FC(view, 0x405, 0);
                work->m_cameraRes[3] = sub_DllBattle_000743FC(view, 0x391, 0);
            } else {
                work->m_cameraRes[1] = sub_DllBattle_000743FC(view, 0x403, 0);
                work->m_cameraRes[2] = sub_DllBattle_000743FC(view, 0x405, 0);
                if (view->vf25() == 2) {
                    work->m_cameraRes[3] = sub_DllBattle_000743FC(view, 0x404, 0);
                } else {
                    work->m_cameraRes[3] = sub_DllBattle_000743FC(view, 0x3fa, 0);
                }
            }
            sub_DllBattle_0007428C(view->field_1A0, 0x20, work->m_cameraRes[0], 2);
            sub_DllBattle_0007428C(view->field_1A0, 0x20, work->m_cameraRes[1], 2);
            sub_DllBattle_0007428C(view->field_1A0, 0x20, work->m_cameraRes[2], 2);
            sub_DllBattle_0007428C(view->field_1A0, 0x20, work->m_cameraRes[3], 2);
            for (s32 i = 0; i < 5; i++) {
                if (param.m_pos[i] != 0xff) {
                    sub_DllBattle_0007428C(view->field_1A0, 0x69, sub_DllBattle_00000588(work->m_ball[i]), 1);
                }
            }
            for (s32 i = 0; i < 5; i++) {
                if (param.m_pos[i] != 0xff) {
                    u32 ball = work->m_ball[i];
                    if (ball - 1 >= 0x19) {
                        ball = 4;
                    }
                    sub_DllBattle_0007428C(view->field_1A0, 0x1f, ball + 0x51, 0);
                }
            }
            Vec3 place;
            switch (view->vf25()) {
            case 0:
            case 3:
            case 4:
                {
                    s32 turn;
                    view->vf78(param.m_pos[0], &place, &turn);
                    break;
                }
            case 1:
                {
                    Vec3 second;
                    s32 turn;
                    view->vf78(param.m_pos[0], &place, &turn);
                    view->vf78(param.m_pos[1], &second, &turn);
                    f32 x = (place.x + second.x) * 0.5f;
                    f32 y = (place.y + second.y) * 0.5f;
                    f32 z = (place.z + second.z) * 0.5f;
                    place.x = x;
                    place.y = y;
                    place.z = z;
                    break;
                }
            case 2:
                {
                    s32 turn;
                    view->vf78(param.m_pos[1], &place, &turn);
                    break;
                }
            }
            place.y += 150.0f;
            work->m_cameraBall = place;
            work->m_step++;
            break;
        }
    case 1:
        {
            if (!sub_DllBattle_00001038(view->field_1A0->m_0->m_cc)) {
                return;
            }
            if (param.m_13 == 1) {
                sub_DllBattle_0007C058(view->m_190);
                sub_DllBattle_000011C8(sub_DllBattle_000011C0(1) ? 2 : 0, 2);
            }
            sub_DllBattle_0005C088(view->field_1A0);
            if (param.m_enemy) {
                view->m_190->Gauge()->Place2(data_DllBattle_00109414);
            }
            BtlBallNames names = data_DllBattle_000E33A4.m_ballNames;
            BtlBallNamesTriple namesTriple = data_DllBattle_000E33A4.m_ballNamesTriple;
            if (param.m_noBall == 0) {
                view->m_350[0] = static_cast<Actor **>(sub_DllBattle_00001C70(work->m_count * sizeof(Actor *), view->field_1C));
                view->m_328[0] = work->m_count;
                if (param.m_trainer[1] == 0) {
                    for (s32 i = 0; i < work->m_count; i++) {
                        s32 res = sub_DllBattle_00059118(view->field_1A0, 0x69, sub_DllBattle_00000588(work->m_ball[i]), 0);
                        BtlHandBall *ball = NewHandBall(view, i, res);
                        if (view->vf25() == 3) {
                            ball->vf43(param.m_trainer[0], namesTriple.m_name[i]);
                        } else {
                            ball->vf43(param.m_trainer[0], names.m_name[work->m_count - 1][i]);
                        }
                        AddHandBall(view, ball, i);
                    }
                } else {
                    if (work->m_count != 2) {
                        sub_DllBattle_000003A8(0, 0, 0);
                    }
                    for (s32 i = 0; i < 2; i++) {
                        s32 res = sub_DllBattle_00059118(view->field_1A0, 0x69, sub_DllBattle_00000588(work->m_ball[i]), 0);
                        BtlHandBall *ball = NewHandBall(view, i, res);
                        ball->vf43(param.m_trainer[i], "pc_g_ball");
                        AddHandBall(view, ball, i);
                    }
                }
            }
            if (param.m_noBall == 1) {
                work->m_step = 7;
                return;
            }
            if (param.m_trainer[0] != 0) {
                param.m_trainer[0]->vf32(1);
                if (param.m_trainer[0]->m_13d) {
                    ChangeMotion(param.m_trainer[0], 5, 0);
                } else {
                    ChangeMotion(param.m_trainer[0], 6, 0);
                }
                if (!view->vf29()) {
                    sub_DllBattle_0005AD6C(view->field_194, param.m_quick == 1 ? 1 : 0x1e, 0xd0022, 0);
                }
            }
            if (param.m_trainer[1] != 0) {
                param.m_trainer[1]->vf32(1);
                if (param.m_trainer[1]->m_13d) {
                    ChangeMotion(param.m_trainer[1], 5, 0);
                } else {
                    ChangeMotion(param.m_trainer[1], 6, 0);
                }
            }
            sub_DllBattle_00058EC8(view, sub_DllBattle_0005D248(view->field_1A0, 0x20, work->m_cameraRes[0], 0));
            if (param.m_enemy) {
                if (param.m_trainer[1] == 0) {
                    if (!(data_DllBattle_00012450.m_guard[0] & 1) && sub_DllBattle_00000B60(&data_DllBattle_00012450.m_guard[0])) {
                        data_DllBattle_0001245C.Set(0.0f, 0.0f, 359.0f);
                        sub_DllBattle_00000B68(&data_DllBattle_00012450.m_guard[0]);
                    }
                    CameraPos(view) = data_DllBattle_0001245C;
                } else {
                    if (!(data_DllBattle_00012450.m_guard[1] & 1) && sub_DllBattle_00000B60(&data_DllBattle_00012450.m_guard[1])) {
                        data_DllBattle_0001245C.Set(0.0f, 0.0f, 379.0f);
                        sub_DllBattle_00000B68(&data_DllBattle_00012450.m_guard[1]);
                    }
                    CameraPos(view) = data_DllBattle_0001245C;
                }
            } else {
                if (param.m_trainer[1] == 0) {
                    if (!(data_DllBattle_00012450.m_guard[2] & 1) && sub_DllBattle_00000B60(&data_DllBattle_00012450.m_guard[2])) {
                        data_DllBattle_00012468.Set(0.0f, 0.0f, -359.0f);
                        sub_DllBattle_00000B68(&data_DllBattle_00012450.m_guard[2]);
                    }
                    CameraPos(view) = data_DllBattle_00012468;
                } else {
                    if (!(data_DllBattle_00012450.m_guard[3] & 1) && sub_DllBattle_00000B60(&data_DllBattle_00012450.m_guard[3])) {
                        data_DllBattle_00012474.Set(0.0f, 0.0f, -379.0f);
                        sub_DllBattle_00000B68(&data_DllBattle_00012450.m_guard[3]);
                    }
                    CameraPos(view) = data_DllBattle_00012474;
                }
            }
            sub_DllBattle_00000D20(view->field_1F0, 8.0f);
            if (param.m_enemy) {
                view->m_2b0[0]->m_1FC = 3.1415927f;
                view->m_2b0[0]->m_201 = 1;
            } else {
                sub_DllBattle_0007C0D8(view, Vec3Init(-1.0f, 1.0f, 1.0f));
            }
            switch (view->vf25()) {
            case 0:
            case 4:
                if (param.m_enemy) {
                    view->vf94(param.m_enemy);
                } else {
                    sub_DllBattle_00064200(view->m_190->m_8fc, 0x12, 2, view->vf33(0), view->vf16(view->vf35(view->vf33(0), 0))->GetM19());
                }
                break;
            case 1:
                if (param.m_trainer[1] != 0) {
                    View * view_in_2 = view;
                    if (param.m_enemy) {
                        if (view_in_2->vf35(view_in_2->vf31(), 0) == 0) {
                            view_in_2->vf94(param.m_enemy);
                        } else {
                            sub_DllBattle_00064200(view_in_2->m_190->m_8fc, 0x12, 2, view_in_2->vf32(), view_in_2->vf16(view_in_2->vf35(view_in_2->vf32(), 0))->GetM19());
                        }
                    } else {
                        sub_DllBattle_00064200(view_in_2->m_190->m_8fc, 0x12, 2, view_in_2->vf33(0), view_in_2->vf16(view_in_2->vf35(view_in_2->vf33(0), 0))->GetM19());
                    }
                } else {
                    if (param.m_enemy) {
                        u32 pos0 = view->vf35(view->vf31(), 0);
                        u32 pos1 = view->vf35(view->vf31(), 1);
                        Unk_DllBattle_PokeParam *poke0 = view->vf16(pos0);
                        Unk_DllBattle_PokeParam *poke1 = view->vf16(pos1);
                        sub_DllBattle_00064200(view->m_190->m_8fc, 0xD, 2, poke0->GetM19(), poke1->GetM19());
                    } else {
                        u32 pos0 = view->vf35(view->vf33(0), 0);
                        u32 pos1 = view->vf35(view->vf33(0), 1);
                        Unk_DllBattle_PokeParam *poke0 = view->vf16(pos0);
                        Unk_DllBattle_PokeParam *poke1 = view->vf16(pos1);
                        sub_DllBattle_00064200(view->m_190->m_8fc, 0x13, 3, view->vf33(0), poke0->GetM19(), poke1->GetM19());
                    }
                }
                break;
            case 2:
            case 3:
                if (param.m_enemy) {
                    u32 pos0 = view->vf35(view->vf31(), 0);
                    u32 pos1 = view->vf35(view->vf31(), 1);
                    u32 pos2 = view->vf35(view->vf31(), 2);
                    Unk_DllBattle_PokeParam *poke0 = view->vf16(pos0);
                    Unk_DllBattle_PokeParam *poke1 = view->vf16(pos1);
                    Unk_DllBattle_PokeParam *poke2 = view->vf16(pos2);
                    sub_DllBattle_00064200(view->m_190->m_8fc, 0xe, 3, poke0->GetM19(), poke1->GetM19(), poke2->GetM19());
                } else {
                    u32 pos0 = view->vf35(view->vf33(0), 0);
                    u32 pos1 = view->vf35(view->vf33(0), 1);
                    u32 pos2 = view->vf35(view->vf33(0), 2);
                    Unk_DllBattle_PokeParam *poke0 = view->vf16(pos0);
                    Unk_DllBattle_PokeParam *poke1 = view->vf16(pos1);
                    Unk_DllBattle_PokeParam *poke2 = view->vf16(pos2);
                    sub_DllBattle_00064200(view->m_190->m_8fc, 0x14, 4, view->vf33(0), poke0->GetM19(), poke1->GetM19(), poke2->GetM19());
                }
                break;
            }
            ShowMessage(view);
            work->m_step = 4;
            if (view->vf29()) {
                work->m_step = 2;
                work->m_timer = 0;
            }
            if (param.m_quick == 1) {
                sub_DllBattle_00090310(task, work);
                view->m_2b0[0]->m_1B8 = 0.33f;
                work->m_step = 6;
            }
            break;
        }
    case 2:
        if (++work->m_timer < 12) {
            return;
        }
        view->m_2b0[0]->m_1B8 = 0.0f;
        {
            Actor *model = param.m_trainer[0];
            f32 speed = 0.0f;
            if (sub_DllBattle_00001268(model->m_108)) {
                sub_DllBattle_00001CB0(model->m_108, speed);
            }
        }
        SetMotionSpeed(param.m_trainer[1], 0.0f);
        work->m_step = 3;
        work->m_timer = 0;
        break;
    case 3:
        if (Message(view)->Update() != 0) {
            return;
        }
        view->m_2b0[0]->m_1B8 = 1.0f;
        SetMotionSpeed(param.m_trainer[0], 1.0f);
        SetMotionSpeed(param.m_trainer[1], 1.0f);
        if (param.m_enemy) {
            if (view->vf35(view->vf31(), 0) != 2) {
                sub_DllBattle_00064200(view->m_190->m_8fc, 0x12, 2, view->vf32(), view->vf16(view->vf35(view->vf32(), 0))->GetM19());
            } else {
                view->vf94(param.m_enemy);
            }
            ShowMessage(view);
        } else {
            sub_DllBattle_00064200(view->m_190->m_8fc, 0x12, 2, view->vf33(1), view->vf16(view->vf35(view->vf33(1), 0))->GetM19());
            ShowMessage(view);
        }
        sub_DllBattle_0005AD6C(view->field_194, 0x12, 0xd0022, 0);
        work->m_step = 4;
        break;
    case 4:
        if (view->m_2b0[0]->m_4 && view->m_2b0[0]->m_1B0 > 12.0f) {
            if (param.m_trainer[0]->m_13d) {
                ChangeMotion(param.m_trainer[0], 6, 0);
            }
            if (param.m_trainer[1] != 0 && param.m_trainer[1]->m_13d) {
                ChangeMotion(param.m_trainer[1], 6, 0);
            }
            work->m_step = 5;
        }
        // fall through
    case 5:
        if (IsCameraMoving(view->m_2b0[0])) {
            return;
        }
        sub_DllBattle_00090310(task, work);
        work->m_step++;
        break;
    case 6:
        for (s32 i = 0; i < work->m_count; i++) {
            Vec3 turn = *view->m_350[0][i]->vf19();
            if (param.m_quick == 1) {
                turn.x += 0.26166669f;
            } else {
                turn.x += 0.52333337f;
            }
            view->m_350[0][i]->vf22(&turn);
        }
        if (IsCameraMoving(view->m_2b0[0])) {
            return;
        }
        if (Message(view)->Update() != 0) {
            return;
        }
        sub_DllBattle_00000268(0, 1, 2, 0);
        work->m_step++;
        break;
    case 7:
        if (!sub_DllBattle_00000230()) {
            return;
        }
        sub_DllBattle_00058EC8(view, sub_DllBattle_0005D248(view->field_1A0, 0x20, work->m_cameraRes[2], 0));
        CameraPos(view) = work->m_cameraBall;
        if (param.m_enemy) {
            view->m_2b0[0]->m_1FC = 3.1415927f;
            view->m_2b0[0]->m_201 = 1;
        } else {
            sub_DllBattle_0007C0D8(view, Vec3Init(-1.0f, 1.0f, 1.0f));
            view->m_2b0[0]->m_201 = 1;
        }
        for (s32 i = 0; i < 5; i++) {
            Actor *model = work->m_model[i];
            if (model == 0) {
                continue;
            }
            AddBallThrow(Tasks(view), param.m_pos[i], model, work->m_ball[i], i == 0);
            u32 cry = sub_DllBattle_0007399C(view->vf16(param.m_pos[i]));
            SetCry(view, param.m_pos[i], cry);
            if (view->vf25() == 4) {
                if (i == 0 || i == 2 || i == 4) {
                    AddDelayCry(Tasks(view), i * 10, param.m_pos[i / 2]);
                }
            } else {
                Unk_DllBattle_PokeParam *poke = view->vf16(param.m_pos[i]);
                s32 species = sub_DllBattle_00000740(sub_DllBattle_00063F7C(poke));
                u32 form = sub_DllBattle_000009B8(sub_DllBattle_00063F7C(poke));
                if (species == 25 && form != 0 && form <= 5) {
                    s32 delay = i * 10;
                    view->field_4BB = 1;
                    BtlTaskMgr *mgr = Tasks(view);
                    u32 no = sub_DllBattle_000009B8(sub_DllBattle_00063F7C(view->vf16(param.m_pos[i])));
                    s32 delay_in = delay;
                    BtlFormSounds sounds = data_DllBattle_000E2FA4.m_formSounds;
                    AddDelaySound(mgr, delay_in, no - 1 < 5 ? sounds.m_sound[no - 1] : 0xd0027, i + 0x48);
                    View * view_in = view;
                    AddDelayCry(Tasks(view_in), i * 10 + 0xA, param.m_pos[i]);
                } else {
                    AddDelayCry(Tasks(view), i * 10, param.m_pos[i]);
                }
            }
        }
        work->m_step++;
        break;
    case 8:
        sub_DllBattle_000011C8(0, 5);
        sub_DllBattle_0007C058(view->m_190);
        for (s32 i = 0; i < work->m_count; i++) {
            if (work->m_model[i] != 0) {
                Vec3 place;
                work->m_model[i]->vf61(0xf, &place);
                if (param.m_noBall == 0) {
                    view->m_350[0][i]->vf32(0);
                    view->m_350[0][i]->vf53();
                }
            }
        }
        if (view->vf25() == 4 && param.m_enemy == 0) {
            PlaySound(view, 0xd002f, 0, -1, 0);
        } else if (!view->field_4BB) {
            PlaySound(view, 0xd0018, 0, -1, 0);
        }
        work->m_step++;
        // fall through
    case 9:
        {
            bool ready = true;
            for (s32 i = 0; i < work->m_count; i++) {
                if (work->m_model[i] != 0 && IsMotion(work->m_model[i], 3)) {
                    if (work->m_model[i]->GetState() == 3 || !work->m_model[i]->vf31()) {
                        ready = false;
                    }
                }
            }
            if (!ready) {
                return;
            }
            Vec3 end = work->m_cameraEnd;
            sub_DllBattle_00058EC8(view, sub_DllBattle_0005D248(view->field_1A0, 0x20, work->m_cameraRes[3], 0));
            CameraPos(view) = end;
            f32 scale = 0.1f;
            if (view->vf25() == 3) {
                scale = 1.9f;
            }
            for (s32 i = 0; i < work->m_count; i++) {
                Actor *model = work->m_model[i];
                if (model != 0) {
                    f32 size = model->SizeScale();
                    if (scale < size) {
                        scale = size;
                    }
                }
            }
            if (param.m_enemy) {
                view->m_2b0[0]->m_1FC = 3.1415927f;
                view->m_2b0[0]->m_201 = 1;
                sub_DllBattle_0007C0D8(view, Vec3Init(scale, scale, scale));
            } else {
                if (view->vf25() == 4 && param.m_enemy == 0) {
                    sub_DllBattle_0007C0D8(view, Vec3Init(scale, scale, scale));
                    if (view->m_2b0[0]->m_4) {
                        view->m_2b0[0]->m_1B0 = 10.0f;
                    }
                } else {
                    sub_DllBattle_0007C0D8(view, Vec3Init(-scale, scale, scale));
                }
                view->m_2b0[0]->m_201 = 1;
            }
            sub_DllBattle_00000D20(view->field_1F0, 8.0f);
            sub_DllBattle_0007C058(view->m_190);
            work->m_step++;
            work->m_timer = (param.m_11) ? 0 : 40;
            break;
        }
    case 10:
        if (Tasks(view)->m_count != 1) {
            return;
        }
        if (++work->m_timer <= 40) {
            return;
        }
        sub_DllBattle_0005CCDC(view, 1, 1);
        sub_DllBattle_00000D20(view->field_1F0, 8.0f);
        work->m_step++;
        break;
    case 11:
        sub_DllBattle_0005BD24(view, 0, 1);
        work->m_step++;
        // fall through
    case 12:
        {
            s32 count = 0;
            ClearMembers(view);
            if (param.m_14) {
                ClearMembers(view);
                for (s32 i = 0; i < 5; i++) {
                    if (param.m_pos[i] != 0xff) {
                        Unk_DllBattle_PokeParam *poke = view->vf16(param.m_pos[i]);
                        if (i == 0) {
                            view->field_6CC = param.m_pos[0];
                            view->field_6CD = param.m_pos[0];
                        }
                        view->field_6CE[count] = param.m_pos[i];
                        if (sub_DllBattle_00001218(sub_DllBattle_00063F7C(poke)) || sub_DllBattle_00001220(sub_DllBattle_00063F7C(poke), 0x28)) {
                            count++;
                        }
                    }
                }
                if (count != 0) {
                    work->m_step = 13;
                    sub_DllBattle_0005E0A8(view, 0x26d);
                    return;
                }
            }
            work->m_step = 14;
            break;
        }
    case 13:
        if (!sub_DllBattle_0005D954(view, 0)) {
            return;
        }
        work->m_step++;
        break;
    case 14:
        {
            BtlTaskMgr *mgr = work->m_mgr;
            sub_DllBattle_00000E08(mgr->m_4, task);
            mgr->m_count--;
            work->m_step++;
            break;
        }
    }
}
