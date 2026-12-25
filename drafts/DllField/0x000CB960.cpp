//@flags: fpreg
//! DllField:0x000CB960 sub_DllField_000CB960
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
extern u8 data_DllField_000F95B0[];
extern u8 data_DllField_000F95C8[];
extern u8 data_DllField_000F9924[];
extern u8 data_DllField_000FAC38[];
extern u8 data_DllField_001422D8[];
extern u8 data_DllField_001422FC[];
extern u8 data_DllField_00142320[];
extern u8 data_DllField_00142344[];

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


extern "C" s32 sub_DllField_00000850(...);
extern "C" s32 sub_DllField_00001268(...);
extern "C" s32 sub_DllField_00001270(...);
extern "C" s32 sub_DllField_00001280(...);
extern "C" s32 sub_DllField_00001288(...);
extern "C" s32 sub_DllField_00001290(...);
extern "C" s32 sub_DllField_00001990(...);
extern "C" s32 sub_DllField_00001998(...);
extern "C" s32 sub_DllField_00003F80(...);
extern "C" s32 sub_DllField_000056A0(...);
extern "C" s32 sub_DllField_00005768(...);
extern "C" s32 sub_DllField_0006C088(...);
extern "C" s32 sub_DllField_0006C0E4(...);
extern "C" s32 sub_DllField_0008886C(...);
extern "C" s32 sub_DllField_000CB69C(...);
extern "C" s32 sub_DllField_000CBFC0(...);
















extern "C" s32 sub_DllField_000CB960(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r6;
    s32 temp_r6_3;
    s32 var_r0;
    s32 var_r5;
    s32 var_r5_2;
    u32 var_r5_3;
    u8 *temp_r6_2;
    temp_r6 = sub_DllField_0008886C(M2C_FIELD(arg0, s32 *, 0x1C));
    var_r5 = 0;
    for (;;) {
        { s32 rc = sub_DllField_00001990(temp_r6, arg0 + (var_r5 * 4) + 0x60); var_r0 = rc; }
        if (var_r0 == 0) {
            break;
        }
        var_r5 += 1;
        if (var_r5 >= 2) {
            break;
        }
    }
    if (var_r0 != 0) {
        while (var_r5 < 2) {
        }
        {
            sub_DllField_00001998(temp_r6, 0x18);
            var_r5_2 = 0;
            do {
                temp_r6_2 = arg0 + (var_r5_2 * 4);
                { s32 rc = sub_DllField_00001268(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(temp_r6_2, s32 *, 0x60), 1, M2C_FIELD(data_DllField_000F95C8, s32 *, (var_r5_2 * 4))); temp_r0 = rc; }
                var_r5_2 += 1;
                M2C_FIELD(temp_r6_2, s32 *, 0x58) = temp_r0;
            } while (var_r5_2 < 2);
            sub_DllField_00001270(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x58), 0x10000);
            sub_DllField_00003F80(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x58), 0x10000);
            temp_r0_2 = sub_DllField_000056A0(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD((arg0 + 0x40), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x58), 0x15, 0, 0, 9, data_DllField_001422D8, 0, 1, 0);
            M2C_FIELD(arg0, s32 *, 0x68) = temp_r0_2;
            sub_DllField_00001288(temp_r0_2, 1);
            sub_DllField_00001290(M2C_FIELD(arg0, s32 *, 0x68), 0);
            {
                u8 *k0 = data_DllField_000F95B0; s32 k1 = 0x17;
                temp_r0_3 = sub_DllField_000056A0(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD((arg0 + 0x40), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x58), k1, k0, 2, 2, data_DllField_001422FC, 0, 1, 0);
            }
            M2C_FIELD(arg0, s32 *, 0x6C) = temp_r0_3;
            sub_DllField_00001288(temp_r0_3, 1);
            sub_DllField_00001290(M2C_FIELD(arg0, s32 *, 0x6C), 0);
            sub_DllField_00001280(M2C_FIELD(arg0, s32 *, 0x6C), 0);
            temp_r0_4 = sub_DllField_000056A0(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD((arg0 + 0x40), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x58), 0x14, data_DllField_000F9924, 0xD, 0x89, data_DllField_00142320, 0, 1, 0);
            M2C_FIELD(arg0, s32 *, 0x70) = temp_r0_4;
            sub_DllField_00001288(temp_r0_4, 1);
            sub_DllField_00001290(M2C_FIELD(arg0, s32 *, 0x70), 0);
            temp_r0_5 = sub_DllField_000056A0(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD((arg0 + 0x40), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x58), 0x16, 0, 0, 0, data_DllField_00142344, 0, 1, 0);
            M2C_FIELD(arg0, s32 *, 0x74) = temp_r0_5;
            sub_DllField_00001288(temp_r0_5, 0);
            sub_DllField_00001290(M2C_FIELD(arg0, s32 *, 0x74), 0);
            sub_DllField_000CBFC0(arg0);
            temp_r6_3 = M2C_FIELD(arg0, s32 *, 0x68);
            for (var_r5_3 = 0; var_r5_3 < 3; var_r5_3++) {
                sub_DllField_00000850(temp_r6_3, M2C_FIELD(data_DllField_000FAC38, s32 *, var_r5_3 * 0x10), M2C_FIELD(data_DllField_000FAC38 + var_r5_3 * 0x10, s32 *, 8), M2C_FIELD(data_DllField_000FAC38 + var_r5_3 * 0x10, s32 *, 4), M2C_FIELD(data_DllField_000FAC38 + var_r5_3 * 0x10, s32 *, 0xC), 0xFFFF);
            }
            if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
                sub_DllField_00005768(M2C_FIELD(arg0, s32 *, 0xDC), 0x14, 3, 0x118, 0xED);
            }
            sub_DllField_0006C0E4(arg0, 0xC);
            sub_DllField_000CB69C(arg0);
            sub_DllField_0006C088(arg0);
            var_r0 = 1;
        }
    }
    return var_r0;
}
