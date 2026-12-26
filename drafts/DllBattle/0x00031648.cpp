//@flags: fpreg
//! DllBattle:0x00031648 sub_DllBattle_00031648
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBattle/Unk_DllBattle_flow_0001CC18_A1.h"
#include "DllBattle/Unk_DllBattle_struct_00005E64_A1.h"
#include "Unk_main_vtable_005DF560.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" extern void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00078818(u8, Unk_DllBattle_flow_0001CC18_A1 *self, s32);
extern "C" u32 sub_DllBattle_0007A934(Unk_DllBattle_struct_00005E64_A1 *self, u32);
extern "C" u8 sub_DllBattle_00031648(Unk_DllBattle_flow_0001CC18_A1 *self, Unk_main_vtable_005DF560 *arg1, u8 arg2, Unk_main_vtable_005DF560 *arg3) {
    s32 var_r0;
    u8 var_r0_2;
    u32 temp_r4;
    u8 var_r0_3;
    u8 var_r1;
    s32 var_r5;
    Unk_main_vtable_005DF560 *temp_r4_2;
    int kHeld1 = 1;
    switch (arg2) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 2:
        goto sw0_2;
    default:
        goto block_2;
    }
block_2:
    goto block_32;
sw0_0:
    Unk_DllBattle_struct_00005E64_A1 * val = (Unk_DllBattle_struct_00005E64_A1 *) arg1;
    Unk_DllBattle_struct_00005E64_A1 * val_in = val;
    temp_r4 = sub_DllBattle_0007A934(val_in, 0xDU);
    s32 h0 = sub_DllBattle_0007A934((Unk_DllBattle_struct_00005E64_A1 *) arg1, 0xEU);
    s32 h1 = h0;
    if (!(temp_r4 != h1)) {
        var_r0_2 = kHeld1;
    } else {
        var_r0_2 = 0;
    }
    var_r0 = var_r0_2 ^ kHeld1;
block_13:
    return (u8) var_r0;
sw0_1:
    var_r0_3 = 0;
    if (!(M2C_FIELD(arg1, u16 *, 0x116) == 0)) {
        var_r0_3 = kHeld1;
        if (M2C_FIELD(arg1, u16 *, 0x124) == 0) {
            goto block_19;
        }
        var_r0_3 = 2;
        s32 h2 = M2C_FIELD(arg1, u16 *, 0x132);
        if (h2 == 0) {
            goto block_19;
        }
        var_r0_3 = 3;
        if (M2C_FIELD(arg1, u16 *, 0x140) == 0) {
            goto block_19;
        }
        var_r0_3 = 4;
    }
block_19:
    var_r5 = 0;
    if (!(!IsIndexValid(0, (u32) var_r0_3))) {
        do {
            temp_r4_2 = ((Unk_main_vtable_005DF560 *) &M2C_FIELD(arg1, u8 *, ((u8) var_r5 * 0xE)));
            if (!(M2C_FIELD(temp_r4_2, u16 *, 0x116) != 0)) {
                sub_DllBattle_000003A8(0U, 0U, 0U);
            }
            if (!(!((M2C_FIELD(temp_r4_2, u8 *, 0x119) - M2C_FIELD(temp_r4_2, u8 *, 0x118)) & 0xFF))) {
                return kHeld1;
            }
            var_r5 += 1;
        } while ((u32) var_r5 < (u32) var_r0_3);
    }
block_25:
    return 0U;
sw0_3:
    var_r1 = arg1->unk_154[1];
    s32 h3 = arg1->m_16a & 2;
    if (!(!(h3))) {
        var_r1 += 2;
        if ((u32) var_r1 > 3U) {
            goto block_25;
        }
    }
    if ((u32) var_r1 >= 3U) {
        goto block_25;
    }
    goto block_31;
sw0_4:
    var_r0 = sub_DllBattle_00078818((u8) arg3, (Unk_DllBattle_flow_0001CC18_A1 *) arg1, kHeld1);
    if (var_r0 == 0) {
        return (u8) var_r0;
    }
sw0_5:
block_31:
    return kHeld1;
sw0_2:
block_32:
    sub_DllBattle_000003A8(0U, 0U, 0U);
    goto block_25;
}
