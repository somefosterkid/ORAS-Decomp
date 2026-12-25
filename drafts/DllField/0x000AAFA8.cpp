//@flags: fpreg
//! DllField:0x000AAFA8 sub_DllField_000AAFA8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_0010A878.h"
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


extern "C" extern void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000006B0(...);
extern "C" s32 sub_DllField_000006B8(s32 *);
extern "C" s32 sub_DllField_00002C68(s32, int, s32 *, int, int);
extern "C" s32 sub_DllField_00002C88(s32, int, u16);
extern "C" s32 sub_DllField_00004E88(s32, int, s32 *, u8);
extern "C" s32 sub_DllField_00073D18(Unk_DllField_vtable_0010A878 *, s32, int, u8 *, u8);






static void sub_DllField_000AAFA8_body(Unk_DllField_vtable_0010A878 *self, u8 *arg1, s32 k0, s32 k1) {
    s32 obj2[2];
    s32 obj1[2];
    s32 temp_r5;
    s32 var_r1;
    u32 *end;
    u32 *cur;
    u32 *var_r4;
    u32 *var_r0;
    u8 temp_r0;
    u8 temp_r6;
    u8 *str0;
    u8 *str1;
    temp_r5 = M2C_FIELD(self->m_10, s32 *, 0xD0);
    sub_DllField_00073D18(self, temp_r5, 0, arg1 + 0x30, arg1[0x2D]);
    sub_DllField_00002C88(temp_r5, 1, M2C_FIELD(((u8 *) (arg1 + 0x30)), u16 *, 0));
    temp_r6 = M2C_FIELD(((u8 *) (arg1 + 0x30)), u8 *, 0x40);
    str0 = ((u8 *) (arg1 + 0x30)) + 2;
    s32 *obj1_at_2 = obj1;
    sub_DllField_000006B0(obj1_at_2, str0, M2C_FIELD(*M2C_FIELD(M2C_FIELD(self->m_10, u8 **, 4), u8 ***, 4), s32 (**)(...), 0x34)(M2C_FIELD(M2C_FIELD(self->m_10, u8 **, 4), u8 ***, 4)));
    s32 *obj1_at = obj1;
    sub_DllField_00004E88(temp_r5, 2, obj1_at, temp_r6);
    sub_DllField_000006B8(obj1_at);
    str1 = arg1 + 0x4C;
    sub_DllField_000006B0(obj2, str1, M2C_FIELD(*M2C_FIELD(M2C_FIELD(self->m_10, u8 **, 4), u8 ***, 4), s32 (**)(...), 0x34)(M2C_FIELD(M2C_FIELD(self->m_10, u8 **, 4), u8 ***, 4)));
    sub_DllField_00002C68(temp_r5, k1, obj2, 0, 0);
    sub_DllField_000006B8(obj2);
    cur = (u32 *) ((u8 *)&self->m_6c[0]);
    end = (u32 *) &*((u8 *)&self->m_6c[31]);
    if (cur <= end) {
        var_r4 = cur + 1;
        *cur = 0x8C;
    } else {
        sub_DllField_00000330(0U, 0U, 0U);
        var_r4 = cur;
    }
    temp_r0 = ((u8 *) (arg1 + 0x30))[0x41];
    if (temp_r0 != 0) {
        if (temp_r0 == 1) {
            goto block_9;
        }
        var_r1 = 0x8E;
        if (var_r4 <= end) {
            goto block_10;
        }
block_6:
        sub_DllField_00000330(0U, 0U, 0U);
        var_r0 = var_r4;
    } else {
        var_r1 = 0x8D;
        if (var_r4 > end) {
            goto block_6;
        }
        goto block_10;
block_9:
        var_r1 = 0x8F;
        if (var_r4 > end) {
            goto block_6;
        }
block_10:
        var_r0 = var_r4 + 1;
        *var_r4 = var_r1;
    }
    if (var_r0 <= end) {
        *var_r0 = 0x90;
        return;
    }
    sub_DllField_00000330(0U, 0U, 0U);
    return;
}

extern "C" void sub_DllField_000AAFA8(Unk_DllField_vtable_0010A878 *self, u8 *arg1) {
    sub_DllField_000AAFA8_body(self, arg1, 2, 3);
}
