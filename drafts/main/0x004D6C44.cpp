//@flags: fpregO2
//! 0x004D6C44 sub_main_004D6C44
#include "types.h"
#include "Unk_RailRec.h"
#include "field_RailLocation_g6t1021.h"
#include "Unk_main_vtable_005DEDE0.h"

static __forceinline u8 ResolveKind(Unk_main_vtable_005DEDE0 *self, field_RailLocation *loc)
{
    Unk_main_vtable_005DEDE0 * self_c = self;
    if (loc->m_kind != 9) {
        return (u8)loc->m_kind;
    }
    Unk_RailRec *rec1;
    Unk_RailRec *rec2;
    Unk_RailVal *val;
    if (sub_main_004D7A00(self_c, reinterpret_cast<Vec4 *>(loc), &rec1, &rec2, &val) != 0) {
        Unk_RailRec *rec = rec1;
        if (rec == 0) {
            rec = rec2;
        }
        if (rec != 0) {
            return rec->GetKind();
        }
    }
    return 9;
}
static __forceinline f32 Height(Unk_main_vtable_005DEDE0 *self, u32 to, f32 wv, f32 zv, u32 from) {
    f32 w;
    f32 z;
    self->vf6(&w, &z, from, to, wv, zv);
    return w;
}
static __forceinline void Amounts(u32 to, Unk_main_vtable_005DEDE0 *self, f32 *w, f32 *z, f32 wv) {
    self->vf6(w, z, 1, to, wv, 9.0f);
}
static __forceinline void GetAmounts(Unk_main_vtable_005DEDE0 *sys, const field_RailLocation &loc, f32 *out1, f32 *out0)
{
    f32 w = Height(sys, 1, loc.m_c, loc.m_8, (u8)loc.m_kind);
    f32 wv = (!(w >= 0.0f)) ? -9.0f : 9.0f;
    Amounts((u8)loc.m_kind, sys, out1, out0, wv);
}
extern "C" u8 sub_main_004D6C44(Unk_main_vtable_005DEDE0 *self, const field_RailLocation *at, f32 *out0, f32 *out1) {
    field_RailLocation loc = *at;
    field_RailLocation* a_72 = &loc;
    u8 kind = ResolveKind(self, a_72);
    loc.m_kind = kind;
    if (kind < 8) {
        GetAmounts(self, loc, out1, out0);
    } else {
        *out0 = 0.0f;
        *out1 = 0.0f;
    }
    return (u8)loc.m_kind;
}
