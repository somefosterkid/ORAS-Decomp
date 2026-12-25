//@flags: fpreg
//! DllField:0x00081718 sub_DllField_00081718
#include "types.h"
#include <math.h>
#include "DllField/FieldEventState.h"
#include "DllField/FieldMoveActorModel.h"
extern "C" f32 data_005A573C[];

extern "C" {
void sub_DllField_00002200(FieldMoveActor *model, Vec3 *out);
FieldMoveQuery *sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
void sub_DllField_00000D08(FieldMoveActor *model, FieldMoveQuery *query);
void sub_DllField_00000DC0(FieldMoveActor *model, FieldMoveQuery *query);
void sub_DllField_0008A7D8(FieldMoveQuery *query, s32 *a, s32 *b);
void sub_DllField_00000C68(FieldMoveActor *model, const Vec3 *v);
void sub_DllField_00000C70(FieldMoveActor *model, const Vec3 *v);
void sub_DllField_00002EC8(FieldMoveActor *model, Unk_DllField_0009224C *out);
void sub_DllField_000043A0(FieldMoveActor *model, const Vec3 *v);
bool sub_DllField_00000E80(FieldMoveActor *model, u32 mask);
void sub_DllField_00000D98(FieldMoveActor *model, FieldMoveQuery *query);
bool sub_DllField_00080170(FieldMoveQuery *req, FieldMoveQuery *attr, f32 x, f32 z);
void sub_DllField_0008026C(f32 *out, f32 *value, f32 target, f32 current);
bool sub_DllField_00080090(FieldMoveQuery *req, f32 x, f32 z);
void sub_DllField_0008A710(FieldMoveQuery *req, FieldMoveQuery *out);
void sub_DllField_000021F0(FieldMoveActor *model, FieldMoveQuery *query);
FieldMoveAttr *sub_DllField_00000BE0(FieldMoveActor *model);
f32 sub_DllField_000013F8(FieldMoveActor *model);
bool sub_DllField_00001A90(FieldMoveQuery *a, FieldMoveQuery *b, f32 range);
bool sub_DllField_00001A98(FieldMoveActor *model, FieldMoveQuery *a, FieldMoveQuery *b);
bool sub_DllField_000013B8(FieldMoveActor *model);
void sub_DllField_00001D68(FieldMoveActor *model, u32 mask);
void sub_DllField_00081B60(FieldEventState *self, Unk_DllField_0009224C *dst, const Unk_DllField_0009224C *src);
void sub_DllField_00001F98(FieldMoveActor *model, const Unk_DllField_0009224C *pos);
}

static inline void AddVec(Vec3 *o, const Vec3 *p, const Vec3 *q) {
    f32 x = p->x + q->x;
    const Vec3 * p_in = p;
    f32 y = p_in->y + q->y;
    f32 z = p_in->z + q->z;
    o->x = x;
    o->y = y;
    o->z = z;
}

static inline f32 LenSq(const Unk_DllField_0009224C &v) {
    f32 z = v.z;
    f32 y = v.y;
    return ((f32) (v.x)) * ((f32) (v.x)) + y * y + z * z;
}

static inline void Normalize(Unk_DllField_0009224C *v) {
    sub_DllField_0009224C(v, v);
}

static inline void StepTo(f32 *out, f32 *value, f32 target) {
    sub_DllField_0008026C(out, value, target, *value);
}

