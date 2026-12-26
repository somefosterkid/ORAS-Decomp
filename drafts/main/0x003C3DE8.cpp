//@flags: fpreg
//! 0x003C3DE8 sub_main_003C3DE8
#include "types.h"
#include <math.h>
#include "MathTypes.h"
#include "Unk_SinCosPair.h"
#include "main/Unk_main_flow_003A84CC_A0.h"
#include "main/Unk_main_flow_003AD7E4_A0.h"
#include "main/Unk_003C31B0.h"
extern const f32 data_005A4314;   // pi
extern const f32 data_005A5714;
extern "C" f32 sub_main_002DBEFC(f32 y, f32 x);   // atan2 in 1/256 turns
extern "C" void sub_main_003A868C(Mtx34 *m);
extern "C" void sub_main_003A8504(Mtx34 *m);
extern "C" void sub_main_003BF56C(Unk_InterestSmall003C31B0 *limits, f32 *yaw, f32 *pitch, f32 *yawRest, f32 *pitchRest);
extern "C" void sub_main_003C39E4(Unk_main_flow_003AD7E4_A0 *self, Unk_main_flow_003A84CC_A0 *node, s32 count, const Vec3 *scale);
extern "C" void sub_main_003C4D04(Unk_main_flow_Playback *channel, f32 *rest, f32 *angle, f32 target, f32 low, f32 high, f32 step);
extern "C" s32 sub_main_004CFB78(const Mtx34 *m, const Vec3 *target, f32 *sin0, f32 *cos0, f32 *sin1, f32 *cos1, s32 flip, s32 useB);
extern "C" s32 sub_main_004CFC68(const Mtx34 *m, const Vec3 *target, f32 *sin0, f32 *cos0, f32 *sin1, f32 *cos1, s32 flip, s32 useB);
extern "C" s32 sub_main_004CFE28(const Mtx34 *m, const Vec3 *target, f32 *sin0, f32 *cos0, f32 *sin1, f32 *cos1, s32 flip, s32 useB);
extern "C" s32 sub_main_004CFF14(const Mtx34 *m, const Vec3 *target, f32 *sin0, f32 *cos0, f32 *sin1, f32 *cos1, s32 flip, s32 useB);
static __forceinline Unk_Interest003C31B0 *GetLink(const Unk_main_flow_Playback *channel, s32 index)
{
    return channel->m_10 ? channel->m_10[index] : 0;
}
static __forceinline void StepTo(f32 *angle, f32 target, f32 step)
{
    f32 from = *angle;
    f32 d = target - from;
    if (step < d) {
        from += step;
    } else if (d < -step) {
        from -= step;
    } else {
        from += d;
    }
    *angle = from;
}
static __forceinline f32 Angle(const Unk_SinCosPair &p)
{
    return sub_main_002DBEFC(p.s, p.c) * 0.024543693f;
}
static __forceinline void Look4CFB78(const Mtx34 *m, const Vec3 *target, Unk_SinCosPair *a, Unk_SinCosPair *b, s32 flip, s32 useB)
{
    sub_main_004CFB78(m, target, &a->s, &a->c, &b->s, &b->c, flip, useB);
}
static __forceinline void Look4CFC68(const Mtx34 *m, const Vec3 *target, Unk_SinCosPair *a, Unk_SinCosPair *b, s32 flip, const s32 &useB)
{
    sub_main_004CFC68(m, target, &a->s, &a->c, &b->s, &b->c, flip, useB);
}
static __forceinline void Look4CFE28(const Mtx34 *m, const Vec3 *target, Unk_SinCosPair *a, Unk_SinCosPair *b, s32 flip, s32 useB)
{
    sub_main_004CFE28(m, target, &a->s, &a->c, &b->s, &b->c, flip, useB);
}
static __forceinline void Look4CFF14(const Mtx34 *m, const Vec3 *target, Unk_SinCosPair *a, Unk_SinCosPair *b, s32 flip, s32 useB)
{
    sub_main_004CFF14(m, target, &a->s, &a->c, &b->s, &b->c, flip, useB);
}
static __forceinline void CopyRow(Unk_main_flow_Row34 *d, const Unk_main_flow_Row34 *s)
{
    f32 w = s->w;
    d->v = s->v;
    d->w = w;
}
static __forceinline void CopyMtx(Mtx34 *m, const Unk_main_flow_Row34 *s)
{
    Unk_main_flow_Row34 *d = static_cast<Unk_main_flow_Row34 *>(static_cast<void *>(m));
    CopyRow(&d[0], &s[0]);
    CopyRow(&d[1], &s[1]);
    CopyRow(&d[2], &s[2]);
}
// the joints below the channel's first link follow it
static __forceinline void UpdateJoints(Unk_main_flow_003AD7E4_A0 *self, const Unk_main_flow_Playback *const &channel, const Vec3 *const &scale)
{
    if (self->m_dc == 0) {
        Unk_Interest003C31B0 *first = GetLink(channel, 0);
        if (first != 0) {
            sub_main_003C39E4(self, first->m_c, first->m_c->m_c6, scale);
        }
    }
}
static __forceinline bool Ask1(Unk_main_flow_Playback *channel) {
    if (channel->m_c == 0) {
        return true;
    }
    return false;
}

