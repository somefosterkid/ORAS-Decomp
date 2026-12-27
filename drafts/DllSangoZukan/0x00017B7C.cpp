//! DllSangoZukan:0x00017B7C sub_DllSangoZukan_00017B7C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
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

extern "C" u8 *sub_DllSangoZukan_000002E0(void* set, u32 idx);
extern "C" s32 sub_DllSangoZukan_00000350(...);
extern "C" s32 sub_DllSangoZukan_00017DC8(Unk_DllSangoZukan_vtable_00030B40 *self);
extern "C" s32 sub_DllSangoZukan_00017EC8(Unk_DllSangoZukan_vtable_00030B40 *self);
extern "C" s32 sub_DllSangoZukan_00018028(Unk_DllSangoZukan_vtable_00030B40 *self);
extern "C" s32 sub_DllSangoZukan_00018838(Unk_DllSangoZukan_vtable_00030B40 *self);

extern u32 data_DllSangoZukan_0002CBE8[];
extern u32 data_DllSangoZukan_0002CCB0[];

static inline void TwinHeld(Unk_DllSangoZukan_vtable_00030B40 * arg0, s32 changed, int kHeld)
{
    if (changed != kHeld) {
        sub_DllSangoZukan_00018838(arg0);
        return;
    }
}

static __forceinline f32 Value1(const f32 &val_1, s32 val_4, s32 rhs_1) { f32 r = val_1 - ( f32 ) ( val_4 * rhs_1 ); return r; }
extern "C" void sub_DllSangoZukan_00017B7C(Unk_DllSangoZukan_vtable_00030B40 * arg0, s32 arg2) {
    s32 val_3;
    u8 *base = (u8 *)arg2;
    s32 span;
    u8 * h0 = base;
    if (arg0->m_54 == 5) {
        u8 *a = sub_DllSangoZukan_000002E0(arg0->m_30, 0xFE);
        {
            f32 z = (*(&M2C_FIELD(a, f32 *, 0x30)));
            f32 x = M2C_FIELD(a, f32 *, 0x28);
            s32 val_2 = M2C_FIELD(h0, s32 *, 0x1F4);
            {
                f32 y = (*(&arg0->m_254)) - (f32)(val_2 * (s32)arg0->m_250);
                u8 *b = sub_DllSangoZukan_000002E0(arg0->m_30, 0xFE);
                span = 8;
                M2C_FIELD(b, f32 *, 0x28) = x;
                f32 h6 = y;
                M2C_FIELD(b, f32 *, 0x2C) = h6;
                M2C_FIELD(b, f32 *, 0x30) = z;
                u8 h5 = M2C_FIELD(b, u8 *, 0xB7);
                val_2 = h5 & 0xCF;
                M2C_FIELD(b, u8 *, 0xB7) = (u8)(val_2);
            }
        }
    } else {
        u8 *a = sub_DllSangoZukan_000002E0(arg0->m_30, 0xFD);
        u8 * h3 = a;
        f32 x = M2C_FIELD(h3, f32 *, 0x28);
        f32 h2 = arg0->m_254;
        f32 z = M2C_FIELD(h3, f32 *, 0x30);
        f32 y = Value1(h2, M2C_FIELD(h0, s32 *, 0x1F4), ((s32)arg0->m_250));
        u8 *b = sub_DllSangoZukan_000002E0(arg0->m_30, 0xFD);
        span = 0xA;
        M2C_FIELD(b, f32 *, 0x2C) = y;
        M2C_FIELD(b, f32 *, 0x28) = x;
        M2C_FIELD(b, f32 *, 0x30) = z;
        {
            *(&M2C_FIELD(b, u8 *, 0xB7)) = (u8)(M2C_FIELD(b, u8 *, 0xB7) & 0xCF);
        }
    }
    u32 st = arg0->m_54;
    Unk_DllSangoZukan_vtable_00030B40 * arg0_in_2 = arg0;
    if (st == 5) {
        sub_DllSangoZukan_00017EC8(arg0_in_2);
    } else if (st == 2 || st == 3) {
        sub_DllSangoZukan_00017DC8(arg0_in_2);
    } else {
        sub_DllSangoZukan_00018028(arg0_in_2);
    }
    u32 mode = arg0->m_244;
    if (mode != 0 && mode != 1) {
        return;
    }
    s32 cur = M2C_FIELD(h0, s32 *, 0x1F4);
    s32 next = cur + 1;
    s32 mx = (cur + span) - 2;
    {
        s32 lim = M2C_FIELD(h0, s32 *, 0x1F0);
        if (lim < next) {
            M2C_FIELD(h0, s32 *, 0x1F0) = next;
        } else {
            if (lim < mx) {
                mx = lim;
            }
            M2C_FIELD(h0, s32 *, 0x1F0) = mx;
        }
    }
    u8 * h4 = h0;
    s32 held1 = M2C_FIELD(h4, s32 *, 0x1F0);
    if (arg0->m_54 == 5) {
        sub_DllSangoZukan_00000350(arg0->m_ctx->m_30->m_20, ((void *) (arg0->m_30)), data_DllSangoZukan_0002CCB0[((s32) (held1 - cur)) * 4 + 2]);
    } else {
        s32 cur_in = cur;
        sub_DllSangoZukan_00000350(arg0->m_ctx->m_30->m_20, ((void *) (arg0->m_30)), data_DllSangoZukan_0002CBE8[((s32) (held1 - cur_in)) * 5 + 2]);
    }
    u32 sel = arg0->m_54;
    Unk_DllSangoZukan_vtable_00030B40 * arg0_c = arg0;
    held1 = 0;
    s32 *slot;
    s32 val;
    if (sel == 0) {
        slot = &M2C_FIELD(h4, s32 *, 0x1970);
        val = M2C_FIELD(h4, s32 *, 0x1F0);
        if (*slot != val) {
            held1 = 1;
        }
        *slot = val;
    } else if (M2C_FIELD(h4, s32 *, 0x1F0) == 0) {
        val_3 = 0x1970;
        slot = &M2C_FIELD(h4, s32 *, (u16)(val_3 + sel * 4));
        u8 * h8 = h4;
        u8 * h7 = h8 + sel * 0x10;
        val = M2C_FIELD(h7, s32 *, 0x7C);
        if (*slot != val) {
            held1 = 1;
        }
        *slot = val;
    } else {
        s32 prev;
        slot = &M2C_FIELD(h4, s32 *, 0x1970 + sel * 4);
        val = M2C_FIELD(h4, s32 *, 0x1F0) - 1;
        u32 h1 = *slot;
        prev = h1;
        *slot = val;
        if (val != prev) {
            held1 = 1;
        }
    }
    TwinHeld(arg0_c, held1, 0);
}
