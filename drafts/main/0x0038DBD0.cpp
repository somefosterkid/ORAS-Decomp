//@flags: fpreg
//! 0x0038DBD0 sub_main_0038DBD0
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
extern "C" s32 sub_main_0041B650(const void *);


extern "C" s32 sub_main_0038CAF0(u8 *, u8 *, s32);
extern "C" s32 sub_main_0038F6AC(u8 *, s32, s32);
extern "C" s32 sub_main_0038F740(u8 *, u8 *);
extern "C" s32 sub_main_004B3CA0(s32, s32, int);
extern "C" s32 sub_main_004B3D88(s32, s32);





//! 0x0038DBD0 sub_main_0038DBD0
extern "C" void sub_main_0038DBD0(u8 *arg0, s32 arg1) {
    u8 *arg0_c = arg0;
    s32 temp_r2;
    u8 *temp_r5_4;
    s32 temp_r6;
    s32 temp_r8_2;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r8;
    u8 *var_r0;
    u8 *var_r4;

    temp_r5 = M2C_FIELD(arg0_c, u8 * *, 0x24) + ((arg1 << 5) + 4);
    sub_main_0038F6AC(arg0_c, arg1, M2C_FIELD(temp_r5, s32 *, 0));
    sub_main_0038F6AC(arg0_c, arg1, M2C_FIELD(temp_r5, s32 *, 0x10));
    temp_r1 = M2C_FIELD(temp_r5, u8 **, 0x14);
    var_r0 = M2C_FIELD(temp_r1, u8 **, 0x20);
    temp_r1_2 = temp_r1 + 0xC;
    if (var_r0 != temp_r1_2) {
        do {
            M2C_FIELD(var_r0, s32 *, 4) = (s32) (M2C_FIELD(var_r0, s32 *, 4) | 2);
            var_r0 = M2C_FIELD(var_r0, u8 **, 0x14);
        } while (var_r0 != temp_r1_2);
    }
    temp_r5_2 = M2C_FIELD(arg0_c, u8 * *, 0x24) + (arg1 << 5);
    temp_r8 = M2C_FIELD(temp_r5_2, u8 **, 0);
    temp_r6 = M2C_FIELD(temp_r5_2, s32 *, 0x1C);
    s32 temp_r6_s = temp_r6;
    temp_r2 = M2C_FIELD(temp_r8, s32 *, 8);
    if (temp_r2 != 0xF0) {
        sub_main_0038CAF0(arg0_c, temp_r8, temp_r2);
    }
    sub_main_0038F740(arg0_c, temp_r5_2);
    temp_r5_3 = M2C_FIELD(arg0_c, u8 **, 0x3C);
    temp_r8_2 = M2C_FIELD(temp_r8, s32 *, 0xC);
    if (temp_r6 & 8) {
        sub_main_004B3CA0(M2C_FIELD(temp_r5_3, s32 *, 0x14), temp_r8_2, 0);
    }
    if (temp_r6 & 1) {
        sub_main_004B3D88(M2C_FIELD(temp_r5_3, s32 *, 0x14), temp_r8_2);
    }
    u8 *e = (u8 *)M2C_FIELD(arg0_c, u8 **, 0x24) + (arg1 << 5);
    temp_r0 = M2C_FIELD(e, u8 **, 0x18);
    temp_r5_4 = temp_r0 + 0xC;
    var_r4 = M2C_FIELD(temp_r0, u8 **, 0x20);
    if (var_r4 != temp_r5_4) {
        do {
            temp_r0_2 = M2C_FIELD(var_r4, u8 ***, 0);
            if (M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x44)(temp_r0_2) != 0) {
                if (temp_r6_s & 0x40) {
                    temp_r0_3 = M2C_FIELD(var_r4, u8 ***, 0);
                    M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 8)(temp_r0_3);
                    temp_r0_4 = M2C_FIELD(var_r4, u8 ***, 0);
                    M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 0x1C)(temp_r0_4);
                }
                if (temp_r6_s & 1) {
                    temp_r0_5 = M2C_FIELD(var_r4, u8 ***, 0);
                    M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 0x24)(temp_r0_5);
                }
            }
            var_r4 = M2C_FIELD(var_r4, u8 **, 0x14);
        } while (var_r4 != temp_r5_4);
    }
}