extern "C" void sub_DllField_00081718(FieldEventState *self, u16 id, Vec3 *a, Vec3 *b, Vec3 *c, u8 flag) {
    FieldMoveQuery req;
    FieldEventMotionStep *step = &self->m_motion;
    FieldMoveMapData *map = static_cast<FieldMoveActor *>(self->m_0)->m_8b4->m_18;
    step->m_id = id;
    step->m_2 = 0;
    step->m_4 = 0;
    step->m_5 = flag;
    Unk_DllField_0009224C move;
    Vec3 cur;
    sub_DllField_00002200(static_cast<FieldMoveActor *>(self->m_0), &cur);
    if (cur.x != data_005A573C[0]) {
        step->m_hasX = 1;
        (&self->m_motion)->m_x = cur.x;
    } else {
        step->m_hasX = 0;
        step->m_x = 0.0f;
    }
    if (cur.z != data_005A573C[0]) {
        step->m_hasZ = 1;
        step->m_z = cur.z;
    } else {
        step->m_hasZ = 0;
        step->m_z = 0.0f;
    }
    f32 dummy;
    FieldMoveQuery result;
    sub_DllField_00090314(&req, map->m_7C, map);
    sub_DllField_0008F6EC(&result, map->m_7C, map);
    sub_DllField_00000D08(static_cast<FieldMoveActor *>(self->m_0), &req);
    sub_DllField_00000DC0(static_cast<FieldMoveActor *>(self->m_0), &result);
    s32 first;
    s32 second;
    sub_DllField_0008A7D8(&result, &first, &second);
    step->m_10 = first;
    step->m_12 = second;
    Vec3 from;
    {
        AddVec(&from, a, b);
        sub_DllField_00000C68(static_cast<FieldMoveActor *>(self->m_0), &from);
    }
    sub_DllField_00000C70(static_cast<FieldMoveActor *>(self->m_0), b);
    sub_DllField_00002EC8(static_cast<FieldMoveActor *>(self->m_0), &move);
    if (sqrtf(LenSq(move)) == 0.0f) {
        sub_DllField_000043A0(static_cast<FieldMoveActor *>(self->m_0), b);
        sub_DllField_00002EC8(static_cast<FieldMoveActor *>(self->m_0), &move);
    }
    step->m_stepX = move.x * static_cast<FieldMoveActor *>(self->m_0)->m_87c;
    step->m_stepZ = move.z * static_cast<FieldMoveActor *>(self->m_0)->m_87c;
    FieldMovePair dir;
    {
        dir.x = step->m_stepX * (f32)step->m_id;
        dir.y = step->m_stepZ * (f32)step->m_id;
        if (sub_DllField_00000E80(static_cast<FieldMoveActor *>(self->m_0), 0x4000000)) {
            FieldMoveQuery attr;
            sub_DllField_00000D98(static_cast<FieldMoveActor *>(self->m_0), &attr);
            if (step->m_hasX) {
                dir.x = step->m_x;
                dummy = 0.0f;
            }
            if (step->m_hasZ) {
                dir.y = step->m_z;
                dummy = 0.0f;
            }
            sub_DllField_00080170(&req, &attr, dir.x, dir.y);
        } else {
            if (step->m_hasX) {
                StepTo(&dummy, &dir.x, step->m_x);
            }
            if (step->m_hasZ) {
                StepTo(&dummy, &dir.y, step->m_z);
            }
            sub_DllField_00080090(&req, dir.x, dir.y);
        }
    }
    sub_DllField_0008A710(&req, &result);
    sub_DllField_000021F0(static_cast<FieldMoveActor *>(self->m_0), &result);
    if (step->m_5) {
        FieldMoveQuery ground;
        FieldMoveQuery ahead;
        sub_DllField_00090314(&ahead, map->m_7C, map);
        sub_DllField_00090314(&ground, map->m_7C, map);
        if (!(sub_DllField_00000BE0(static_cast<FieldMoveActor *>(self->m_0))->m_0 != 1 && sub_DllField_00001A90(&result, &ahead, sub_DllField_000013F8(static_cast<FieldMoveActor *>(self->m_0))) && sub_DllField_00001A98(static_cast<FieldMoveActor *>(self->m_0), &ahead, &ground))) {
            step->m_1c = sub_DllField_000013F8(static_cast<FieldMoveActor *>(self->m_0));
            step->m_20 = sub_DllField_000013F8(static_cast<FieldMoveActor *>(self->m_0));
        } else {
            f32 speed = sub_DllField_000013F8(static_cast<FieldMoveActor *>(self->m_0));
            step->m_1c = speed;
            step->m_20 = ground.m_10;
        }
    }
    if (!sub_DllField_000013B8(static_cast<FieldMoveActor *>(self->m_0))) {
        sub_DllField_00001D68(static_cast<FieldMoveActor *>(self->m_0), 0x20);
    }
    if (LenSq(move) != 0.0f) {
        Normalize(&move);
        sub_DllField_00081B60(self, &move, &move);
        sub_DllField_00001F98(static_cast<FieldMoveActor *>(self->m_0), &move);
    }
    {
        Vec3 to;
        AddVec(&to, c, b);
        sub_DllField_00000C68(static_cast<FieldMoveActor *>(self->m_0), &to);
    }
    sub_DllField_00001D68(static_cast<FieldMoveActor *>(self->m_0), 0x20000000);
    if (self->m_c + 1 >= 0) {
        self->m_c++;
    }
}
