//@flags: fpreg
//! 0x003A6C14 sub_main_003A6C14
#include "types.h"
#include "Vec3.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_main_003A6330(u8 *);
extern "C" s32 sub_main_003A67EC(...);


extern s32 data_005A56A4;

extern "C" void sub_main_003A6C14(u8 *arg0, u8 arg1) {
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r5;
    u8 temp_r0;
    u8 var_r0;
    s32 var_r1;
    u8 *temp_r0_3;
    u8 *temp_r0_6;
    u8 *temp_r1;
    u8 *temp_r2;
    var_r1 = arg1;
    u8 *count = &M2C_FIELD(arg0, u8 *, 0x2D);
    if ((*count) == 2) {
        u8 * arg0_in = arg0;
        s32 h3 = 0xBE00;
        u16 h1 = (u32) var_r1;
        if (!((var_r1 == 0) && (var_r1 = (M2C_FIELD(arg0_in, u16 *, 0x68) - h3) - 1, (var_r1 != 0)) && (var_r1 = M2C_FIELD(arg0_in, u8 *, 0x1E), ((u32) M2C_FIELD(arg0_in, u8 *, 0x22) >= h1)))) {
            goto bf_late109;
        }
        {
            u32 h2 = M2C_FIELD(arg0, u8 *, 0x25) + 1;
            temp_r0 = h2;
            M2C_FIELD(arg0, u8 *, 0x25) = temp_r0;
            if ((u32) temp_r0 >= (u32) (u8) var_r1) {
                M2C_FIELD(arg0, u8 *, 0x25) = 0U;
            }
            sub_main_003A67EC(arg0, temp_r0);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x24)(arg0);
            var_r0 = 3;
            M2C_FIELD(arg0, s8 *, 0x27) = 0;
        }
bf_back109:
        ;
        M2C_FIELD(arg0, u8 *, 0x2D) = var_r0;
        {
            s8 *at_4 = &M2C_FIELD(arg0, s8 *, 0x94);
            *at_4 = 1;
        }
    }
    return;
bf_late109:
    {
        var_r5 = 0;
        if (IsIndexValid(0, (u32) M2C_FIELD(arg0, u8 *, 0x1E))) {
            do {
                temp_r0_3 = (u8 *) (M2C_FIELD(arg0, s32 *, 4) + ((var_r5 * 0x68) + 0x10));
                temp_r7 = (var_r5 * 0x68) + 4;
                temp_r2 = (u8 *) (M2C_FIELD(arg0, s32 *, 4) + temp_r7);
                M2C_FIELD(temp_r0_3, u64 *, 0x0) = M2C_FIELD(temp_r2, u64 *, 0x0);
                *(u8 *)(M2C_FIELD(arg0, s32 *, 4) + ((var_r5 * 0x68) + 0x66)) = (u8) var_r5;
                M2C_FIELD(*(*(u8 ** *)(M2C_FIELD(arg0, s32 *, 4) + (var_r5 * 0x68))), s32 (**)(u8 **, s32 *, s32), 0x84)((*(u8 ** *)(M2C_FIELD(arg0, s32 *, 4) + (var_r5 * 0x68))), &data_005A56A4, 0);
                temp_r6 = var_r5 * 0xD;
                var_r5 += 1;
                s32 ahead = M2C_FIELD(arg0, s32 *, 4);
                temp_r1 = (u8 *) (M2C_FIELD(arg0, s32 *, 4) + temp_r7);
                temp_r0_6 = *(u8 * *)(ahead + (temp_r6 * 8));
                M2C_FIELD(temp_r0_6, Vec3 *, 0x28) = M2C_FIELD(temp_r1, Vec3 *, 0x0);
                var_r1 = M2C_FIELD(temp_r0_6, u8 *, 0xB7) & 0xCF;
                M2C_FIELD(temp_r0_6, u8 *, 0xB7) = (s8)var_r1;
            } while ((u32) M2C_FIELD(arg0, u8 *, 0x1E) > (u32) var_r5);
        }
        M2C_FIELD(arg0, u8 *, 0x22) = 0U;
        u8 * h0 = arg0;
        M2C_FIELD(h0, u8 *, 0x25) = 0U;
        sub_main_003A67EC(h0, var_r1);
        M2C_FIELD(M2C_FIELD(h0, u8 **, 0), s32 (**)(u8 *), 0x24)(h0);
        sub_main_003A6330(h0);
        var_r0 = 5;
    }
    goto bf_back109;
}
