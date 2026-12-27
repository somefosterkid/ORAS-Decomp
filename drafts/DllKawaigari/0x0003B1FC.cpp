//@flags: fpreg
//! DllKawaigari:0x0003B1FC sub_DllKawaigari_0003B1FC
#include "types.h"
#include <math.h>
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E1FF4.h"
#include "Unk_DllKawaigari_Root.h"

extern f32 data_005A4314;
extern f32 data_005A5718;

static inline f32 DegToRad(const f32 &d) { return data_005A4314 / 180.0f * d; }

extern "C" {
s32 sub_DllKawaigari_00039174(KgFaceCamera *c, s32 a, s32 b, s32 d, u8 *state);
void sub_DllKawaigari_0001F5C8(KgFaceCamera *c);
void sub_DllKawaigari_000394B0(KgFaceCamera *c, void *image);
s32 sub_DllKawaigari_00038AB4(KgFaceDetector *d, s32 w, s32 h, Unk_main_vtable_005E1930 *heap, u8 *state);
s32 sub_DllKawaigari_000386F4(KgFaceDetector *d, void *image, KgFaceCtrl *ctrl);
void sub_DllKawaigari_0001FA34(const KgFaceList *list, s32 i, KgFaceRect *out);
s32 sub_DllKawaigari_0001EC4C(s32 *hist, s32 x, s32 i);
f32 sub_DllKawaigari_0001EB30(f32 *hist, s32 i, f32 x);
void sub_DllKawaigari_0001ED40(Unk_DllKawaigari_vtable_000E1FF4 *s, Unk_KawaigariMain *main, KgParam *param, s32 flag, f32 v);
KgParamValue *sub_DllKawaigari_00000328(KgParam *param, const char *name);
void sub_DllKawaigari_00000330(Unk_KawaigariMain *main, s32 a, f32 v);
f32 sub_DllKawaigari_000005D8(f32 y, f32 x);
}

static inline s32 GetInt(KgParam *const &param, const char *name)
{
    KgParamValue *p = sub_DllKawaigari_00000328(param, name);
    return p ? p->i : 0;
}

static inline void SetInt(KgParam *param, const char *name, s32 v)
{
    KgParamValue *p = sub_DllKawaigari_00000328(param, name);
    if (p) {
        p->i = v;
    }
}

static inline void SetFloat(KgParam *param, const char *name, f32 v)
{
    KgParamValue *p = sub_DllKawaigari_00000328(param, name);
    if (p) {
        p->f = v;
    }
}

static inline s32 Clamp(s32 v, s32 lo, s32 hi)
{
    if (v > hi) {
        v = hi;
    } else if (v <= lo) {
        v = lo;
    }
    return v;
}

static inline void SetSmooth(KgParam *param, const char *name, s32 *hist, s32 x, s32 frame)
{
    s32 v = sub_DllKawaigari_0001EC4C(hist, x, frame);
    KgParamValue *p = sub_DllKawaigari_00000328(param, name);
    if (p) {
        p->i = v;
    }
}

