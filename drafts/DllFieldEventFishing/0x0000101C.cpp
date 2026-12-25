//@flags: fpreg
//! DllFieldEventFishing:0x0000101C sub_DllFieldEventFishing_0000101C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" u8 *sub_DllFieldEventFishing_00000210(s32);
extern "C" s32 sub_DllFieldEventFishing_00000218(...);
extern "C" s32 sub_DllFieldEventFishing_00000220(...);
extern "C" s32 sub_DllFieldEventFishing_00000238(...);
extern "C" s32 sub_DllFieldEventFishing_00000278(s32, s32, u8);
extern "C" s32 sub_DllFieldEventFishing_00000280(s32, s32, s32, int);
extern "C" s32 sub_DllFieldEventFishing_000002B0(...);
extern "C" s32 sub_DllFieldEventFishing_000002B8(int, int, s32, int, int);
extern "C" s32 sub_DllFieldEventFishing_000002F8(s32, s32, int, int, int, int, int);
extern "C" s32 sub_DllFieldEventFishing_00000300(s32);
extern "C" f32 sub_DllFieldEventFishing_00000308(s32);
extern "C" f32 sub_DllFieldEventFishing_00000310(s32);
extern "C" s32 sub_DllFieldEventFishing_00000318(s32);
extern "C" s32 sub_DllFieldEventFishing_000011F8(u8 *, int, int);














extern s32 data_DllFieldEventFishing_0000204C;
extern s32 data_DllFieldEventFishing_00002074;
extern s32 data_DllFieldEventFishing_000020CC;

static __forceinline s32 Step1(u8 *arg0, s32 * &var_r1, u8 *st) {
    s32 idx = M2C_FIELD(arg0, s32 *, 0xDC);
        if (!(M2C_FIELD(st, s32 *, 0x10) == 1)) {
            var_r1 = &data_DllFieldEventFishing_0000204C;
        } else {
            var_r1 = &data_DllFieldEventFishing_00002074;
        }
    return idx;
}
extern "C" s32 sub_DllFieldEventFishing_0000101C(u8 *arg0, s32 arg1, s32 arg2) {
    u16 val;
    s32 *var_r1;
    s32 var_r2;
    f32 temp_s16;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    switch (M2C_FIELD(arg0, u32 *, 0x1C)) {
    case 0:
        u8 *st = sub_DllFieldEventFishing_00000210(M2C_FIELD(arg0, s32 *, 0x2C));
        s32 idx = Step1(arg0, var_r1, st);
        {
            const u16 *tbl = reinterpret_cast<const u16 *>(var_r1) + 12;
            val = tbl[idx];
        }
        sub_DllFieldEventFishing_00000218(M2C_FIELD(arg0, s32 *, 0x3C), val, M2C_FIELD(arg0, u8 *, 0x40));
        {
            s32 c18_0 = M2C_FIELD(arg0, s32 *, 0xDC);
            sub_DllFieldEventFishing_00000220(M2C_FIELD(((s32 *)((u8 *)(&data_DllFieldEventFishing_000020CC) + (c18_0 * 4))), s32 *, 0), &data_DllFieldEventFishing_000020CC);
        }
        sub_DllFieldEventFishing_000011F8(arg0, 0x14, 0);
        var_r0 = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
        M2C_FIELD(arg0, s32 *, 0xE4) = 0xA;
        M2C_FIELD(arg0, s32 *, 0x1C) = var_r0;
        break;
    case 1:
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xE4) - 1;
        M2C_FIELD(arg0, s32 *, 0xE4) = temp_r0_2;
        if (temp_r0_2 >= 0) {
            break;
        }
        sub_DllFieldEventFishing_000002F8(M2C_FIELD(arg0, s32 *, 0x20), arg2, 0, 0, 0, 0, 0);
        var_r0 = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = var_r0;
        break;
    case 2:
        temp_r0_3 = sub_DllFieldEventFishing_00000300(M2C_FIELD(arg0, s32 *, 0x3C));
        temp_s16 = sub_DllFieldEventFishing_00000308(temp_r0_3);
        f32 now = sub_DllFieldEventFishing_00000310(temp_r0_3);
        if (!((temp_s16 - 1.0f) > now)) {
            sub_DllFieldEventFishing_00000278(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, u8 *, 0x4C));
            if (!(M2C_FIELD(arg0, u8 *, 0x4C) == 0)) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            sub_DllFieldEventFishing_00000280(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x3C), var_r2, 0);
            {
                u8 * c45_0 = M2C_FIELD(arg0, u8 **, 0x24);
                sub_DllFieldEventFishing_000002B0(M2C_FIELD(c45_0, s32 *, 0) + 0x1C800 + 0xD4, 0x6D);
            }
            {
                u8 * c46_0 = M2C_FIELD(arg0, u8 **, 0x24);
                sub_DllFieldEventFishing_000002B8(8, 0, M2C_FIELD(c46_0, s32 *, 0x14), 0, 0);
            }
            sub_DllFieldEventFishing_00000238(1, ((s32 *)L"..."));
            sub_DllFieldEventFishing_00000318(M2C_FIELD(arg0, s32 *, 0x30));
            return 8;
        }
        break;
    }
    return arg1;
}
