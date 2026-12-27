//! DllField:0x000496AC sub_DllField_000496AC
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_0001D684.h"
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
#define M2C_BITWISE(type, expr) ((type)(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)

extern f32 data_DllField_000F6EE8[14];
extern f32 data_DllField_000F6F20[15];

extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000D10(u8 *, Vec3 *);
extern "C" s32 sub_DllField_00000DC0(u8 *, void *);
extern "C" s32 sub_DllField_00001AB8(u8 *);
extern "C" s32 sub_DllField_00001D20(u8, Vec3 *);
extern "C" s32 sub_DllField_00001D68(u8 *, int);
extern "C" s32 sub_DllField_00001F00(u8 *, int);
extern "C" s32 sub_DllField_00001F18(u8 *, int);
extern "C" s32 sub_DllField_00001F88(u8 *, Vec3 *);
extern "C" s32 sub_DllField_00001FE8(u8 *, Vec3 *);
extern "C" void sub_DllField_000020F8(u8 *, int);
extern "C" s32 sub_DllField_00002118(u8 *, void *);
extern "C" s32 sub_DllField_00002120(u8 *, int);
extern "C" s32 sub_DllField_00002128(u8 *, int);
extern "C" s32 sub_DllField_00002208(u8 *, Vec3 *, Vec3 *, f32, f32, f32, f32);
extern "C" s32 sub_DllField_00086FA0(void *, void *, void *, void *);
extern "C" s32 sub_DllField_0008A710(void *, void *);
extern "C" void sub_DllField_0008A7D8(void *, s32 *, s32 *);
extern "C" s32 sub_DllField_0008F530(void *, f32, f32);
extern "C" void sub_DllField_0008F6EC(void *, void *, void *);
extern "C" s32 sub_DllField_000496AC(u8 *arg0) {
    u8 *p = arg0 + 0x10;
    s8 cnt = (s8) (M2C_FIELD(p, u8 *, 0) + 1);
    M2C_FIELD(p, u8 *, 0) = (u8) cnt;
    if ((u32) (s32) cnt < 14U) {
        s32 sp0[15];
        f32 var_s0;
        u8 *t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x8B4), u8 **, 0x18);
        sub_DllField_00086FA0(sp0, M2C_FIELD(t, void **, 0x7C), t, p + 0x10);
        s8 cnt_in_2 = M2C_FIELD(p, s8 *, 0);
        s32 idx = (s32) ((f32) cnt_in_2 * 0.0714285746f * 14.0f);
        if ((u32) idx >= 14U) {
            var_s0 = 1.0f;
        } else {
            var_s0 = data_DllField_000F6EE8[idx];
        }
        sub_DllField_0008F530(sp0, M2C_FIELD(p, f32 *, 0x3C) * var_s0, M2C_FIELD(p, f32 *, 0x40) * var_s0);
        sub_DllField_00002118(M2C_FIELD(arg0, u8 **, 0), sp0);
        if (M2C_FIELD(p, u8 *, 1) != 9) {
            Vec3 v3C;
            Vec3 v48;
            f32 var_s18;
            v3C.Set(0.0f, 0.0f, 0.0f);
            sub_DllField_00001D20(M2C_FIELD(p, u8 *, 1), &v3C);
            s32 idx2 = (s32) ((f32) M2C_FIELD(p, s8 *, 0) * 0.0714285746f * 15.0f);
            if ((u32) idx2 >= 15U) {
                var_s18 = 1.0f;
            } else {
                var_s18 = data_DllField_000F6F20[idx2] * 0.0055555557f;
            }
            v48.Set(0.0f, 0.0f, 0.0f);
            sub_DllField_00002208(p + 4, &v3C, &v48, 1.0f, data_00581C1C, var_s18, 0.0f);
            sub_DllField_00001F88(M2C_FIELD(arg0, u8 **, 0), &v48);
        }
    } else {
        s32 sp0[15];
        u8 *t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x8B4), u8 **, 0x18);
        sub_DllField_00086FA0(sp0, M2C_FIELD(t, void **, 0x7C), t, p + 0x10);
        sub_DllField_0008F530(sp0, M2C_FIELD(p, f32 *, 0x3C), M2C_FIELD(p, f32 *, 0x40));
        sub_DllField_00002118(M2C_FIELD(arg0, u8 **, 0), sp0);
    }
    if (sub_DllField_00002120(M2C_FIELD(arg0, u8 **, 0), 1) == 0 && sub_DllField_00001F18(M2C_FIELD(arg0, u8 **, 0), 0x10000000) != 0) {
        s32 sp0[15];
        sub_DllField_00002128(M2C_FIELD(arg0, u8 **, 0), 0x10000000);
        u8 *t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x8B4), u8 **, 0x18);
        sub_DllField_00086FA0(sp0, M2C_FIELD(t, void **, 0x7C), t, p + 0x10);
        sub_DllField_0008F530(sp0, M2C_FIELD(p, f32 *, 0x3C), M2C_FIELD(p, f32 *, 0x40));
        sub_DllField_00002118(M2C_FIELD(arg0, u8 **, 0), sp0);
        if (sub_DllField_00002120(M2C_FIELD(arg0, u8 **, 0), 1) == 0 && sub_DllField_00001F18(M2C_FIELD(arg0, u8 **, 0), 0x10000000) != 0) {
            sub_DllField_00000420(0, 0, 0);
        }
    } else if ((u32) (s32) M2C_FIELD(p, s8 *, 0) < 14U) {
        return 2;
    }
    sub_DllField_00001F00(M2C_FIELD(arg0, u8 **, 0), 0x41);
    sub_DllField_00001AB8(M2C_FIELD(arg0, u8 **, 0));
    bool h3 = 4;
    {
        s32 spA[5];
        s32 sp18[14];
        s32 sp50[14];
        s32 sp88[15];
        s32 h2 = spA[h3];
        u8 *obj = M2C_FIELD(arg0, u8 **, 0);
        u8 *t = M2C_FIELD(M2C_FIELD(obj, u8 **, 0x8B4), u8 **, 0x18);
        u8 * h5 = t;
        u8 *t_18 = h5 + 0x18;
        u8 * t_in = h5;
        sub_DllField_0008F6EC(sp18, M2C_FIELD(t_18, void **, 0x64), t_in);
        s32 * h0 = &spA[2];
        u8 * h1 = t_18;
        sub_DllField_0008F6EC(sp50, M2C_FIELD(t_in, void **, 0x7C), h5);
        sub_DllField_00000DC0(obj, sp18);
        sub_DllField_00086FA0(sp88, M2C_FIELD(t_in, void **, 0x7C), h5, p + 0x10);
        sub_DllField_0008A710(sp88, sp50);
        sub_DllField_0008A7D8(sp18, &spA[1], h0);
        sub_DllField_0008A7D8(sp50, &spA[3], &spA[4]);
        if (spA[3] != spA[1] || h2 != spA[2]) {
            sub_DllField_00001D68(M2C_FIELD(arg0, u8 **, 0), 0x40);
        }
    }
    if (M2C_FIELD(p, u8 *, 1) != 9) {
        sub_DllField_000020F8(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(p, u8 *, 1));
    } else {
        Vec3 v0;
        v0.Set(0.0f, 0.0f, 0.0f);
        sub_DllField_00000D10(M2C_FIELD(arg0, u8 **, 0), &v0);
        sub_DllField_00001FE8(M2C_FIELD(arg0, u8 **, 0), &v0);
    }
    sub_DllField_00001D68(M2C_FIELD(arg0, u8 **, 0), 0x20000000);
    s32 counter = M2C_FIELD(arg0, s32 *, 0xC);
    if (((s32) ((u32) counter + 1U)) >= 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = ((s32) ((u32) counter + 1U));
    }
    return 1;
}
