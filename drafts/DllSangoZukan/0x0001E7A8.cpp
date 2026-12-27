//! DllSangoZukan:0x0001E7A8 sub_DllSangoZukan_0001E7A8
#include "types.h"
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

extern "C" s32 sub_DllSangoZukan_00000210(u32 size, void* heap);
extern "C" s32 sub_DllSangoZukan_000003C0(s32, s32, int, int, int);
extern "C" s32 sub_DllSangoZukan_000003C8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllSangoZukan_000003D0(s32, s32, int);
extern "C" s32 sub_DllSangoZukan_00000C10(s32, s32, int);
extern "C" s32 sub_DllSangoZukan_00000CA0(s32, s32, s32, u8);
extern "C" s32 sub_DllSangoZukan_00000CA8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

struct ZukanVec3i {
    s32 a;
    s32 b;
    s32 c;
};

struct ZukanPartEntry {
    s32 m_00;
    s32 m_04;
    s32 m_08;
    s32 m_0C;
    s32 m_10;
    u8 m_14;
    u8 m_15;
    u8 m_16;
    u8 m_17;
    s32 m_18;
    u8 m_1C;
    u8 m_1D;
    u8 m_1E;
    u8 m_1F;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    ZukanVec3i m_2C;
};

extern ZukanPartEntry data_DllSangoZukan_0002C670;
extern ZukanPartEntry data_DllSangoZukan_0002C4E8[7];
extern ZukanPartEntry data_DllSangoZukan_0002C6A8[2];
extern ZukanPartEntry data_DllSangoZukan_0002C718[8];

extern "C" void sub_DllSangoZukan_0001E7A8(u8 *arg0) {
    s32 var_r0;
    s32 i;
    ZukanVec3i v;
    s32 arg1_74;
    ZukanPartEntry* p_data_DllSangoZukan_0002C67010;
    var_r0 = sub_DllSangoZukan_00000210(0x30, M2C_FIELD(arg0, void **, 8));
    if (var_r0 != 0) {
        var_r0 = sub_DllSangoZukan_000003C0(var_r0, M2C_FIELD(arg0, s32 *, 8), 0, 0x12, -1);
    }
    M2C_FIELD(arg0, s32 *, 0x690) = var_r0;
    {
        p_data_DllSangoZukan_0002C67010 = &data_DllSangoZukan_0002C670;
        const ZukanPartEntry *e = &(*p_data_DllSangoZukan_0002C67010);
        ZukanVec3i v = e->m_2C;
        s32 var_r0_in = var_r0;
        const ZukanPartEntry * e_in = e;
        sub_DllSangoZukan_000003C8(var_r0_in, M2C_FIELD(arg0, s32 *, 8), e_in->m_00, M2C_FIELD(arg0, s32 *, 0x3C), e_in->m_0C, e_in->m_20, e_in->m_28, v.c, v.b, v.a, 0);
        if (e->m_14 != 0) {
            s32 arg2_1 = e->m_00;
            u8 arg3_3 = e->m_1C;
            u8 arg4_3 = arg3_3;
            s32 arg2_2 = e->m_18;
            sub_DllSangoZukan_00000CA0(M2C_FIELD(arg0, s32 *, 0x690), arg2_1, arg2_2, arg4_3);
        }
        arg1_74 = e->m_00;
        sub_DllSangoZukan_000003D0(M2C_FIELD(arg0, s32 *, 0x690), arg1_74, 0x60001);
        sub_DllSangoZukan_00000C10(M2C_FIELD(arg0, s32 *, 0x690), e->m_00, 0);
    }
    i = 0;
    do {
        const ZukanPartEntry *e = &data_DllSangoZukan_0002C4E8[i];
        v = e->m_2C;
        sub_DllSangoZukan_000003C8(M2C_FIELD(arg0, s32 *, 0x690), M2C_FIELD(arg0, s32 *, 8), e->m_00, M2C_FIELD(arg0, s32 *, 0x3C), e->m_0C, e->m_20, e->m_28, v.c, v.b, v.a, 0);
        sub_DllSangoZukan_000003D0(M2C_FIELD(arg0, s32 *, 0x690), e->m_00, 0x60001);
        i += 1;
    } while (i < 7);
    i = 0;
    do {
        const ZukanPartEntry *e = &data_DllSangoZukan_0002C6A8[i];
        ZukanVec3i v = e->m_2C;
        sub_DllSangoZukan_000003C8(M2C_FIELD(arg0, s32 *, 0x690), M2C_FIELD(arg0, s32 *, 8), e->m_00, M2C_FIELD(arg0, s32 *, 0x3C), e->m_0C, e->m_20, e->m_28, v.c, v.b, v.a, 0);
        if (e->m_14 != 0) {
            sub_DllSangoZukan_00000CA0(M2C_FIELD(arg0, s32 *, 0x690), e->m_00, e->m_18, e->m_1C);
        }
        sub_DllSangoZukan_000003D0(M2C_FIELD(arg0, s32 *, 0x690), e->m_00, 0x60003);
        i += 1;
    } while (i < 2);
    i = 0;
    do {
loop_11:
        const ZukanPartEntry *e = &data_DllSangoZukan_0002C718[i];
        ZukanVec3i v = e->m_2C;
        {
            const s32 &k = 0;
            sub_DllSangoZukan_00000CA8(M2C_FIELD(arg0, s32 *, 0x690), M2C_FIELD(arg0, s32 *, 8), e->m_00, M2C_FIELD(arg0, s32 *, 0x3C), e->m_10, e->m_0C, e->m_20, e->m_28, v.c, v.b, v.a, k);
        }
        if (e->m_14 != 0) {
            sub_DllSangoZukan_00000CA0(M2C_FIELD(arg0, s32 *, 0x690), e->m_00, e->m_18, e->m_1C);
        }
        if (i == 5) {
            i = 6;
            goto loop_11;
        }
        sub_DllSangoZukan_000003D0(M2C_FIELD(arg0, s32 *, 0x690), e->m_00, 0x60001);
        i += 1;
    } while (i < 8);
}
