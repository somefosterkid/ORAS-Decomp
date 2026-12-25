//@flags: fpreg
//! DllField:0x0001880C sub_DllField_0001880C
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


#include "Vec2f.h"
extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_00000BB8(...);
extern "C" void *sub_DllField_00000C18(s32);
extern "C" u8 *sub_DllField_00000C20(...);
extern "C" s32 sub_DllField_00000C28(s32, u8 *);
extern "C" s32 sub_DllField_00018BD0(u8 *, s32, s32, s32, u8 *);
extern "C" s32 sub_DllField_00019E20(u8 *, s32, s32, s32);
extern "C" s32 sub_DllField_0002EC8C(u8 *, u8 *, s32, s32);
extern "C" s32 sub_DllField_000901B4(u8 *, s32, int);
extern "C" s32 sub_DllField_00090314(...);
extern "C" s32 sub_DllField_000D95DC(u8 *, s32);











extern s32 data_DllField_001077D4;

//! DllField:0x0001880C sub_DllField_0001880C
extern "C" s32 sub_DllField_0001880C(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 sp8[14];
    s32 temp_r0_2;
    s32 temp_r0_2_c2;
    s32 temp_r0_2_c;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 temp_r5_c;
    s32 var_r8;
    s32 var_sl;
    u8 temp_r0;
    u8 *var_r6;
    var_r8 = 0;
    if (!((u32) M2C_FIELD(arg2, u16 *, 0x34) < 4U)) {
        var_r8 = -1;
    }
    do {
        temp_r5 = sub_DllField_00000BB8((u8) M2C_FIELD(arg2, u16 *, 0x34), var_r8);
        temp_r5_c = temp_r5;
        sub_DllField_00090314(sp8, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x10C), s32 *, 0x7C), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x10C));
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x15);
        if (!(temp_r0 == 3)) {
            if (temp_r0 == 0) {
                goto block_5;
            }
            var_sl = 0;
            goto block_6;
        }
block_5:
        goto block_12;
block_6:
        if (temp_r5_c == 9) {
            goto block_13;
        }
        temp_r0_2 = sub_DllField_000D95DC(arg0, temp_r5_c);
        temp_r0_2_c2 = temp_r0_2;
        temp_r0_2_c = temp_r0_2_c2;
        if (temp_r0_2_c != 0) {
            temp_r0_3 = sub_DllField_000001F8(0x28, sub_DllField_00000C18(arg1));
            if (!(temp_r0_3 != 0)) {
                var_r6 = 0;
                goto block_11;
            }
            s32 a_84 = temp_r0_3;
            s32 a_84_t10 = a_84;
            var_r6 = sub_DllField_00000C20(a_84_t10, sub_DllField_00000C18(arg1));
            {
                s32 **at_0 = &M2C_FIELD(var_r6, s32 **, 0);
                *at_0 = ((s32 *)data_DllField_001077D4);
            }
            {
                s32 *at_0 = &M2C_FIELD(var_r6, s32 *, 0x18);
                *at_0 = 0;
            }
block_11:
            sub_DllField_00000C28(arg1, var_r6);
            sub_DllField_0002EC8C(var_r6, arg0, temp_r5_c, temp_r0_2_c);
            goto block_15;
block_12:
            var_sl = sub_DllField_000901B4(arg0, temp_r5_c, 2);
            goto block_6;
        }
block_13:
        if (!(sub_DllField_00019E20(arg0, arg1, temp_r5_c, var_sl) != 0)) {
            if (sub_DllField_00018BD0(arg0, arg1, temp_r5_c, var_sl, arg2) == 0) {
                goto block_16;
            }
        }
block_15:
        return 1;
block_16:
        var_r8 += 2;
    } while (var_r8 < 2);
    return 0;
}