// turns the look-at links of every channel towards their target, or lets them fade back
extern "C" void sub_main_003C3DE8(Unk_main_flow_003AD7E4_A0 *self, const Vec3 *scale, f32 t) {
    Unk_main_flow_Playback *channel;
    s32 i;
    const Vec3 *target;
    f32 frames;
    f32 frame;
    f32 end;
    f32 keep;
    s32 k;
    Unk_Interest003C31B0 *link;
    s32 j;
    Unk_main_flow_003A84CC_A0 *joint;
    s32 useB;
    f32 yaw;
    f32 yawRest;
    f32 pitch;
    f32 pitchRest;
    Unk_InterestSmall003C31B0 *limits;
    f32 step;
    s32 kept = 1;
    channel = self->m_d8;
    for (i = 0; i < self->m_14b; i++, channel++) {
        if (channel->m_23) {
            channel->m_14 = 0.125f;
            channel->m_21 = 0;
            if (!Ask1(channel)) {
                channel->m_18 = 0.0f;
                float const &c0 = 8.0f; channel->m_1c = c0;
            }
            channel->m_c = 0;
            channel->m_22 = 0;
            channel->m_23 = 0;
        }
        target = channel->m_c;
        if (target == 0) {
            if (self->m_14a) {
                continue;
            } else {
                frames = self->m_20 * t;
            }
            frame = channel->m_18;
            end = channel->m_1c;
            if (frame < end) {
                keep = 1.0f - (frame + 1.0f) / (end + 1.0f);
                for (k = 0; k < channel->m_20; k++) {
                    link = GetLink(channel, k);
                    link->m_pos.m_0 *= keep;
                    link->m_pos.m_4 *= keep;
                    link->m_pos.m_8 *= keep;
                }
                channel->m_18 = frame + frames;
                channel->m_21 = 1;
                UpdateJoints(self, channel, scale);
            } else {
                channel->m_21 = 0;
            }
        } else {
            channel->m_21 = 1;
            j = channel->m_20 - 1;
            link = GetLink(channel, j);
            if (link == 0) {
                continue;
            }
            {
                joint = link->m_c;
                if ((self->m_14d || self->m_14c)) {
                    useB = 1;
                } else {
                    useB = 0;
                }
                Unk_SinCosPair dir[2];
                switch (link->m_10->m_0) {
                case 4:
                    Look4CFB78(&joint->m_30, target, &dir[1], &dir[0], 0, useB);
                    break;
                case 2:
                case 6:
                    Look4CFE28(&joint->m_30, target, &dir[1], &dir[0], 0, useB);
                    break;
                case 5:
                case 9:
                    Look4CFF14(&joint->m_30, target, &dir[1], &dir[0], 0, useB);
                    break;
                case 8:
                    {
                        Mtx34 m;
                        CopyMtx(&m, joint->m_30p);
                        sub_main_003A868C(&m);
                        Look4CFC68(&m, target, &dir[1], &dir[0], kept, useB);
                        break;
                    }
                case 10:
                    {
                        Mtx34 m;
                        CopyMtx(&m, joint->m_30p);
                        sub_main_003A8504(&m);
                        Look4CFE28(&m, target, &dir[1], &dir[0], 1, useB);
                        break;
                    }
                case 3:
                case 7:
                default:
                    Look4CFC68(&joint->m_30, target, &dir[1], &dir[0], 1, useB);
                }
                yaw = Angle(dir[1]);
                if (channel->m_22 || fabsf(yaw) < data_005A4314 - data_005A5714) {
                    yawRest = yaw;
                    pitch = Angle(dir[0]);
                    pitchRest = pitch;
                    while (link != 0 && j >= 0) {
                        limits = link->m_10;
                        step = self->m_14a ? data_005A4314 : limits->m_4;
                        if (channel->m_14 > 1.0f) {
                            step *= channel->m_14;
                        }
                        switch (limits->m_0) {
                        case 1:
                        case 8:
                            sub_main_003C4D04(channel, &yawRest, &link->m_pos.m_0, yawRest, limits->m_8, limits->m_c, step);
                            break;
                        case 6:
                        case 10:
                            sub_main_003C4D04(channel, &yawRest, &link->m_pos.m_4, yawRest, limits->m_8, limits->m_c, step);
                            break;
                        case 7:
                        case 9:
                            sub_main_003C4D04(channel, &yawRest, &link->m_pos.m_8, yawRest, limits->m_8, limits->m_c, step);
                            break;
                        case 2:
                            sub_main_003BF56C(limits, &yaw, &pitch, &yawRest, &pitchRest);
                            StepTo(&link->m_pos.m_4, yaw, step);
                            StepTo(&link->m_pos.m_8, pitch, step);
                            yaw = yawRest;
                            pitch = pitchRest;
                            break;
                        case 3:
                            sub_main_003BF56C(limits, &yaw, &pitch, &yawRest, &pitchRest);
                            StepTo(&link->m_pos.m_0, yaw, step);
                            StepTo(&link->m_pos.m_8, pitch, step);
                            yaw = yawRest;
                            pitch = pitchRest;
                            break;
                        case 4:
                            sub_main_003BF56C(limits, &yaw, &pitch, &yawRest, &pitchRest);
                            StepTo(&link->m_pos.m_0, yaw, step);
                            StepTo(&link->m_pos.m_4, pitch, step);
                            yaw = yawRest;
                            pitch = pitchRest;
                            break;
                        case 5:
                            sub_main_003BF56C(limits, &yaw, &pitch, &yawRest, &pitchRest);
                            StepTo(&link->m_pos.m_8, yaw, step);
                            StepTo(&link->m_pos.m_4, pitch, step);
                            yaw = yawRest;
                            pitch = pitchRest;
                            break;
                        }
                        j--;
                        link = GetLink(channel, j);
                    }
                }
                UpdateJoints(self, channel, scale);
            }
        }
    }
    self->m_14a = 0;
}
