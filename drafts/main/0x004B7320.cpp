//! 0x004B7320 sub_main_004B7320
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_Obj3035F4.h"
#include "Unk_StructorLayouts.h"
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


extern "C" s32 sub_main_00303314(Unk_Obj3035F4 *);
extern "C" s32 sub_main_00303370(Unk_Obj3035F4 *);
extern "C" s32 sub_main_003033FC(Unk_Obj3035F4 *, u32);
extern "C" void sub_main_003035F4(Unk_Obj3035F4 *);



extern "C" s32 sub_main_004B7320(Unk_main_vtable_005DB9B4 *self, s32 arg1) {
    Unk_Obj3035F4 * temp_r4 = (Unk_Obj3035F4 *) (arg1 + 8);
    s32 temp_r5 = sub_main_00303370(temp_r4);
    Unk_Obj3035F4 *o = temp_r4;
    u32 var_r1 = 8 & ~(temp_r4->flags_3c.bits);
    if (var_r1 != 0) {
        u32 temp_r2_2 = (temp_r4->flags_3c.bits) & ~0x600;
        o->flags_3c.bits = temp_r2_2;
        u8 *q = &*((u8 *)&o->scale);
        {
            f32 *g_34 = &M2C_FIELD(o, f32 *, 0x34);
            Unk_Obj3035F4* a_72 = o;
            var_r1 = (u32) q;
            if ((M2C_FIELD(a_72, f32 *, 0x30) == ((f32) ((*g_34)))) && (M2C_FIELD(a_72, f32 *, 0x30) == M2C_FIELD(q, f32 *, 8))) {
                u32 b = temp_r2_2 | 0x400;
                o->flags_3c.bits = b;
                var_r1 = M2C_FIELD(q, u32 *, 0);
                if (var_r1 == 0x3F800000) {
                    var_r1 = b | 0x200;
                    temp_r4->flags_3c.bits = var_r1;
                }
            }
        }
    }
    sub_main_003033FC(o, var_r1);
    sub_main_00303314(temp_r4);
    sub_main_003035F4(temp_r4);
    temp_r4->flags_3c.bits |= 0x801;
    return temp_r5;
}
