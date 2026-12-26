//@flags: fpreg
//! DllField:0x0005A3E0 sub_DllField_0005A3E0
#include "types.h"
#include "HeapNew.h"
#include "Pawn/amx.h"
#include "Unk_main_vtable_005DF24C.h"
#include "DllField/Unk_FieldScript.h"
#include "DllField/Unk_DllField_Event0005A3E0.h"
extern "C" Unk_FSSys *sub_DllField_00001048();
extern "C" Unk_DllField_Ret0005A3E0 *sub_DllField_000013E0();
extern "C" Unk_main_Heap *sub_DllField_00000C18(void *owner);
extern "C" void sub_DllField_00000C28(void *owner, Unk_main_vtable_005DF24C *ev);
extern "C" void sub_DllField_00002940(Unk_FSSys *sys);
extern "C" void sub_DllField_00002FE0(Unk_main_vtable_005DF24C *ev, u32 a, u32 b, void *work);

static __forceinline void SetGoods(Unk_main_vtable_005DF24C *e, const u16 & a, const u16 & b, const u16 & c, const u16 & d, const u16 & f, const u16 & g, const u8 &kind = 2)
{
    Unk_main_vtable_005DF24C *e_s = e;
    e_s->m_28c = a;
    e->m_290 = b;
    e->m_294 = c;
    e->m_298 = d;
    e->m_29c = f;
    e->m_2a0 = g;
    e->m_2a4 = kind;
}
static __forceinline Unk_main_vtable_005DF24C *Create(void *owner)
{
    return new (sub_DllField_00000C18(owner)) Unk_main_vtable_005DF24C(sub_DllField_00000C18(owner));
}
static __forceinline void Add(void *owner, Unk_main_vtable_005DF24C *ev, Unk_FSSys *sys)
{
    sub_DllField_00000C28(owner, ev);
    sub_DllField_00002940(sys);
}
static __forceinline void Launch(u16 count, u16 price, u16 id, u16 a, u16 b, u16 c, u16 d, u16 f, u16 g)
{
    Unk_FSSys *first = sub_DllField_00001048();
    Unk_DllField_Ret0005A3E0 *ret = sub_DllField_000013E0();
    void *owner = first->m_sys0C->m_events18;
    void * owner_in = owner;
    void *result = ret->m_90;
    Unk_FSSys *sys = sub_DllField_00001048();
    Unk_main_vtable_005DF24C *ev = Create(owner_in);
    Add(owner_in, ev, sys);
    SetGoods(ev, a, b, c, d, f, g);
    ev->m_24c = id;
    ev->m_250 = 0;
    sub_DllField_00002FE0(ev, count, price, result);
}

extern "C" s32 sub_DllField_0005A3E0(AMX *amx, const cell *params)
{
    s32 kept = 0;
    Launch(params[1], params[2], params[3], params[4], params[5], params[6], params[7], params[8], params[9]);
    return kept;
}
