//@flags: fpreg
//! DllFieldEventSkatePipe:0x0000071C sub_DllFieldEventSkatePipe_0000071C
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "DllFieldEventSkatePipe/Unk_DllFieldEventSkatePipe_WaterFlow.h"

extern "C" s32 sub_DllFieldEventSkatePipe_00000180(Unk_DllField_0008ACC0_Obj *actor);
extern "C" void sub_DllFieldEventSkatePipe_000001F8(s32, Unk_DllField_0008ACC0_Obj *actor, u32 dir);
extern "C" s32 sub_DllFieldEventSkatePipe_00000200(Unk_DllField_0008ACC0_Obj *actor);
extern "C" u32 sub_DllFieldEventSkatePipe_00000238(Unk_DllField_0008ACC0_Obj *actor);
extern "C" s32 sub_DllFieldEventSkatePipe_00000240(u32 a);
extern "C" Unk_SkatePipe_Table *sub_DllFieldEventSkatePipe_00000248(Unk_SkatePipe_World *world);
extern "C" const Unk_SkatePipe_Attr *sub_DllFieldEventSkatePipe_00000250(Unk_DllField_0008ACC0_Obj *actor);
extern "C" void sub_DllFieldEventSkatePipe_00000258(Unk_SkatePipe_Setup *out, u32 a, Unk_DllField_0008ACC0_Elem *map, const Unk_SkatePipe_Attr *attr);
extern "C" void sub_DllFieldEventSkatePipe_00000260(Unk_SkatePipe_Setup *setup);
extern "C" void sub_DllFieldEventSkatePipe_00000268(Unk_DllField_0008ACC0_Obj *actor, Unk_SkatePipe_Setup *setup);
extern "C" Unk_SkatePipe_Entry *sub_DllFieldEventSkatePipe_00000270(Unk_SkatePipe_Table *table, s32 id);
extern "C" Unk_main_Heap *sub_DllFieldEventSkatePipe_00000278(Unk_SkatePipe_EventMgr *mgr);
extern "C" void *sub_DllFieldEventSkatePipe_00000280(u32 size, Unk_main_Heap *heap);
extern "C" Unk_SkatePipe_Event *_ZN33Unk_DllFieldEventSkatePipe_importC2Ev(void *mem, Unk_main_Heap *heap);
extern "C" void sub_DllFieldEventSkatePipe_00000290(Unk_SkatePipe_EventMgr *mgr, Unk_SkatePipe_Event *event);
extern "C" void sub_DllFieldEventSkatePipe_00000298(Unk_SkatePipe_Event *event, Unk_SkatePipe_Table *table, s32 id, Unk_SkatePipe_Entry *entry);
extern "C" void sub_DllFieldEventSkatePipe_000002A0(Unk_SkatePipe_Setup *setup, f32 *x, f32 *z);
extern "C" void sub_DllFieldEventSkatePipe_000002A8(u32 dir, Vec3 *out);
extern "C" void sub_DllFieldEventSkatePipe_000002B0(Unk_DllField_0008ACC0_Obj *actor, Vec3 *v);
extern "C" void sub_DllFieldEventSkatePipe_000002B8(Unk_DllField_0008ACC0_Obj *actor, u32 dir);
extern "C" s32 sub_DllFieldEventSkatePipe_000002C0(Unk_DllField_0008ACC0_Obj *actor, Vec3 *dir, Unk_SkatePipe_Triple *t, f32 a, f32 b);
extern "C" s32 sub_DllFieldEventSkatePipe_00000B6C(Unk_SkatePipe_WaterFlow *self, s32 dir, s8 *out, f32 dx, f32 dz);
extern "C" s32 sub_DllFieldEventSkatePipe_00000D54(Unk_SkatePipe_WaterFlow *self, s32 id);
extern u32 data_005A573C;
extern u32 data_00000B58[];

static __forceinline Unk_SkatePipe_Event *NewEvent(Unk_SkatePipe_EventMgr *mgr)
{
    void *mem = sub_DllFieldEventSkatePipe_00000280(sizeof(Unk_SkatePipe_Event), sub_DllFieldEventSkatePipe_00000278(mgr));
      Unk_SkatePipe_Event *event = 0;
    if (mem) {
        event = _ZN33Unk_DllFieldEventSkatePipe_importC2Ev(mem, sub_DllFieldEventSkatePipe_00000278(mgr));
        event->m_vtable = data_00000B58;
        event->m_18 = 0;
    } else {
        event = 0;
    }
    return event;
}

static __forceinline void SendRequest(Unk_SkatePipe_WaterFlow *self, Unk_SkatePipe_Request req)
{
    if (sub_DllFieldEventSkatePipe_00000200(self->m_20) && !self->m_2E) {
        self->m_2A = req.m_0;
        self->m_2C = req.m_2;
        self->m_2D = req.m_3;
        self->m_2E = 1;
    }
}

static __forceinline void SetXYZ(Vec3 &v, f32 x, f32 y, f32 z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}

