//@flags: fpreg
//! DllField:0x00064E10 sub_DllField_00064E10
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_00064E10.h"

extern "C" void sub_DllField_00002EC8(void *model, Vec3 *out);
extern "C" u32 sub_DllField_00075C1C(Unk_DllField_00064E10_Rec *rec, FieldMoveActor *actor);
extern "C" bool sub_DllField_00000E80(void *model, u32 mask);
extern "C" void sub_DllField_000038B8(void *model, Mtx33f *out);
extern "C" void sub_DllField_0008FA40(Mtx33f *out, Mtx33f *in);
extern "C" void sub_DllField_00000B80(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" void *sub_DllField_00000C00(FieldMoveActor *actor);
extern "C" s32 sub_DllField_000038E0(void *p);
extern "C" u32 sub_DllField_00000C30(FieldMoveActor *actor);
extern "C" s32 sub_DllField_00065268(Unk_DllField_00064E10_Self *self, Unk_DllField_00064E10_Rec *rec, s32 arg2);
extern "C" u32 sub_DllField_000021A0(FieldMoveActor *actor);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_000038E8(void *model, Vec3 *pos);
extern "C" f32 sub_DllField_00001728(f32 x);
extern "C" u32 data_DllField_000F3318[8][8];

static __forceinline f32 Length(Vec3 v)
{
    f32 xx = v.x * v.x;
    return sqrtf(xx + v.y * v.y + v.z * v.z);
}

static __forceinline s32 CheckHit(Unk_DllField_00064E10_Self *self, Unk_DllField_00064E10_Rec *rec, s32 arg2)
{
    u32 current = sub_DllField_00000C30(self->m_C);
    u32 hit = sub_DllField_00075C1C(rec, self->m_C);
    if (hit != 9) {
        if (hit != current) {
            return 0xE;
        }
        return sub_DllField_00065268(self, rec, arg2);
    }
    if (self->m_14 != 0) {
        return 1;
    }
    return 0;
}

extern "C" s32 sub_DllField_00064E10(Unk_DllField_00064E10_Self *self, Unk_DllField_00064E10_Rec *rec, s32 arg2, u32 *out)
{
    Vec3 velocity;
    Mtx33f mtx;
    Vec3 dir;
    Unk_DllField_00064E10_Self * self_in_2 = self;
    s32 arg2_in = arg2;
    sub_DllField_00002EC8(self_in_2->m_C, &velocity);
    Unk_DllField_00064E10_Self * self_in = self;
    f32 speed = Length(velocity);
    FieldMoveActor * h2 = self->m_C;
    u32 hit = sub_DllField_00075C1C(rec, h2);
    FieldMoveActor *actor = self_in->m_C;
    if (rec->m_0 != 9 && sub_DllField_00000E80(actor, 0x04000000)) {
        sub_DllField_000038B8(actor, &mtx);
        sub_DllField_0008FA40(&mtx, &mtx);
        sub_DllField_00000B80(&dir, &mtx, &rec->m_8);
    } else {
        Vec3 h1 = rec->m_8;
        dir = h1;
    }
    void *state = sub_DllField_00000C00(self_in->m_C);
    if (rec->m_0 == 9) {
        Unk_DllField_00064E10_Self * h3 = self_in;
        if (h3->m_18 == 0xD) {
            return CheckHit(h3, rec, arg2_in);
        }
        if (Length(velocity) > 0.0f) {
            if (sub_DllField_000038E0(state)) {
                return 1;
            }
            s32 h4 = 0xA;
            return h4;
        }
        return CheckHit(self_in, rec, arg2_in);
    } else {
        if (sub_DllField_000038E0(state)) {
            if (speed <= 3.07142854f) {
                return 0xD;
            }
            if (out) {
                *out = 0;
            }
            return 9;
        }
    }
    u32 ground = sub_DllField_000021A0(self_in->m_C);
    if (ground >= 8) {
        sub_DllField_00000330(0, 0, 0);
        ground = 0;
    }
    if (hit >= 8) {
        sub_DllField_00000330(0, 0, 0);
        hit = 0;
    }
    s32 result = 2;
    u32 kind = data_DllField_000F3318[ground][hit];
    if (out) {
        *out = kind;
    }
    if (self_in->m_1C == 0) {
        if (kind <= 1) {
            Vec3 pos;
            sub_DllField_000038E8(self_in->m_C, &pos);
            f32 h0 = dir.z;
            f32 dot = pos.x * dir.x + pos.y * dir.y + pos.z * h0;
            if (kind == 1 || dot <= sub_DllField_00001728(9.95555592f)) {
                if (speed >= 2.5f) {
                    result = 0xB;
                }
            }
        } else if (kind == 2) {
            if (speed >= 2.5f) {
                result = 0xB;
            }
        }
    }
    if (kind >= 3 && speed >= 1.0f) {
        if (rec->m_2 != 5) {
            result = 9;
        } else {
            result = 0xC;
        }
    }
    if (rec->m_2 == 3 || rec->m_2 == 1 || rec->m_2 == 2) {
        result = 2;
    } else if (result == 2) {
        f32 s = speed < 0.6f ? 0.6f : speed;
        if (rec->m_2 == 4 || rec->m_2 == 5) {
            return 7;
        }
        if (s <= rec->m_14 * 5.0f) {
            result = 6;
        } else if (s <= rec->m_14 * 6.4f) {
            if (self_in->m_18 == 6 || self_in->m_18 == 7) {
                result = 6;
            }
        } else if (self_in->m_54 <= 0 && rec->m_14 * 5.0f <= s) {
            if (speed - 0.6f > 0.1f) {
                result = 8;
            } else {
                result = 1;
            }
        }
    }
    return result;
}
