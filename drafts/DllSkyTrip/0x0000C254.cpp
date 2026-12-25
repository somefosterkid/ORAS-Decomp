//! DllSkyTrip:0x0000C254 sub_DllSkyTrip_0000C254
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllSkyTrip_00000348(s32, int, s32, s32);
extern "C" s32 sub_DllSkyTrip_000003A8(s32);
extern "C" s32 sub_DllSkyTrip_000008B8(s32, int, s32, float);

extern f32 data_DllSkyTrip_00011450[8];

#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFCC.h"

extern "C" void sub_DllSkyTrip_0000C254(Unk_DllSkyTrip_vtable_0000DFCC *arg0) {
    f32 *e;
    f32 vs1;
    s32 *p = static_cast<s32 *>(arg0->m_70);
    s32 n = *p++;
    s32 idx;
    f32 vs0 = 0.005f;
    vs1 = 0.0f;
    arg0->m_80 = vs0;
    arg0->m_84 = vs1;
    s32 m = n - 4;
    if (n == 1) {
        idx = 0;
    } else {
        idx = sub_DllSkyTrip_000003A8(m) + 1;
    }
    e = reinterpret_cast<f32 *>(p) + idx * 2;
    { void * *g_88 = &arg0->m_88; (*(s32 *)&(*g_88)) = (s32) (idx - 1);

    f32 e0 = e[0];
    f32 e1 = e[1];
    f32 *d = data_DllSkyTrip_00011450;
    f32 *b = d + 4;
    Vec3 v;
    v.Set(d[0] + (e0 * b[0]), 0.0f, (f32) (d[1] + (e1 * b[1])));

    M2C_FIELD(&v, s32 *, 4) = (s32) arg0->m_6c;
    M2C_FIELD(&arg0->m_78, s32 *, 0) = M2C_FIELD(&v, s32 *, 0);
    M2C_FIELD(&arg0->m_7c, s32 *, 0) = M2C_FIELD(&v, s32 *, 8);
    M2C_FIELD(&arg0->m_pos, Vec3 *, 0) = v;

    u8 kind = arg0->m_50;
    s32 var_r0_2;
    if (kind == 0) {
        var_r0_2 = 0xA00D1;
        arg0->m_8c = 0xA00D1;
    } else {
        if (kind == 1) {
            var_r0_2 = 0xA00D2;
        } else {
            var_r0_2 = 0xA00C7;
        }
        arg0->m_8c = var_r0_2;
    }
    sub_DllSkyTrip_00000348(var_r0_2, 0, arg0->m_90, 0);
    sub_DllSkyTrip_000008B8(arg0->m_8c, 0, M2C_FIELD(&arg0->m_8c, s32 *, 4), 0.0f); }
}
