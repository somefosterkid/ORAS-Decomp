//@flags: fpreg
// field::EventMapChangeAndDemoCall from a script command
//! DllField:0x0005AA68 sub_DllField_0005AA68
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_Placement_00003028.h"
#include "DllField/Unk_DllField_Event_005DF4A8.h"

extern "C" Unk_main_Heap *sub_DllField_00000C18(void *owner);
extern "C" Unk_DllField_System_0005AA68 *sub_DllField_00001048(void);
extern "C" void sub_DllField_00002940(Unk_DllField_System_0005AA68 *sys);
extern "C" void sub_DllField_00002A58(Unk_DllField_System_0005AA68 *sys, Unk_DllField_Event_005DF4A8 *ev);
extern "C" void sub_DllField_00002A60(Unk_DllField_System_0005AA68 *sys);
extern "C" void sub_DllField_00003028(Unk_DllField_Event_005DF4A8 *ev, Unk_DllField_World_0005AA68 *world, u16 id,
                                      const Unk_DllField_Placement_00003028 *place, u8 kind, s32 a5, s32 value, u8 mode);

static __forceinline Vec3 MakeVec3(f32 x, f32 y, f32 z)
{
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

static __forceinline void InitPlace(Unk_DllField_Placement_00003028 *p, const Vec3 &src)
{
    p->m_0 = 0;
    p->m_4 = MakeVec3(src.x, src.y, src.z);
    p->m_14 = Vec3Init(0.0f, 0.0f, 1.0f);
    p->m_20 = Vec3Init(0.0f, 1.0f, 0.0f);
}

static __forceinline void Center(Vec3 &v)
{
    v.x += 9.0f;
    v.z += 9.0f;
}

extern "C" s32 sub_DllField_0005AA68(AMX *amx, const cell *params)
{
    Unk_DllField_System_0005AA68 *sys = sub_DllField_00001048();
    u16 id = (u16)params[1];
    Unk_DllField_World_0005AA68 *world = sys->m_0c;
    void *owner = world->m_18;
    Vec3Init pos((f32)(params[2] * 18), (f32)params[3], (f32)(params[4] * 18));
    u8 kind = (u8)params[5];
    s32 value = params[6];
    u8 mode = (u8)params[7];
    Center(pos);
    Unk_DllField_Placement_00003028 place;
    InitPlace(&place, pos);
    Unk_DllField_Event_005DF4A8 *ev = new (sub_DllField_00000C18(owner)) Unk_DllField_Event_005DF4A8(sub_DllField_00000C18(owner));
    sub_DllField_00003028(ev, world, id, &place, kind, 1, value, mode);
    sub_DllField_00002A58(sys, ev);
    sub_DllField_00002A60(sys);
    sub_DllField_00002940(sys);
    return 0;
}
