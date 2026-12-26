//@flags: fpreg
//! 0x003518AC sub_main_003518AC
#include "types.h"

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
extern "C" u8 * sub_main_004B2ABC(const void *);


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_00347A70(s32);
extern "C" s32 sub_main_003504B0(u8 *, u8 *, int);
extern "C" s32 sub_main_00350674(u8 *);




extern "C" void sub_main_003518AC(s32 arg2, u8 * arg0, s32 arg1) {
    u8 *temp_r7_2_in;
    s32 uninit_r10;
    s32 temp_r1_4;
    s32 var_r1;
    s32 var_sl;
    u32 temp_r7;
    u32 var_r0_2;
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r5;
    u8 *temp_r7_2;
    u8 *var_r0;
    u8 *var_r5;
    var_sl = uninit_r10;
    if (sub_main_004B2ABC(arg0) != 0) {
        var_r0 = M2C_FIELD(arg0, u8 **, 0x14);
        for (;;) {
            var_r0 = M2C_FIELD(var_r0, u8 **, 0x34);
            if (var_r0 != 0) {
                M2C_FIELD(arg0, u8 **, 0x14) = var_r0;
            } else {
                temp_r5 = M2C_FIELD(arg0, u8 **, 0x14);
                var_r4 = 0;
                u8 *temp_r5_14 = temp_r5 + 0x14;
                M2C_FIELD(temp_r5_14, s8 *, 0x1C) = 0;
                temp_r7 = M2C_FIELD(temp_r5_14, s32 *, 0x0) * M2C_FIELD((temp_r5_14), s32 *, 4);
                if (IsIndexValid(0, temp_r7)) {
                    M2C_FIELD(temp_r5_14, s32 *, 0x2C) = 0;
                    var_sl = 0x18;
                }
                M2C_FIELD(temp_r5, s8 *, 0x33) = 0;
                if (temp_r7 > 0U) {
                    for (; var_r4 < temp_r7; var_r4 += 1) {
                        if ((u32) (M2C_FIELD(temp_r5, s32 *, 0x14) * M2C_FIELD(temp_r5, s32 *, 0x18)) <= var_r4) {
                            sub_00126174(0, 0, 0);
                        }
                        if (M2C_FIELD((M2C_FIELD(temp_r5, s32 *, 0x20) + (var_sl + (var_r4 * 0x1C))), s32 *, 0) != 0) {
                            sub_main_00347A70(M2C_FIELD((M2C_FIELD(temp_r5, s32 *, 0x20) + (var_sl + (var_r4 * 0x1C))), s32 *, 0));
                        }
                    }
                }
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s8 *, 0x33) = 1;
                temp_r0 = M2C_FIELD(arg0, u8 **, 0x1C);
                M2C_FIELD(temp_r0, s8 *, 0x11) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
                {
                    temp_r1 = M2C_FIELD(arg0, u8 **, 0x1C);
                }
                temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x14);
                M2C_FIELD(temp_r1, u8 **, 0xC) = temp_r0_2;
                M2C_FIELD(temp_r0_2, s8 *, 0x30) = 0;
                M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0xC), s8 *, 0x32) = 0;
                M2C_FIELD(temp_r1, s8 *, 0x25) = 1;
                {
                    {
                        u8 * rc = M2C_FIELD(arg0, u8 **, 0x14);
                        temp_r1_2 = rc;
                    }
                }
                temp_r7_2 = M2C_FIELD(arg0, u8 **, 0x18);
                var_r5 = temp_r1_2;
                for (;;) {
                    {
                        temp_r0_3 = M2C_FIELD(var_r5, u8 **, 0x34);
                    }
                    if (temp_r0_3 != 0) {
                        var_r5 = temp_r0_3;
                    } else {
                        break;
                    }
                }
                M2C_FIELD(temp_r7_2, u8 **, 8) = temp_r1_2;
                var_r4_2 = 0;
                do {
                    temp_r0_4 = M2C_FIELD(M2C_FIELD(temp_r7_2, u8 **, 0), u8 *(**)(u8 *, u32), 0x1C)(temp_r7_2, var_r4_2);
                    var_r4_2 += 1;
                    M2C_FIELD(temp_r0_4, s8 *, 0xB7) = (s8) (M2C_FIELD(temp_r0_4, u8 *, 0xB7) & 0xFE);
                } while (var_r4_2 < 0x10U);
                var_r1 = 0;
                var_r0_2 = 0;
                M2C_FIELD(temp_r7_2, s32 *, 0x190) = 0;
                temp_r7_2_in = temp_r7_2;
                do {
                    temp_r1_4 = var_r1 + 1;
                    var_r0_2 += 2;
                    M2C_FIELD((temp_r7_2_in + (var_r1 * 0x18)), s8 *, 0x14) = 0;
                    s32 temp_r1_4_c = temp_r1_4;
                    var_r1 = temp_r1_4_c + 1;
                    M2C_FIELD((temp_r7_2_in + (temp_r1_4_c * 0x18)), s8 *, 0x14) = 0;
                } while (var_r0_2 < 0x10U);
                sub_main_003504B0(temp_r7_2, var_r5, 0);
                sub_main_00350674(temp_r7_2);
                break;
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s8 *, 0x11) = (s8) (arg1 ^ 1);
}
