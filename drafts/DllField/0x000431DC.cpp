//! DllField:0x000431DC sub_DllField_000431DC
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_this_00042248.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
#include "Unk_DllField_vtable_0010916C.h"
#include "HeapNew.h"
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


extern "C" u8 *sub_DllField_000001F8(u32 size, Unk_main_Heap* heap);
extern "C" extern void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000930(...);
extern "C" s32 sub_DllField_00000950(u8 *);
extern "C" u8 * sub_DllField_000842B8(Unk_DllField_vtable_0010916C *self);


extern s32 data_DllField_000F6FB8;
extern s32 data_DllField_0010806C;

extern "C" s32 sub_DllField_000431DC(Unk_DllField_vtable_00109150 *self, Unk_DllField_this_00042248 *arg1, s32 arg2) {
    Unk_DllField_vtable_0010916C *var_r0;
    u32 temp_r1;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    Unk_DllField_vtable_00109150 *temp_r6;
    Unk_DllField_vtable_00109150 *temp_r7;
    { Unk_DllField_vtable_00109150 * rc = ((Unk_DllField_vtable_00109150 *) &M2C_FIELD(self, u8 *, 0x2E9C)); temp_r7 = rc; }
    temp_r6 = ((Unk_DllField_vtable_00109150 *) &M2C_FIELD(self, u8 *, 0x2E98));
    temp_r1 = M2C_FIELD(temp_r7, u32 *, 0);
    var_r4 = 0;
    if (temp_r1 > 0U) {
loop_3:
        if (M2C_FIELD((M2C_FIELD(temp_r6, s32 *, 0) + (var_r4 * 4)), s32 *, 0) != 0) {
            var_r4 += 1;
            if (temp_r1 <= var_r4) {
                goto block_5;
            }
            goto loop_3;
        }
        if (arg1 != 0) {
            M2C_FIELD(arg1, u32 *, 0) = var_r4;
        }
        var_r0 = (Unk_DllField_vtable_0010916C *)(sub_DllField_000001F8(0x528U, (Unk_main_Heap *) self->m_10));
        if (var_r0 != 0) {
            temp_r0 = sub_DllField_000842B8(var_r0);
            M2C_FIELD(temp_r0, s32 **, 0) = &data_DllField_0010806C;
            M2C_FIELD(temp_r0, s8 *, 0x1AC) = 0x22;
            M2C_FIELD(temp_r0, s32 *, 0x1B0) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x1B4) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x1B5) = 1;
            M2C_FIELD(temp_r0, s32 *, 0x1B8) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x1BC) = 0;
            { s32 *g_1c0 = &M2C_FIELD(temp_r0, s32 *, 0x1C0); g_1c0[0] = 0;
            g_1c0[1] = 0;
            g_1c0[2] = 0;
            M2C_FIELD(temp_r0, s8 *, 0x1CC) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x1CD) = 1;
            temp_r0_2 = (u8 *) (sub_DllField_00000930(sub_DllField_00000930(temp_r0 + 0x1D0) + 0x17C) - 0x34C);
            M2C_FIELD(temp_r0_2, s32 *, 0x4C8) = 0;
            M2C_FIELD(temp_r0_2, s16 *, 0x4CC) = 0xC;
            M2C_FIELD(temp_r0_2, s8 *, 0x4CE) = 0;
            temp_r0_3 = temp_r0_2 + 0x4D0;
            M2C_FIELD(temp_r0_2, s32 *, 0x4D0) = 0;
            M2C_FIELD(temp_r0_3, Vec3 *, 4).Set(0.0f, 0.0f, 0.0f);
            temp_r0_4 = temp_r0_3 + 4;
            var_r0 = (Unk_DllField_vtable_0010916C *) ((sub_DllField_00000950(temp_r0_4 + 0x28) - 0x400) - 0xFC);
            M2C_FIELD(var_r0, s8 *, 0x525) = -1;
            M2C_FIELD(var_r0, s8 *, 0x526) = -1;
            M2C_FIELD(var_r0, s32 **, 0x1B8) = &data_DllField_000F6FB8;
            M2C_FIELD(var_r0, s32 *, 0x51C) = 0;
            M2C_FIELD(var_r0, s32 *, 0x520) = 0;
            M2C_FIELD(var_r0, s8 *, 0x524) = 0; }
}
        M2C_FIELD((M2C_FIELD(temp_r6, s32 *, 0) + (var_r4 * 4)), Unk_DllField_vtable_0010916C **, 0) = var_r0;
        return (s32) var_r0;
    }
block_5:
    sub_DllField_00000330(0U, 0U, 0U);
    if (arg1 != 0) {
        M2C_FIELD(arg1, u32 *, 0) = (u32) (M2C_FIELD(temp_r7, u32 *, 0) - 1);
    }
    return M2C_FIELD((M2C_FIELD(temp_r6, s32 *, 0) + ((M2C_FIELD(temp_r7, u32 *, 0) * 4) - 4)), s32 *, 0);
}
