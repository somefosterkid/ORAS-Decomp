//@flags: fpreg
//! 0x0056B634 sub_main_0056B634
// fuzzy twin of 0x0056B474 sub_main_0056B474 (tools/g6/fuzzytwin.py, similarity 0.973)
#include "types.h"
#include "InlineCopy.h"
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


extern "C" u8 *(****sub_main_0040B000(...))(s32, s32, s32);

static inline void TwinHeld(s32 temp_r1_2, u32 var_r0_3, int kHeld)
{
    var_r0_3 = kHeld;
    if (var_r0_3 < (u32) (temp_r1_2 >> 2)) {
        do {
            var_r0_3 += 1;
        } while (var_r0_3 < (u32) (temp_r1_2 >> 2));
    }
}

extern "C" void sub_main_0056B634(u8 *arg0, u32 arg1) {
    s32 temp_r0_3;
    s32 temp_r1_2;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r6;
    u32 temp_r0;
    u32 var_r0_3;
    u32 var_r5;
    u8 *(***temp_r0_2)(void *, s32, s32);
    u8 *(***temp_r0_4)(s32, s32, s32);
    u8 *temp_ip;
    u8 *temp_ip_c;
    u8 *temp_r3;
    u8 *temp_r7;
    u8 *var_r0;
    u8 *var_r2;
    u8 *var_r8;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0xC);
    var_r5 = M2C_FIELD(arg0, u32 *, 4) + arg1;
    if (!(M2C_FIELD(arg0, u32 *, 4) >= temp_r0) && var_r5 < temp_r0) {
        var_r5 = temp_r0;
    }
    if (M2C_FIELD(arg0, u32 *, 8) == var_r5) {
        var_r0 = M2C_FIELD(arg0, u8 **, 0x10) + (arg1 * 4);
        {
            M2C_FIELD(arg0, u8 **, 0x14) = var_r0;
            return;
        }
    }
    var_r8 = 0;
    var_r6 = 0;
    if (var_r5 != 0) {
        temp_r0_2 = (u8 *(***)(void *, s32, s32)) (*sub_main_0040B000());
        var_r8 = (**temp_r0_2)(temp_r0_2, var_r5 * 4, 0x20);
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x14) - M2C_FIELD(arg0, u8 **, 0x10);
        if (!(arg1 < (u32) (temp_r0_3 >> 2))) {
            var_r6 = temp_r0_3 >> 2;
        } else {
            var_r6 = (s32) arg1;
        }
        if (var_r6 != 0) {
            var_r2 = var_r8;
            var_r1 = var_r6;
            var_r0_2 = 0;
            for (;;) {
                temp_r3 = var_r2;
                var_r1 -= 1;
                temp_ip = M2C_FIELD(arg0, u8 **, 0x10) + (var_r0_2 * 4);
                temp_ip_c = temp_ip;
                var_r2 += 4;
                var_r0_2 += 1;
                {
                    u32 *at_1 = &M2C_FIELD(temp_r3, u32 *, 0);
                    *at_1 = M2C_FIELD(temp_ip_c, u32 *, 0);
                }
                if (var_r1 == 0) {
                    break;
                }
            }
        }
    }
    temp_r7 = M2C_FIELD(arg0, u8 **, 0x10);
    if (temp_r7 != 0) {
        temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x14) - temp_r7;
        TwinHeld(temp_r1_2, var_r0_3, 0);
        temp_r0_4 = *sub_main_0040B000();
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 *(***)(s32, s32, s32), u8 *), 4)(temp_r0_4, temp_r7);
        M2C_FIELD(arg0, u8 **, 0x14) = 0;
        M2C_FIELD(arg0, u8 **, 0x10) = 0;
        M2C_FIELD(arg0, u32 *, 8) = 0U;
    }
    M2C_FIELD(arg0, u32 *, 8) = var_r5;
    var_r0 = var_r8 + (var_r6 * 4);
    M2C_FIELD(arg0, u8 **, 0x10) = var_r8;
    M2C_FIELD(arg0, u8 **, 0x14) = var_r0;
}
