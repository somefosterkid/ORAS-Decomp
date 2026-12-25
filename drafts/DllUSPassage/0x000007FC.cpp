//@flags: fpreg
//! DllUSPassage:0x000007FC sub_DllUSPassage_000007FC
#include "types.h"
#include "Vec3.h"
#include "DllUSPassage/Unk_USPassageSeq.h"

extern "C" s32 sub_DllUSPassage_00000194(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" u32 sub_DllUSPassage_0000019C(Unk_USPassageModel *anim);
extern "C" Unk_USPassageActor *sub_DllUSPassage_000001D4(Unk_USPassageOwner *owner);
extern "C" f32 sub_DllUSPassage_000001DC(f32 idx);
extern "C" s16 *sub_DllUSPassage_000001E4(Unk_USPassageWork *work, s32 id);

extern const Vec3 data_DllUSPassage_00000010[];
extern const u32 data_DllUSPassage_0000320C[];
extern const Unk_USPassageEvent *const data_DllUSPassage_00004B4C[];

static __forceinline f32 RadToIdx(const f32 &rad)
{
    return rad * 40.7436638f;
}

static __forceinline f32 Sin(f32 rad)
{
    return sub_DllUSPassage_000001DC(RadToIdx(rad));
}

static __forceinline f32 QuarterSin(const f32 &rate)
{
    return Sin(rate * 1.57079637f);
}

static __forceinline f32 MaxF(const f32 &a, const f32 &b)
{
    return a >= b ? a : b;
}

static __forceinline void LerpVec(Vec3 &out, const Vec3 &a, const Vec3 &b, f32 t)
{
    out.x = a.x + t * (b.x - a.x);
    out.y = a.y + t * (b.y - a.y);
    out.z = a.z + t * (b.z - a.z);
}

static __forceinline void RestartAnim(Unk_USPassageModel *const &anim)
{
    u32 n = sub_DllUSPassage_0000019C(anim);
    for (u32 i = 0; i < n; i++) {
        anim->SetSpeed(i, 1.0f);
        anim->SetFrame(i, 0.0f);
    }
}

static __forceinline bool IsAnimEnd(Unk_USPassageModel *const &anim)
{
    u32 n = sub_DllUSPassage_0000019C(anim);
    for (u32 i = 0; i < n; i++) {
        if (!anim->IsEnd(i)) {
            return false;
        }
    }
    return true;
}

static __forceinline void SetColor(Unk_USPassageModel *const &model, const s32 &index, f32 alpha)
{
    if (model) {
        Unk_USPassageColor color;
        color.r = 0.0f;
        color.g = 0.0f;
        color.b = 0.0f;
        color.a = alpha;
        model->SetColor(index, 0, &color);
    }
}

static __forceinline void SetColor2(Unk_USPassageModel *const &model, const s32 &index, const f32 &alpha)
{
    if (model) {
        Unk_USPassageColor color;
        color.r = 0.0f;
        color.g = 0.0f;
        color.b = 0.0f;
        color.a = alpha;
        model->SetColor(index, 0, &color);
    }
}

static __forceinline void SetColor3(Unk_USPassageModel *const &model, s32 index, f32 alpha)
{
    if (model) {
        Unk_USPassageColor color;
        color.r = 0.0f;
        color.g = 0.0f;
        color.b = 0.0f;
        color.a = alpha;
        model->SetColor(index, 0, &color);
    }
}

static __forceinline void SetPos(Unk_USPassageCamera *cam, const Vec3 &v)
{
    cam->m_4 = v;
}

static __forceinline void SetTarget(Unk_USPassageCamera *cam, const Vec3 &v)
{
    cam->m_10 = v;
}

static __forceinline void SetCamera(Unk_USPassageOwner *owner, Unk_USPassagePosSource *src)
{
    owner->m_1F8 = src;
}

static __forceinline void ResetCamera(Unk_USPassageOwner *owner)
{
    owner->m_1F8 = sub_DllUSPassage_000001D4(owner);
}

static __forceinline f32 Step(Unk_USPassageSeq *self, f32 step)
{
    self->m_AC += step;
    return self->m_AC;
}
static __forceinline f32 StepR(Unk_USPassageSeq *self, const f32 &step)
{
    self->m_AC += step;
    return self->m_AC;
}
static __forceinline f32 StepR2(f32 *time, const f32 &step)
{
    *time += step;
    return *time;
}
static __forceinline f32 Sum(const f32 &a, const f32 &b)
{
    return a + b;
}
static __forceinline f32 Rest(const f32 &time, const f32 &scale)
{
    return 1.0f - time * scale;
}
static __forceinline f32 Rate(const f32 &time, const f32 &scale)
{
    return time * scale;
}
static __forceinline f32 QuarterSinV(f32 rate)
{
    f32 rad = rate * 1.57079637f;
    return sub_DllUSPassage_000001DC(rad * 40.7436638f);
}
static __forceinline f32 EaseIn(f32 time, const f32 &scale)
{
    return QuarterSin(time * scale);
}
static __forceinline f32 EaseOut(f32 time, const f32 &scale)
{
    return QuarterSin(1.0f - time * scale);
}
static __forceinline f32 GetTime(const Unk_USPassageSeq *self)
{
    return self->m_AC;
}
static __forceinline f32 Advance(f32 *time, f32 step)
{
    f32 prev = *time;
    *time = prev + step;
    return prev;
}
static __forceinline f32 AdvanceR(f32 *time, const f32 &step)
{
    f32 prev = *time;
    *time = prev + step;
    return prev;
}
static __forceinline void SetStep(Unk_USPassageSeq *self, const s32 &step)
{
    self->m_AC = 0.0f;
    self->m_1D = step;
}

static __forceinline bool IsOver(const f32 &time, f32 limit)
{
    return time >= limit;
}

extern "C" void sub_DllUSPassage_000007FC(Unk_USPassageSeq *self)
{
    f32 prev;
    f32 alpha;
    switch (self->m_1D) {
    case 0:
        break;
    case 1:
        {
            Unk_USPassagePosSource *src = sub_DllUSPassage_000001D4(self->m_8);
            Vec3 pos;
            Vec3 target;
            src->GetPos(&pos);
            SetPos(&self->m_78, pos);
            src->GetTarget(&target);
            SetTarget(&self->m_78, target);
            self->m_94 = pos;
            self->m_A0 = data_DllUSPassage_00000010[self->m_1C];
            Unk_USPassageOwner *owner = self->m_8;
            owner->m_1F8 = &self->m_78;
            self->m_AC = 0.0f;
            self->m_1D++;
            break;
        }
    case 2:
        {
            const f32 one = 1.0f;
            self->m_AC += one;
            f32 time = self->m_AC;
            f32 t = QuarterSin(time * 0.0166666675f);
            LerpVec(self->m_78.m_4, self->m_94, self->m_A0, t);
            alpha = MaxF(0.0f, one - self->m_AC * 0.0333333351f);
            SetColor2(self->m_20[1], 0, alpha);
            if (IsOver(self->m_AC, 60.0f)) {
                self->m_1D++;
            }
            break;
        }
    case 3:
        self->m_1D = 4;
        break;
    case 4:
        if (self->m_20[3]) {
            RestartAnim(self->m_20[3]);
        }
        self->m_AC = 0.0f;
        self->m_1D++;
        break;
    case 5:
        {
            if (!self->m_20[3]) {
                self->m_1D = 6;
                break;
            }
            if (IsAnimEnd(self->m_20[3])) {
                self->m_1D++;
            }
            prev = self->m_AC;
            f32 now = 1.0f + prev;
            self->m_AC = now;
            for (u32 i = 0; i < data_DllUSPassage_0000320C[self->m_1C]; i++) {
                const Unk_USPassageEvent &e = data_DllUSPassage_00004B4C[self->m_1C][i];
                f32 frame = e.frame;
                if (prev <= frame && frame < now) {
                    sub_DllUSPassage_00000194(e.id, 0, -1, 0);
                }
            }
            break;
        }
    case 6:
        if (self->m_20[3]) {
            self->m_20[3]->SetVisible(0);
        }
        if (self->m_20[4]) {
            self->m_20[4]->SetVisible(1);
            RestartAnim(self->m_20[4]);
        }
        self->m_1D++;
        break;
    case 7:
        self->m_AC = 0.0f;
        self->m_1D++;
        break;
    case 8:
        {
            const f32 one0 = 1.0f;
            self->m_AC += one0;
            const f32 scale = 0.0166666675f;
            f32 rate = 1.0f - self->m_AC * scale;
            f32 t = QuarterSin(rate);
            LerpVec(self->m_78.m_4, self->m_94, self->m_A0, t);
            if (IsOver(self->m_AC, 60.0f)) {
                self->m_1D++;
            }
            break;
        }
    case 9:
        {
            SetCamera(self->m_8, sub_DllUSPassage_000001D4(self->m_8));
            self->m_1D++;
            break;
        }
    case 10:
        *sub_DllUSPassage_000001E4(&(*self->m_8->m_60->m_1C)->m_13140, 0x414D) = 1;
        self->m_1D++;
        break;
    }
}
