//! DllField:0x00068D1C sub_DllField_00068D1C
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


extern "C" s32 sub_DllField_00000B40(...);
extern "C" u8 *sub_DllField_00001300(void* set, u32 idx);
extern "C" s32 sub_DllField_00003988(s32, s32);
extern "C" s32 sub_DllField_00068E78(u8 *, s32);




extern s32 data_DllField_000FACA8;

extern "C" void sub_DllField_00068D1C(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r1_2;
    s32 var_r4;
    s32 var_r7;
    u32 var_r4_2;
    u32 var_r6;
    u8 temp_r1;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 * arg0_l = arg0;
    { s32 rc = sub_DllField_00000B40(arg1); temp_r0 = rc; }
    switch (temp_r0) {
        /* irregular */
        case 0xB:
        case 0xE:
        for (;;) {
            M2C_FIELD(sub_DllField_00001300(M2C_FIELD(arg0_l, void **, 0x28), 0x16D), s8 *, 0xB4) = 0x80;
            var_r4 = 0;
            do {
                temp_r0_2 = sub_DllField_00001300(M2C_FIELD(arg0_l, void **, 0x28), M2C_FIELD(((u8 *)&data_DllField_000FACA8 + (var_r4 * 4)), s32 *, 0));
                temp_r1 = M2C_FIELD(temp_r0_2, u8 *, 0xB7);
                var_r4 += 1;
                M2C_FIELD(temp_r0_2, s8 *, 0xB7) = (s8) (temp_r1 & 0xFE);
            } while (var_r4 < 5);
            return;
            default:
            if (temp_r0 != 0x10A) {
                if ((temp_r0 != 0x10C) && (temp_r0 != 0x124)) {
                    temp_r1_2 = (temp_r0 - 0x200) - 0x99;
                    if (temp_r1_2 != 0) {
                        temp_r0_3 = sub_DllField_00003988(arg1, temp_r1_2);
                        if (temp_r0_3 == 0) {
                            var_r6 = 0;
                        } else if ((u32) (temp_r0_3 - 1) <= 0x30U) {
                            var_r6 = 1;
                        } else if ((u32) (temp_r0_3 - 0x32) <= 0x31U) {
                            var_r6 = 2;
                        } else if ((u32) (temp_r0_3 - 0x64) <= 0x31U) {
                            var_r6 = 3;
                        } else if ((u32) (temp_r0_3 - 0x96) <= 0x68U) {
                            var_r6 = 4;
                        } else {
                            var_r6 = 5;
                        }
                        M2C_FIELD(sub_DllField_00001300(M2C_FIELD(arg0_l, void **, 0x28), 0x16D), s8 *, 0xB4) = 0xFF;
                        var_r4_2 = 0;
                        do {
                            if (var_r6 > var_r4_2) {
                                if (var_r4_2 == 0) {
                                    var_r7 = 0x17;
                                } else {
                                    var_r7 = var_r4_2 + 0x61;
                                }
                            } else if (var_r4_2 != 0) {
                                var_r7 = var_r4_2 + 0x65;
                            } else {
                                var_r7 = 0x18;
                            }
                            { u8 * rc = sub_DllField_00001300(M2C_FIELD(arg0_l, void **, 0x28), M2C_FIELD(((u8 *)&data_DllField_000FACA8 + (var_r4_2 * 4)), s32 *, 0)); temp_r0_4 = rc; }
                            M2C_FIELD(temp_r0_4, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_4, u8 *, 0xB7) & 0xFE) | 1);
                            sub_DllField_00068E78(arg0_l, var_r7);
                            var_r4_2 += 1;
                        } while ((s32) var_r4_2 < 5);
                        return;
                    }
                }
                continue;
            }
            case 0xCC:
        }
    }
}
