//! DllShinkaDemo:0x000011FC sub_DllShinkaDemo_000011FC
#include "types.h"
#include <new>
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllShinkaDemo_00000320(s32);
extern "C" s32 sub_DllShinkaDemo_00000338(s32);
extern "C" s32 sub_DllShinkaDemo_00000340(s32);
extern "C" s32 sub_DllShinkaDemo_00000348(...);
extern "C" s32 sub_DllShinkaDemo_00000350(u8 **);
extern "C" s32 sub_DllShinkaDemo_00000358(u8 *, int);
extern "C" s32 sub_DllShinkaDemo_00000360(...);
extern "C" s32 sub_DllShinkaDemo_00000368(s32);
extern "C" s32 sub_DllShinkaDemo_00000370(s32);
extern "C" s32 sub_DllShinkaDemo_00000378(s32);
extern "C" s32 sub_DllShinkaDemo_00000380(u8 *);
extern "C" s32 sub_DllShinkaDemo_00000388(u8 *, int);
extern "C" s32 sub_DllShinkaDemo_00000390(void);
extern "C" s32 sub_DllShinkaDemo_00000398(u8 **, int);
extern "C" s32 sub_DllShinkaDemo_000003A0(s32);
extern "C" void *sub_DllShinkaDemo_000003A8(void *self);  // D1 (d0fix)
extern "C" s32 sub_DllShinkaDemo_000003B0(u8 **);
extern "C" s32 sub_DllShinkaDemo_000003B8(u8 **);
extern "C" s32 sub_DllShinkaDemo_000003C0(u8 **);
extern "C" s32 sub_DllShinkaDemo_000003C8(u8 **);
extern "C" s32 sub_DllShinkaDemo_000003D0(u8 **);
extern "C" s32 sub_DllShinkaDemo_000003D8(u8 *);
extern "C" s32 sub_DllShinkaDemo_000003E0(u8 *);
extern "C" s32 sub_DllShinkaDemo_00000CB0(u8 *);
extern "C" s32 sub_DllShinkaDemo_000022A4(u8 *, s32, int, u8 *);
extern "C" s32 sub_DllShinkaDemo_000025A4(u8 *, s32);



























static void sub_DllShinkaDemo_000011FC_body(u8 *arg0, s32 k0) {
    void *temp_r0_5;
    u32 temp_r0_2;
    u32 var_r0;
    u8 **temp_r0;
    u8 **temp_r0_4;
    u8 **temp_r0_6;
    u8 *temp_r0_3;

    sub_DllShinkaDemo_00000338(M2C_FIELD(arg0, s32 *, 0x18));
    sub_DllShinkaDemo_00000340(M2C_FIELD(arg0, s32 *, 0x6C));
    sub_DllShinkaDemo_00000348(sub_DllShinkaDemo_00000320(M2C_FIELD(arg0, s32 *, 0x18)), 0xFFFF);
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x1C);
    if ((temp_r0 != 0) && (M2C_FIELD(arg0, u8 *, 0x30) == 0)) {
        sub_DllShinkaDemo_00000350(temp_r0);
        sub_DllShinkaDemo_00000358(M2C_FIELD(arg0, u8 **, 0x24), 1);
        sub_DllShinkaDemo_00000360(M2C_FIELD(arg0, u8 ***, 0x1C), 1, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), u8 **, 0xC), s32 *, 0x10));
        sub_DllShinkaDemo_00000368(M2C_FIELD(arg0, s32 *, 0x38));
        sub_DllShinkaDemo_00000370(M2C_FIELD(arg0, s32 *, 0x38));
        sub_DllShinkaDemo_00000378(M2C_FIELD(arg0, s32 *, 0x38));
        sub_DllShinkaDemo_00000CB0(arg0);
    }
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x2C);
    switch (temp_r0_2) {
    default:
        return;
    case 1:
        sub_DllShinkaDemo_00000380(M2C_FIELD(arg0, u8 **, 0x24));
        var_r0 = 2;
        M2C_FIELD(arg0, u8 *, 0x30) = 1U;
        M2C_FIELD(arg0, u32 *, 0x2C) = var_r0;
        return;
    case 2:
        sub_DllShinkaDemo_00000388(M2C_FIELD(arg0, u8 **, 0x24), 1);
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x24);
        if (temp_r0_3 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_3);
        }
        sub_DllShinkaDemo_00000390();
        sub_DllShinkaDemo_00000398(M2C_FIELD(arg0, u8 ***, 0x20), 1);
        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x20);
        if (temp_r0_4 != 0) {
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
        }
        sub_DllShinkaDemo_000003A0(M2C_FIELD(arg0, s32 *, 0x38));
        temp_r0_5 = M2C_FIELD(arg0, void **, 0x38);
        if (temp_r0_5 != 0) {
            operator delete(sub_DllShinkaDemo_000003A8(temp_r0_5));
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
        }
        M2C_FIELD(arg0, u32 *, 0x2C) = 3U;
        M2C_FIELD(arg0, u8 **, 0x24) = 0;
        sub_DllShinkaDemo_00000360(M2C_FIELD(arg0, u8 ***, 0x1C), 1, M2C_FIELD(arg0, s32 *, 0x14));
        sub_DllShinkaDemo_000003B0(M2C_FIELD(arg0, u8 ***, 0x1C));
        sub_DllShinkaDemo_000003B8(M2C_FIELD(arg0, u8 ***, 0x1C));
        sub_DllShinkaDemo_000003C0(M2C_FIELD(arg0, u8 ***, 0x1C));
        sub_DllShinkaDemo_000003C8(M2C_FIELD(arg0, u8 ***, 0x1C));
        sub_DllShinkaDemo_000003D0(M2C_FIELD(arg0, u8 ***, 0x1C));
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x1C);
        if (temp_r0_6 != 0) {
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
            return;
        }
        break;
    case 3:
        var_r0 = 4;
        /* Duplicate return node #26. Try simplifying control flow for better match */
        M2C_FIELD(arg0, u32 *, 0x2C) = var_r0;
        return;
    case 4:
        sub_DllShinkaDemo_000025A4(arg0, M2C_FIELD(arg0, s32 *, 4));
        sub_DllShinkaDemo_000022A4(arg0, M2C_FIELD(arg0, s32 *, 4), 1, arg0 + 0x54);
        var_r0 = 5;
        /* Duplicate return node #26. Try simplifying control flow for better match */
        M2C_FIELD(arg0, u32 *, 0x2C) = var_r0;
        return;
    case 5:
        if (sub_DllShinkaDemo_000003D8(M2C_FIELD(arg0, u8 **, 0x24)) != 0) {
            M2C_FIELD(arg0, f32 *, 0x88) = 0.4f;
            M2C_FIELD((arg0 + 0x88), f32 *, 4) = 0.0f;
            sub_DllShinkaDemo_000003E0(M2C_FIELD(arg0, u8 **, 0x24));
            var_r0 = 6;
            /* Duplicate return node #26. Try simplifying control flow for better match */
            M2C_FIELD(arg0, u32 *, 0x2C) = var_r0;
            return;
        }
        break;
    case 6:
        M2C_FIELD(arg0, u8 *, 0x30) = k0;
        M2C_FIELD(arg0, u32 *, 0x2C) = 0U;
        return;
    }
}

extern "C" void sub_DllShinkaDemo_000011FC(u8 *arg0) {
    sub_DllShinkaDemo_000011FC_body(arg0, 0);
}
