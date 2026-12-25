//! DllField:0x000279A4 sub_DllField_000279A4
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


extern "C" s32 _ZnajP17Unk_DllField_Heap(...);
extern "C" s32 __aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00001330(s32);
extern "C" s32 sub_DllField_000017E8(s32, int);
extern "C" s32 sub_DllField_000017F0(u8 *, s32, s32, s32, int);
extern "C" s32 sub_DllField_000017F8(u8 *);
extern "C" s32 sub_DllField_00001800(u8 *);
extern "C" s32 sub_DllField_00027464(u8 *);
extern "C" s32 sub_DllField_000275E4(u8 *);










extern s32 sub_00374E7C;

extern "C" s32 sub_DllField_000279A4(u8 *arg0) {
    u8 *arg0_c = arg0;
    s32 *temp_r0_2;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r5;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1;

    temp_r0 = M2C_FIELD(arg0_c, s32 *, 0x94);
    switch (temp_r0) {                              /* irregular */
    case 0:
        var_r0 = sub_DllField_00001330(M2C_FIELD(arg0_c, s32 *, 0x10));
        if (var_r0 == 0)
            return var_r0;
            temp_r0_2 = M2C_FIELD(arg0_c, s32 **, 0xA4);
            M2C_FIELD(arg0_c, s32 **, 0x14) = temp_r0_2;
            temp_r0_2 = M2C_FIELD(arg0_c, s32 **, 0xA8);
            M2C_FIELD(arg0_c, s32 **, 0x18) = temp_r0_2;
            temp_r0_2 = M2C_FIELD(arg0_c, s32 **, 0x14);
            if (temp_r0_2 != 0) {
                var_r0_3 = *temp_r0_2;
            } else {
                sub_DllField_00000330(0, 0, 0);
                var_r0_3 = 0;
            }
            M2C_FIELD(arg0_c, s32 *, 0x64) = var_r0_3;
            M2C_FIELD(arg0_c, s32 *, 0x1C) = sub_DllField_000017E8(M2C_FIELD(arg0_c, s32 *, 0), var_r0_3 * 4);
            temp_r5 = M2C_FIELD(arg0_c, s32 *, 0x64);
            var_r0_4 = _ZnajP17Unk_DllField_Heap((temp_r5 * 0x4C) + 8, M2C_FIELD(arg0_c, s32 *, 0));
            if (var_r0_4 != 0) {
                temp_r0_3 = (u8 *) (var_r0_4 + 8);
                M2C_FIELD(temp_r0_3, s32 *, -4) = temp_r5;
                M2C_FIELD(temp_r0_3, s32 *, -8) = 0x4C;
                var_r0_4 = __aeabi_vec_ctor_nocookie_nodtor(temp_r0_3, &sub_00374E7C, 0x4C, temp_r5);
            }
            var_r5 = 0;
            M2C_FIELD(arg0_c, s32 *, 0x20) = var_r0_4;
            do {
                temp_r6 = M2C_FIELD(arg0_c, s32 *, 0x64);
                var_r0_5 = _ZnajP17Unk_DllField_Heap((temp_r6 * 0x4C) + 8, M2C_FIELD(arg0_c, s32 *, 0));
                if (var_r0_5 != 0) {
                    temp_r0_4 = (u8 *) (var_r0_5 + 8);
                    M2C_FIELD(temp_r0_4, s32 *, -4) = temp_r6;
                    M2C_FIELD(temp_r0_4, s32 *, -8) = 0x4C;
                    var_r0_5 = __aeabi_vec_ctor_nocookie_nodtor(temp_r0_4, &sub_00374E7C, 0x4C, temp_r6);
                }
                temp_r1 = arg0_c + (var_r5 * 4);
                var_r5 += 1;
                M2C_FIELD(temp_r1, s32 *, 0x24) = var_r0_5;
            } while (var_r5 < 0x10);
            sub_DllField_000017F0(arg0_c + 0x6C, M2C_FIELD(arg0_c, s32 *, 0), M2C_FIELD(arg0_c, s32 *, 4), M2C_FIELD(arg0_c, s32 *, 8), 0);
            M2C_FIELD(arg0_c, s32 *, 0x94) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x94) + 1);
        case 1:
            sub_DllField_000017F8(arg0_c + 0x6C);
            if (sub_DllField_00001800(arg0_c + 0x6C) == 0 || sub_DllField_00027464(arg0_c) == 0)
                return 0;
            sub_DllField_000275E4(arg0_c);
            M2C_FIELD(arg0_c, s32 *, 0x94)++;
        case 2:
            M2C_FIELD(arg0_c, s32 *, 0x94)++;
        case 3:
            return 1;
        default:
            return 0;
    }
}
