//@flags: fpregNoai
//! DllField:0x0004AAF8 sub_DllField_0004AAF8
#include "types.h"
#include "DllField/Unk_DllField_000493FC.h"

// kept for its caller
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllField_0008026C(float *param_1, float *param_2, float in_s0, float in_s1)
{
    float fVar2;
    fVar2 = -in_s1;
    if (((in_s0 < 0.0) && (0.0 < in_s1)) || ((0.0 < in_s0 && (in_s1 < 0.0)))) {
        float fVar3;
        float fVar1;
        fVar3 = -in_s0;
        if (!(in_s0 < 0.0)) {
            fVar3 = in_s0;
        }
        fVar1 = (0.0 <= in_s1) ? in_s1 : fVar2;
        if (!(fVar3 < fVar1)) {
            *param_2 = fVar2;
            {
                *param_1 = in_s0 - in_s1;
                return;
            }
        }
    } else {
        float fVar3;
        fVar3 = -in_s0;
        if (!(in_s0 < 0.0)) {
            fVar3 = in_s0;
        }
        if (!(in_s1 < 0.0)) {
            fVar2 = in_s1;
        }
        if (!(fVar3 < fVar2)) {
            *param_2 = in_s1;
            *param_1 = in_s0 - in_s1;
            return;
        }
    }
    *param_2 = in_s0;
    *param_1 = 0.0;
    return;
}

typedef Unk_DllField_000493FC_Obj Obj;
typedef Unk_DllField_0004AAF8_State State;
typedef Unk_DllField_0004AAF8_Move Move;
typedef Unk_DllField_0004AAF8_Speed Speed;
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
extern "C" void sub_DllField_00001F88(Obj *obj, Vec3 *v);
extern "C" void sub_DllField_00002250(Obj *obj, Vec3 *in, Vec3 *pos, Vec3 *dir, Vec3 *extra, s32 flag);
extern "C" void sub_DllField_00002200(Obj *obj, Vec3 *v);
extern "C" void sub_DllField_00080090(Query *q, Speed v);
extern "C" void sub_DllField_00081B60(State *self, Vec3 *dst, const Vec3 *src);
extern "C" void sub_DllField_0008A710(Query *q, Query *other);
extern "C" void sub_DllField_0008ADEC(Query *q, Area *out);
extern "C" void sub_DllField_0008F6EC(Query *q, Grid *grid, Map *map);
extern "C" void sub_DllField_00090314(Query *q, Grid *grid, Map *map);

extern "C" u32 sub_DllField_0004AAF8(State *self)
{
    Move *move;
    Map *map = self->m_0->m_8b4->m_18;
    Query query;
    Speed speed;
    Vec3 dir;
    Query next;
    Vec3 normal;
    Vec3 pos;
    Vec3 zero;
    Vec3 start;
    Vec3 extra;
    f32 unused;
    sub_DllField_00001F78(self->m_0, &start);
    sub_DllField_00002250(self->m_0, &start, &pos, &dir, &extra, 1);
    sub_DllField_00081B60(self, &pos, &pos);
    sub_DllField_00001F88(self->m_0, &pos);
    sub_DllField_00001F00(self->m_0, 0x53);
    sub_DllField_00002138(self->m_0);
    move = &self->m_10;
    move->m_0 = 0;
    move->m_2 = 8;
    zero.Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C68(self->m_0, &zero);
    sub_DllField_00000C70(self->m_0, &zero);
    sub_DllField_00090314(&query, map->m_7c, map);
    sub_DllField_00000D08(self->m_0, &query);
    sub_DllField_0008ADEC(&query, &move->m_4);
    f32 scale = self->m_0->m_87c;
    Obj * arg1_0 = self->m_0;
    speed.x = dir.x * scale;
    speed.z = dir.z * scale;
    sub_DllField_00002200(arg1_0, &normal);
    if (normal.x != data_005A573C) {
        sub_DllField_0008026C(&unused, &speed.x, normal.x, speed.x);
    }
    if (normal.z != data_005A573C) {
        sub_DllField_0008026C(&unused, &speed.z, normal.z, speed.z);
    }
    sub_DllField_00080090(&query, speed);
    sub_DllField_0008ADEC(&query, &move->m_30);
    sub_DllField_0008F6EC(&next, map->m_7c, map);
    Query *next_at = &next;
    sub_DllField_0008A710(&query, next_at);
    sub_DllField_000021F0(self->m_0, next_at);
    if (sub_DllField_000013B8(self->m_0) == 0) {
        sub_DllField_00001D68(self->m_0, 0x20);
    }
    if (self->m_c + 1 >= 0) {
        self->m_c++;
    }
    return 1;
}
