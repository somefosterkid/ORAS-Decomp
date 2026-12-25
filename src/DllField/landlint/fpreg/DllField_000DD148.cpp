//@flags: fpreg
//! DllField:0x000DD148 sub_DllField_000DD148
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_000DD148.h"
#include "DllField/FieldEventTurn.h"
#include "DllField/sub_DllField_00003908.h"
#include "DllField/sub_DllField_00000BE8.h"
#include "DllField/FieldSlide.h"
#include "proto/sub_DllField_00000D98.h"
#include "DllField/Unk_DllField_0009224C.h"
#include "DllField/sub_DllField_00000B70.h"
#include "DllField/sub_DllField_00001F58.h"
#include "DllField/sub_DllField_0003AC84.h"
#include "glob/Unk_data_DllField_00142190.h"



extern Unk_data_DllField_00142190 data_DllField_00142190;

static __forceinline f32 LengthSq(const Vec3 &v) {
    f32 x = v.x;
    f32 sum = x * x;
    f32 y = v.y;
    f32 z = v.z;
    sum += y * y;
    sum += z * z;
    return sum;
}

static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline f32 Acos(f32 x) {
    if (x >= 1.0f) {
        return 0.0f;
    }
    if (x <= -1.0f) {
        return data_005A5730;
    }
    return sub_DllField_00001710(x);
}

static __forceinline bool IsUnder(f32 a, f32 b) {
    return a < b;
}

extern "C" s32 sub_DllField_000DD148(void *self, void *work, void *param, void *owner) {
    Unk_DllField_000DD148_Actor *actor = (Unk_DllField_000DD148_Actor *)work;
    Unk_DllField_000DD148_Ctx *ctx = (Unk_DllField_000DD148_Ctx *)param;
    void *model = owner;
    s32 isFar = 0;
    s32 a = ctx->m_0c;
    s32 kind = 0;
    Vec3 dir;
    Vec3 vel;
    Vec3 result;
    Mtx33f m;
    if (sub_DllField_00003908(sub_DllField_00000BE8(model)) == 7) {
    Vec3 pos;
        sub_DllField_00002EC8(model, &pos);
        if (LengthSq(pos) > data_DllField_00142190.m_08 + 1.65306115f) {
            isFar = 1;
        }
    }
    sub_DllField_000038E8(model, &dir);
    sub_DllField_00000D98(model, &vel.x);
    dir.y = 0.0f;
    sub_DllField_0009224C(&dir, &dir);
    f32 angle = Acos(Dot(dir, actor->m_68));
    f32 side = dir.z * actor->m_68.x - dir.x * actor->m_68.z;
    if (side == 0.0f && IsUnder(angle, 0.0f)) {
        kind = 2;
    } else if (angle > 0.17453292f) {
        if (angle <= 1.74532926f) {
            kind = 1;
        } else {
            kind = 2;
        }
    }
    f32 turn = -angle;
    if (side < 0.0f) {
        turn = -turn;
    }
    if (kind == 2) {
        actor->m_64 = turn;
    } else {
        turn *= 0.3f;
        actor->m_64 = turn;
    }
    if (side == 0.0f) {
        result = dir;
    } else {
    f32 c, s;
        sub_DllField_00000B70(&s, &c, turn * 40.743664f);
        m.m[0][0] = c;
        m.m[0][1] = 0.0f;
        m.m[0][2] = s;
        m.m[1][0] = 0.0f;
        m.m[1][1] = 1.0f;
        m.m[1][2] = 0.0f;
        m.m[2][0] = -s;
        m.m[2][1] = 0.0f;
        m.m[2][2] = c;
        sub_DllField_00000B80(&result, &m, &actor->m_68);
        sub_DllField_0009224C(&result, &result);
    }
    actor->m_68 = result;
    dir.x = 0.0f;
    f32 rx = result.x;
    f32 rz = result.z;
    dir.y = sub_DllField_00001F58(rx, rz) * 0.0245436933f;
    dir.z = 0.0f;
    sub_DllField_0003AC84(actor, a, isFar, kind, &dir, &vel);
    return 0;
}
