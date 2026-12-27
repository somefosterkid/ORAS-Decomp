//@flags: fpreg
//! DllBag:0x0000A840 sub_DllBag_0000A840
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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


extern "C" s32 sub_DllBag_000001D0(s32, int, s32, int);
extern "C" s32 sub_DllBag_000001D8(s32, int, int, int, s32);
extern "C" s32 sub_DllBag_000002F8(s32, int, int);
extern "C" s32 sub_DllBag_00000300(s32, int);
extern "C" s32 sub_DllBag_00000308(s32, s32, int);
extern "C" s32 sub_DllBag_00000310(s32, s32);
extern "C" s32 sub_DllBag_00000598(s32, int, s32);
extern "C" s32 sub_DllBag_0000A04C(u8 *, int);
extern "C" s32 sub_DllBag_0000AC10(u8 *, int);









//! DllBag:0x0000A840 sub_DllBag_0000A840
static void sub_DllBag_0000A840_body(u8 *arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 k0) {
    u8* arg0_c2 = arg0;
    u8* arg0_c30;
    s32 arg4_c5 = arg4;
    u32 arg2_c = arg2;
    s32 arg4_c = arg4_c5;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    arg0_c30 = arg0_c2;
    switch (arg2_c) {
    case 0:
        sub_DllBag_0000AC10(arg0_c30, 1);
        sub_DllBag_000001D8(M2C_FIELD(arg0_c30, s32 *, 8), 2, 0x22, k0, arg1);
        break;
    default:
        return;
    case 1:
        sub_DllBag_000001D0(M2C_FIELD(arg0_c30, s32 *, 8), 0, arg3, 1);
        M2C_FIELD(arg0, s8 *, 0x14) = 1;
        const s32 &k_2 = 1;
        sub_DllBag_000002F8(M2C_FIELD(arg0_c30, s32 *, 8), k_2, 0);
        const int &k5A = 0x5a;
        temp_r0 = sub_DllBag_00000300(M2C_FIELD(arg0_c30, s32 *, 8), 1);
        sub_DllBag_00000308(M2C_FIELD(arg0_c30, s32 *, 8), temp_r0, k5A);
        sub_DllBag_00000310(M2C_FIELD(arg0_c30, s32 *, 8), temp_r0);
        sub_DllBag_0000A04C(arg0_c30, 1);
        return;
    case 2:
        sub_DllBag_000001D0(M2C_FIELD(arg0_c30, s32 *, 8), 0, arg4_c, 1);
        sub_DllBag_00000598(M2C_FIELD(arg0_c30, s32 *, 8), 1, arg5);
        {
            s8 *at_1 = &M2C_FIELD(arg0_c30, s8 *, 0x14);
            *at_1 = 0;
        }
        sub_DllBag_000002F8(M2C_FIELD(arg0_c30, s32 *, 8), 0, 0);
        const int &k59 = 0x59;
        temp_r0_2 = sub_DllBag_00000300(M2C_FIELD(arg0_c30, s32 *, 8), 1);
        sub_DllBag_00000308(M2C_FIELD(arg0_c30, s32 *, 8), temp_r0_2, k59);
        sub_DllBag_00000310(M2C_FIELD(arg0_c30, s32 *, 8), temp_r0_2);
        sub_DllBag_0000A04C(arg0_c30, 1);
        return;
    case 3:
        sub_DllBag_000001D0(M2C_FIELD(arg0_c30, s32 *, 8), 0, arg4_c, 1);
        sub_DllBag_000001D0(M2C_FIELD(arg0_c30, s32 *, 8), 1, arg3, 1);
        M2C_FIELD(arg0_c30, s8 *, 0x14) = 1;
        const s32 &k = 1;
        sub_DllBag_000002F8(M2C_FIELD(arg0_c30, s32 *, 8), k, 0);
        const int &k5B = 0x5b;
        temp_r0_3 = sub_DllBag_00000300(M2C_FIELD(arg0_c30, s32 *, 8), 1);
        sub_DllBag_00000308(M2C_FIELD(arg0_c30, s32 *, 8), temp_r0_3, k5B);
        sub_DllBag_00000310(M2C_FIELD(arg0_c30, s32 *, 8), temp_r0_3);
        sub_DllBag_0000A04C(arg0_c30, 1);
        return;
    case 4:
        sub_DllBag_000001D0(M2C_FIELD(arg0_c30, s32 *, 8), 0, arg3, 1);
        M2C_FIELD(arg0_c30, s8 *, 0x14) = 1;
        const s32 &k_3 = 1;
        sub_DllBag_000002F8(M2C_FIELD(arg0_c30, s32 *, 8), k_3, 0);
        const int &k5E = 0x5e;
        temp_r0_4 = sub_DllBag_00000300(M2C_FIELD(arg0_c30, s32 *, 8), 1);
        sub_DllBag_00000308(M2C_FIELD(arg0_c30, s32 *, 8), temp_r0_4, k5E);
        sub_DllBag_00000310(M2C_FIELD(arg0_c30, s32 *, 8), temp_r0_4);
        sub_DllBag_0000A04C(arg0_c30, 1);
        return;
    case 5:
        M2C_FIELD(arg0_c30, s8 *, 0x14) = 1;
        const s32 &k_4 = 1;
        sub_DllBag_000002F8(M2C_FIELD(arg0_c30, s32 *, 8), k_4, 0);
        const int &kB2 = 0xb2;
        temp_r0_5 = sub_DllBag_00000300(M2C_FIELD(arg0_c30, s32 *, 8), 1);
        sub_DllBag_00000308(M2C_FIELD(arg0_c30, s32 *, 8), temp_r0_5, kB2);
        sub_DllBag_00000310(M2C_FIELD(arg0_c30, s32 *, 8), temp_r0_5);
        sub_DllBag_0000A04C(arg0_c30, 1);
        return;
    }
}

extern "C" void sub_DllBag_0000A840(u8 *arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 arg5_c = arg5;
    sub_DllBag_0000A840_body(arg0, (u8)arg1, arg2, arg3, arg4, arg5_c, 88);
}
