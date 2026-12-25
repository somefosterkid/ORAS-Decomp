//! DllField:0x0006B1C8 sub_DllField_0006B1C8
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
extern "C" u8 * sub_DllField_000E5D98(const void *);


extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000016F0(s32, int);
extern "C" s32 sub_DllField_00003990(s32, int);
extern "C" s32 sub_DllField_00003B00(s32, int);
extern "C" s32 sub_DllField_00003B08(s32, s32);
extern "C" s32 sub_DllField_0006D594(u8 *, int, int, int);
extern "C" s32 sub_DllField_0006D5C0(u8 *, u32);
extern "C" s32 sub_DllField_0006D650(u8 *, u32);
extern "C" s32 sub_DllField_000B0C44(...);
extern "C" s32 sub_DllField_000B2160(s32, u8 *, s32, s32, u8 *, s32);
extern "C" s32 sub_DllField_000C9F0C(...);
extern "C" s32 sub_DllField_000D5B4C(...);













static void sub_DllField_0006B1C8_body(u8 *arg0, u32 arg1, s32 k0, s32 k1) {
    s32 temp_r8;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    u8 temp_r0;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *ptr7 = M2C_FIELD(arg0, u8 **, 0x1C);
    temp_r5 = M2C_FIELD(ptr7, u8 **, 0x60);
    temp_r6 = M2C_FIELD(temp_r5, u8 **, 0x1C);
    if (arg1 < 9U) {
        switch (arg1) {
        case 2:
            if (!(M2C_FIELD(arg0, s32 *, 0x48) == 0)) {
                sub_DllField_00000330(0, 0, 0);
            }
M2C_FIELD(arg0, u64 *, 0xA8) = (u64)0x7FFFFFFF << 32;
            var_r0 = sub_DllField_000001F8(0x5E0, M2C_FIELD(arg0, void **, 0x38));
            if (!(var_r0 == 0)) {
                var_r0 = sub_DllField_000B2160(var_r0, arg0 + 0x34, M2C_FIELD(temp_r5, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0xD8), arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x114));
            }
            M2C_FIELD(arg0, s32 *, 0x48) = var_r0;
            break;
        case 3:
            if (!(M2C_FIELD(arg0, s32 *, 0x4C) == 0)) {
                sub_DllField_00000330(0, 0, 0);
            }
            var_r0_2 = sub_DllField_000001F8(0x2FC, M2C_FIELD(arg0, void **, 0x38));
            if (!(var_r0_2 == 0)) {
                u8 *ptr4 = M2C_FIELD(arg0, u8 **, 0x1C);
                u8 *ptr5 = M2C_FIELD(arg0, u8 **, 0x1C);
                u8 *ptr6 = M2C_FIELD(ptr5, u8 **, 0x100);
                var_r0_2 = sub_DllField_000D5B4C(var_r0_2, arg0 + 0x34, M2C_FIELD(temp_r5, s32 *, 0x14), M2C_FIELD(ptr6, s32 *, 0x18), M2C_FIELD(ptr4, s32 *, 0x164), M2C_FIELD((temp_r6 + 0x14), s32 *, 0x14), M2C_FIELD(temp_r6, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x114));
            }
            M2C_FIELD(arg0, s32 *, 0x4C) = var_r0_2;
            break;
        case 1:
            if (!(M2C_FIELD(arg0, s32 *, 0x50) == 0)) {
                sub_DllField_00000330(0, 0, 0);
            }
            var_r0_3 = sub_DllField_000001F8(0x2C4, M2C_FIELD(arg0, void **, 0x38));
            if (!(var_r0_3 == 0)) {
                u8 *ptr2 = M2C_FIELD(arg0, u8 **, 0x1C);
                u8 *ptr3 = sub_DllField_000E5D98(ptr2);
                var_r0_3 = sub_DllField_000C9F0C(var_r0_3, arg0 + 0x34, M2C_FIELD(temp_r5, s32 *, 0x14), M2C_FIELD(temp_r6, s32 *, 0x14), M2C_FIELD(ptr3, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x114));
            }
            M2C_FIELD(arg0, s32 *, 0x50) = var_r0_3;
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
                break;
            }
            temp_r8 = M2C_FIELD(temp_r6, s32 *, 0x1F0);
            if (!((sub_DllField_00003B00(temp_r8, 0) + 4) == (M2C_FIELD(arg0, u8 *, 0x80)))) {
                sub_DllField_00003B08(temp_r8, (M2C_FIELD(arg0, u8 *, 0x80)) - 4);
            }
            var_r0_4 = sub_DllField_000001F8(0x52C, M2C_FIELD(arg0, void **, 0x38));
            if (!(var_r0_4 == 0)) {
                var_r0_4 = sub_DllField_000B0C44(var_r0_4, arg0 + 0x34, M2C_FIELD(sub_DllField_000E5D98(M2C_FIELD(arg0, u8 **, 0x1C)), s32 *, 0x18), M2C_FIELD(arg0, u8 **, 0x1C), M2C_FIELD(temp_r6, s32 *, 0x28), M2C_FIELD(temp_r5, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x114), arg0 + 0x30);
            }
            M2C_FIELD(arg0, s32 *, 0x54) = var_r0_4;
            break;
        default:
            sub_DllField_00000330(0, 0, 0);
            break;
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    sub_DllField_0006D650(arg0, arg1);
    sub_DllField_0006D5C0(arg0, arg1);
    if (!(sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x70), 10) == 0)) {
        sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x70), 10);
    }
    if (!(sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x70), k1) == 0)) {
        sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x70), k1);
    }
    sub_DllField_0006D594(arg0, 2, 0x84, 0);
    sub_DllField_0006D594(arg0, 2, 0x88, 0);
}

extern "C" void sub_DllField_0006B1C8(u8 *arg0, u32 arg1) {
    sub_DllField_0006B1C8_body(arg0, arg1, 10, 11);
}
