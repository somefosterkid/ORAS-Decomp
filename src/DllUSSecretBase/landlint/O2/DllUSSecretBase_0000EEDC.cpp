//@flags: O2
//! DllUSSecretBase:0x0000EEDC sub_DllUSSecretBase_0000EEDC
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_000123A4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! DllUSSecretBase:0x0000EEDC sub_DllUSSecretBase_0000EEDC
static inline void sub_DllUSSecretBase_0000EEDC_sum(Vec3 *v, f32 x0, f32 x1, f32 y0, f32 y1, f32 z0, f32 z1)
{
    f32 x = x0 + x1;
    f32 y = y0 + y1;
    f32 z = z0 + z1;
    v->x = x;
    v->y = y;
    v->z = z;
}
extern "C" void sub_DllUSSecretBase_0000EEDC(Unk_DllUSSecretBase_vtable_000123A4 *p, Vec3 *out)
{
  Vec3 * out_l = out;
  Unk_DllUSSecretBase_vtable_000123A4 * p_l = p;
    Vec3 *out_s2 = out_l;
    sub_DllUSSecretBase_0000EEDC_sum(out_l, p_l->m_0c, p_l->m_18, p_l->m_10, p_l->m_1c, p_l->m_14, p_l->m_20);
    Vec3 *out_l_s = out_l;
  out_l_s->x += p_l->m_24;
    out_s2->y += p_l->m_28;
    Vec3 *out_s = out_s2;
    out_s->z += p_l->m_2c;
}