static __forceinline void NormalizeVec(Vec3 &v)
{
    f32 inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
      v.x *= inv;
      v.y *= inv;
      v.z *= inv;
}

extern "C" void sub_DllFieldEventSkatePipe_0000071C(Unk_SkatePipe_WaterFlow *self)
{
    Unk_SkatePipe_Entry *entry;
    Vec3 vel;
    Unk_SkatePipe_Table *table;
    if (!sub_DllFieldEventSkatePipe_00000180(self->m_20)) {
        return;
    }
    s32 id = sub_DllFieldEventSkatePipe_00000240(sub_DllFieldEventSkatePipe_00000238(self->m_20));
    table = sub_DllFieldEventSkatePipe_00000248(self->m_18);
    switch (self->m_34) {
    case 0:
        {
            Unk_SkatePipe_Setup setup;
            if (!self->m_42) {
                Unk_DllField_0008ACC0_Elem *map = self->m_20->m_8b4->m_18;
                Unk_SkatePipe_Attr attr(*sub_DllFieldEventSkatePipe_00000250(self->m_20));
                sub_DllFieldEventSkatePipe_00000258(&setup, map->m_7c, map, &attr);
                sub_DllFieldEventSkatePipe_00000260(&setup);
                sub_DllFieldEventSkatePipe_00000268(self->m_20, &setup);
            }
            self->m_42 = 0;
            if (id == 9 || sub_DllFieldEventSkatePipe_00000D54(self, id)) {
                self->m_2F = 1;
                return;
            }
            s32 id_in_2 = id;
            {
                s32 id_in = id_in_2;
                entry = sub_DllFieldEventSkatePipe_00000270(table, id_in);
                if (entry) {
                    Unk_SkatePipe_EventMgr *mgr = self->m_18->m_60->m_18;
                    Unk_SkatePipe_Event *event = NewEvent(mgr);
                    Unk_SkatePipe_WaterFlow * self_in = self;
                    sub_DllFieldEventSkatePipe_00000290(mgr, event);
                    Unk_SkatePipe_Table * table_in = table;
                    Unk_SkatePipe_Event * event_in = event;
                    sub_DllFieldEventSkatePipe_00000298(event_in, table_in, id_in, entry);
                    self_in->m_2F = 1;
                    return;
                }
            }
            self->m_3C = id;
            self->m_34++;
        }
    case 1:
        s8 newDir;
        Unk_SkatePipe_Setup from;
        {
            Unk_DllField_0008ACC0_Elem *map = self->m_20->m_8b4->m_18;
            Unk_SkatePipe_Attr attr(*sub_DllFieldEventSkatePipe_00000250(self->m_20));
            f32 x1, z1, z0, x0;
            Unk_SkatePipe_Setup to;
            sub_DllFieldEventSkatePipe_00000258(&from, map->m_7c, map, &attr);
            sub_DllFieldEventSkatePipe_00000258(&to, map->m_7c, map, &attr);
            Unk_SkatePipe_Setup *to_at = &to;
            sub_DllFieldEventSkatePipe_00000260(to_at);
            sub_DllFieldEventSkatePipe_000002A0(&from, &x0, &z0);
            sub_DllFieldEventSkatePipe_000002A0(to_at, &x1, &z1);
            f32 dx = x1 - x0;
            f32 dz = z1 - z0;
            sub_DllFieldEventSkatePipe_000002A8(self->m_3C, &vel);
            vel.x = dx + vel.x * 18.0f;
            vel.z = dz + vel.z * 18.0f;
            if (sub_DllFieldEventSkatePipe_00000B6C(self, self->m_3C, &newDir, dx, dz)) {
                vel.x = dx;
                vel.z = dz;
                self->m_3C = newDir;
            }
            vel.x *= 0.25f;
            vel.y *= 0.25f;
            vel.z *= 0.25f;
            sub_DllFieldEventSkatePipe_000002B0(self->m_20, &vel);
            sub_DllFieldEventSkatePipe_000002B8(self->m_20, self->m_3C);
            NormalizeVec(vel);
            Unk_SkatePipe_Triple t(data_005A573C);
            Unk_SkatePipe_WaterFlow * self_in_2 = self;
            Unk_DllField_0008ACC0_Obj * arg1_0 = self_in_2->m_20;
            Vec3 * arg1_1 = &vel;
            Unk_SkatePipe_Triple * arg1_2 = &t;
            s32 r_ = sub_DllFieldEventSkatePipe_000002C0(arg1_0, arg1_1, arg1_2, 1.0f, 1.0f);
            self->m_38 = 4;
            sub_DllFieldEventSkatePipe_000001F8(r_, self->m_20, self->m_3C);
            self->m_34++;
        }
    case 2:
        self->m_3E.m_0 = 0x68;
        self->m_3E.m_2 = self->m_3C;
        self->m_3E.m_3 = 1;
        SendRequest(self, self->m_3E);
        if (--self->m_38 <= 0) {
            self->m_34 = 0;
        }
        break;
    }
}
