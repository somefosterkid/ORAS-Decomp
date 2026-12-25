//! DllTitle:0x00012CBC sub_DllTitle_00012CBC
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


extern "C" s32 sub_DllTitle_00000180(...);
extern "C" s32 sub_DllTitle_00000188(void* mutex);
extern "C" s32 sub_DllTitle_00000208(s32, int);



extern s32 data_DllTitle_000000EC;
extern s32 data_DllTitle_000000F8;
extern s32 data_DllTitle_00022DA0;

extern "C" void sub_DllTitle_00012CBC(s32 arg0) {
    s32 temp_ip;
    s32 temp_r1_2;
    s32 var_r3;
    s8 temp_r1;
    u32 var_r0;
    u8 *temp_r4;
    if (arg0 < 0) {
        return;
    }
    if ((u32) M2C_FIELD(&data_DllTitle_00022DA0, u32 *, 0x30) > (u32) arg0) {
        sub_DllTitle_00000180(&data_DllTitle_000000EC);
        temp_r4 = M2C_FIELD(&data_DllTitle_00022DA0, u8 * *, 0xC) + (arg0 * 0x70);
        sub_DllTitle_00000208(M2C_FIELD(temp_r4, s32 *, 0), 1);
        var_r0 = M2C_FIELD(&data_DllTitle_00022DA0, u32 *, 0x38);
        u32 var_r0_in = var_r0;
        temp_r1 = var_r0_in;
        if (((u32) M2C_FIELD(&data_DllTitle_00022DA0, u32 *, 0x34) > -0x80000001U) || (temp_r1 > -0x80000001U)) {
            if ((u32) M2C_FIELD(&data_DllTitle_00022DA0, u32 *, 0x34) > var_r0) {
                do {
                    temp_r1_2 = var_r0 & 0x3F;
                    if (M2C_FIELD(((s32 *)((u8 *)(((s32 *)data_DllTitle_000000F8)) + (temp_r1_2 * 0xC))), u8 **, 0) == temp_r4) {
                        {
                            s32 *at_0 = &M2C_FIELD(((s32 *)((u8 *)(((s32 *)data_DllTitle_000000F8)) + (temp_r1_2 * 0xC))), s32 *, 0);
                            *at_0 = 0;
                        }
                    }
                    var_r0 += 1;
                } while ((u32) M2C_FIELD(&data_DllTitle_00022DA0, u32 *, 0x34) > var_r0);
            }
        } else {
            var_r3 = 1;
            if ((s32) ((M2C_FIELD(&data_DllTitle_00022DA0, u32 *, 0x34) - temp_r1) + 1) > 1) {
                do {
                    temp_ip = var_r0 & 0x3F;
                    if (M2C_FIELD(((s32 *)((u8 *)(((s32 *)data_DllTitle_000000F8)) + (temp_ip * 0xC))), u8 **, 0) == temp_r4) {
                        s32 val = 0xC;
                        M2C_FIELD(((s32 *)((u8 *)(((s32 *)data_DllTitle_000000F8)) + (temp_ip * val))), s32 *, 0) = 0;
                    }
                    var_r3 += 1;
                    var_r0 += 1;
                } while ((s32) ((M2C_FIELD(&data_DllTitle_00022DA0, u32 *, 0x34) - temp_r1) + 1) > var_r3);
            }
        }
        u8 * temp_r4_in = temp_r4;
        M2C_FIELD(temp_r4_in, u8 *, 0x44) = 0;
        M2C_FIELD(temp_r4_in, s32 *, 0x48) = 0;
        M2C_FIELD(temp_r4_in, s32 *, 0x4C) = 0;
        M2C_FIELD(temp_r4_in, s32 *, 0x50) = 0;
        M2C_FIELD(temp_r4_in, s64 *, 0x58) = 0;
        M2C_FIELD(temp_r4_in, s32 *, 0x60) = 0;
        M2C_FIELD(temp_r4_in, s32 *, 0x64) = 0;
        sub_DllTitle_00000188(&data_DllTitle_000000EC);
    }
}