//! DllKawaigari:0x0003B1FC sub_DllKawaigari_0003B1FC
extern "C" void sub_DllKawaigari_0003B1FC(Unk_DllKawaigari_vtable_000E1FF4 *s)
{
    s32 force;
    if (s->m_4c4 != 5) {
        if (s->m_360 == 0) {
            return;
        }
        { KgFaceCamera * *g_360 = &s->m_360; u32 h5 = sub_DllKawaigari_00039174((*g_360), 2, 1, 3, &s->m_4c4);
        if (h5) {
            return;
        }
        sub_DllKawaigari_0001F5C8(s->m_360);
        KgFaceHeap *heap = s->m_364;
        KgFaceCamera * h1 = s->m_360;
        s->m_368 = heap->Alloc(((KgFaceCamera *) (h1))->m_20 * ((KgFaceCamera *) (h1))->m_24 * 3 + 0x12, 0x10); }
}
    if (s->m_4c5 != 6) {
        { KgFaceCamera * *g_360 = &s->m_360; if (sub_DllKawaigari_00038AB4(&s->m_338, s->m_360->m_20, (*g_360)->m_24, s->m_4bc, &s->m_4c5)) {
            return;
        }
        KgFaceCtrl *ctrl = s->m_338.m_4;
        ctrl->m_10 = 1;
        ctrl->m_4 = 1;
        ctrl->m_5 = 1;
        ctrl->m_0 = 1;
        ctrl->m_1 = 1;
        s->m_38 = 0x1; }
}
    Unk_KawaigariMain *main = data_DllKawaigari_0010CD64.m_10;
    KgParam *param = data_DllKawaigari_0010CD64.m_48->m_20;
    KgParamValue *p = sub_DllKawaigari_00000328(param, "p_FR_GameType");
    f32 rad = data_005A4314 * (1.0f / 180.0f);
    s32 type;
    if (p && p->i < 0) {
        type = 0;
    } else {
        type = 1;
        force = GetInt(param, "p_FR_ForceDecline");
        s32 degree = GetInt(param, "p_FaceDeclineDegree");
        f32 v = rad * degree;
        f32 h2 = 0.0f;
        switch (force) {
        case 0:
            v = h2;
            break;
        case 1:
            v = -v;
            break;
        }
        main->m_face.m_d8 = v;
    }
    if (GetInt(param, "p_FacialRecognition")) {
        KgFaceCtrl *ctrl = s->m_338.m_4;
        sub_DllKawaigari_000394B0(s->m_360, s->m_360->m_5c);
        u8 count = sub_DllKawaigari_000386F4(&s->m_338, s->m_360->m_5c, ctrl);
        s->m_4c1 = count;
        SetInt(param, "p_FR_FaceCount", count);
        if (s->m_4c1) {
            KgFaceResult *result = s->m_338.m_8;
            KgFaceList list;
            __align(8) KgFaceRect faces[5];
            s32 n = list.m_0 = result->m_0.m_0;
            for (s32 i = 0; i < n; i++) {
                KgFaceRect face;
                sub_DllKawaigari_0001FA34(&result->m_0, i, &face);
                list.m_4[i] = face;
            }
            s32 best = 0;
            s32 bestDist = 0x140;
            for (s32 i = 0; i < s->m_4c1; i++) {
                sub_DllKawaigari_0001FA34(&list, i, &faces[i]);
                s32 dist = 0xa0 - ((faces[i].m_6 + faces[i].m_8) >> 1);
                if (dist < 0) {
                    dist = -dist;
                }
                if (dist < bestDist) {
                    bestDist = dist;
                    best = i;
                }
            }
            const KgFaceRect &face = faces[best];
            {
                KgFaceShapes *shapes = s->m_338.m_c;
                nw::lyt::Vec2 *out = s->m_a0;
                if (best >= 0 && out != 0) {
                    for (s32 i = 0; i < 0x53; i++) {
                        const nw::lyt::Vec2 &src = shapes->m_88[best][i];
                        nw::lyt::Vec2 &dst = out[i];
                        dst.x = src.x;
                        dst.y = src.y;
                    }
                }
            }
            f32 dy = face.m_e - face.m_12;
            f32 dx = face.m_10 - face.m_14;
            s32 width = face.m_8 - face.m_6;
            f32 angle = data_005A5718 + sub_DllKawaigari_000005D8(dy, dx) * 0.0245436933f;
            f32 high = rad * 10.0f;
            s32 degree = GetInt(param, "p_FaceDeclineDegree");
            f32 v = degree * rad;
            f32 low = -DegToRad(10.0f);
            if (!(type)) {
                s32 near = (u32)(width - 0x5b) < 0x4f;
                if (!(main->m_face.m_e4 & 0x80)) {
                    main->m_face.m_d8 = 0.0f;
                } else if (low > angle) {
                    sub_DllKawaigari_0001ED40(s, main, param, near, -v);
                } else if (angle > high) {
                    sub_DllKawaigari_0001ED40(s, main, param, near, v);
                } else if (s->m_4c0 == 0) {
                    main->m_face.m_d8 = 0.0f;
                }
            } else {
                s32 decline;
                if (low > angle) {
                    decline = 1;
                } else {
                    s8 h0 = high < angle;
                    s32 h4 = 2;
                    decline = (h0) ? h4 : 0;
                }
                SetInt(param, "p_FR_Decline", decline);
            }
            s32 left = result->GetD6C(best);
            s32 right = result->GetD76(best);
            s32 both = (left + right) >> 1;
            if (type == 0) {
                u32 frames = s->m_34 + 1;
                s->m_28 = both;
                s->m_30 += both;
                s->m_34 = frames;
                if (s->m_38 && s->m_38 <= s->m_34) {
                    f32 average = (f32)s->m_30 / (f32)s->m_34;
                    s32 judge = (((s32)average) * 5) >> 3;
                    s->m_30 = 0;
                    s->m_34 = 0;
                    s->m_2c = ((s32)average);
                    s32 last = GetInt(param, "p_FR_BlinkJudge");
                    if (last) {
                        judge = (last + judge) >> 1;
                    }
                    judge = Clamp(judge, 0x14, 0x23);
                    SetInt(param, "p_FR_BlinkJudge", judge);
                }
            }
            u32 frame = s->m_9c++ & 3;
            SetInt(param, "p_FR_Smile", sub_DllKawaigari_0001EC4C(s->m_3c + 8, result->GetD80(best), frame));
            SetSmooth(param, "p_FR_BlinkAverageL", s->m_3c, left, frame);
            SetSmooth(param, "p_FR_BlinkAverageR", s->m_3c + 4, right, frame);
            SetSmooth(param, "p_FR_Width", s->m_3c + 12, width, frame);
            s32 mx = s->m_a0i[64].x - s->m_a0i[70].x;
            s32 my = s->m_a0i[64].y - s->m_a0i[78].y;
            SetFloat(param, "p_FR_MouthXSize", sub_DllKawaigari_0001EB30(s->m_7c, frame, sqrtf((f32)(mx * mx + my * my))));
            my = s->m_a0i[67].y - s->m_a0i[73].y;
            mx = s->m_a0i[67].x - s->m_a0i[73].x;
            SetFloat(param, "p_FR_MouthYSize", sub_DllKawaigari_0001EB30(s->m_8c, frame, sqrtf((f32)(mx * mx + my * my))));
            SetInt(param, "p_FR_BlinkL", left);
            SetInt(param, "p_FR_BlinkR", right);
        } else if (type == 0 && s->m_4c0 == 0) {
            main->m_face.m_d8 = 0.0f;
        }
    } else if (type == 0) {
        main->m_face.m_d8 = 0.0f;
    }
    if (s->m_4c3) {
        if (--s->m_4c3 == 0 || main->m_4a != 2) {
            sub_DllKawaigari_00000330(main, 0, 0.125f);
            s->m_4c3 = 0;
        }
    }
    if (type == 0) {
        f32 h3 = 0.0f;
        if (s->m_4c0 == 0) {
            if (main->m_face.m_d8 == h3) {
                SetInt(param, "p_FR_Decline", 0);
            }
        } else {
            s->m_4c0--;
        }
    }
}
