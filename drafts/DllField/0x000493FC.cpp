//@flags: fpreg
//! DllField:0x000493FC sub_DllField_000493FC
#include "types.h"
#include "DllField/Unk_DllField_000493FC.h"

typedef Unk_DllField_000493FC_Obj Obj;
typedef Unk_DllField_000493FC_State State;
typedef Unk_DllField_000493FC_Move Move;
typedef Unk_DllField_000493FC_Map Map;
typedef Unk_DllField_000493FC_Grid Grid;
typedef Unk_DllField_000493FC_Query Query;
typedef Unk_DllField_000493FC_Area Area;
typedef Unk_DllField_000493FC_VecInit VecInit;

extern "C" f32 data_005A573C;
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000C30(Obj *obj);
extern "C" void sub_DllField_00000C68(Obj *obj, const Vec3 *v);
extern "C" void sub_DllField_00000C70(Obj *obj, const Vec3 *v);
extern "C" void sub_DllField_00000D08(Obj *obj, Query *q);
extern "C" void sub_DllField_00000D10(Obj *obj, Vec3 *v);
extern "C" s32 sub_DllField_00000D60(Obj *obj, Query *q, void **hit);
extern "C" s32 sub_DllField_000013B8(Obj *obj);
extern "C" s32 sub_DllField_000016E0(void *hit);
extern "C" s32 sub_DllField_000016E8(void *hit);
extern "C" void sub_DllField_00001D68(Obj *obj, u32 v);
extern "C" void sub_DllField_00001F00(Obj *obj, u32 v);
extern "C" void sub_DllField_00001F78(Obj *obj, Vec3 *v);
extern "C" void sub_DllField_00002138(Obj *obj);
extern "C" void sub_DllField_000021F0(Obj *obj, Query *q);
extern "C" void sub_DllField_000021F8(Obj *obj, Vec3 *in, Vec3 *pos, Vec3 *dir, Vec3 *extra, s32 flag);
extern "C" void sub_DllField_00002200(Obj *obj, Vec3 *v);
extern "C" void sub_DllField_00080090(Query *q, f32 x, f32 y);
extern "C" void sub_DllField_0008026C(f32 *out, f32 *value, f32 a, f32 b);
extern "C" void sub_DllField_00081B60(State *self, Vec3 *dst, const Vec3 *src);
extern "C" void sub_DllField_0008A710(Query *q, Query *other);
extern "C" void sub_DllField_0008ADEC(Query *q, Area *out);
extern "C" void sub_DllField_0008F6EC(Query *q, Grid *grid, Map *map);
extern "C" void sub_DllField_00090314(Query *q, Grid *grid, Map *map);

static __forceinline void ResetOffset(Obj *obj, Vec3 *dst, const Vec3 &)
{
    sub_DllField_00000D10(obj, dst);
}

extern "C" u32 sub_DllField_000493FC(State *self)
{
    Map *map = self->m_0->m_8b4->m_18;
    Vec3 start;
    Vec3 pos;
    Vec3 dir;
    Vec3 extra;
    sub_DllField_00001F78(self->m_0, &start);
    sub_DllField_000021F8(self->m_0, &start, &pos, &dir, &extra, 1);
    sub_DllField_00081B60(self, &pos, &pos);
    sub_DllField_00001F00(self->m_0, 0x4a);
    sub_DllField_00002138(self->m_0);
    Move *move = &self->m_10;
    move->m_0 = 0;
    move->m_1 = 9;
    VecInit zero(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C68(self->m_0, &zero);
    sub_DllField_00000C70(self->m_0, &zero);
    Query query;
    sub_DllField_00090314(&query, map->m_7c, map);
    sub_DllField_00000D08(self->m_0, &query);
    sub_DllField_0008ADEC(&query, &move->m_10);
    ResetOffset(self->m_0, &move->m_4, VecInit(0.0f, 0.0f, 0.0f));
    u32 side = sub_DllField_00000C30(self->m_0);
    f32 vx = dir.x * self->m_0->m_87c;
    f32 vz = dir.z * self->m_0->m_87c;
    Vec3 normal;
    sub_DllField_00002200(self->m_0, &normal);
    f32 unused;
    if (normal.x != data_005A573C) {
        f32 *vx_at = &vx;
        f32 *unused_at = &unused;
        sub_DllField_0008026C(unused_at, vx_at, normal.x, vx);
    }
    if (normal.z != data_005A573C) {
        f32 *vz_at = &vz;
        f32 *unused_at_2 = &unused;
        sub_DllField_0008026C(unused_at_2, vz_at, normal.z, vz);
    }
    move->m_3c = vx;
    move->m_40 = vz;
    sub_DllField_00080090(&query, vx, vz);
    Query next;
    sub_DllField_0008F6EC(&next, map->m_7c, map);
    sub_DllField_0008A710(&query, &next);
    sub_DllField_000021F0(self->m_0, &next);
    if (sub_DllField_000013B8(self->m_0) == 0) {
        sub_DllField_00001D68(self->m_0, 0x20);
    }
    void *hit;
    if (sub_DllField_00000D60(self->m_0, &next, &hit) != 0) {
        if (sub_DllField_000016E8(hit) != 0) {
            if (side != 3 && side != 2) {
                move->m_1 = (0.0f <= move->m_3c) ? 3 : 2;
            } else {
                move->m_1 = side;
            }
        } else if (sub_DllField_000016E0(hit) != 0) {
            if (side != 0 && side != 1) {
                if (0.0f <= move->m_40) {
                    move->m_1 = 1;
                } else {
                    move->m_1 = 0;
                }
            } else {
                move->m_1 = side;
            }
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    if (self->m_c + 1 >= 0) {
        self->m_c++;
    }
    return 1;
}
