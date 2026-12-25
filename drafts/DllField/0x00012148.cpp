//@flags: fpreg
//! DllField:0x00012148 sub_DllField_00012148
#include "types.h"
#include "Unk_Rec20_DllField_000124D0.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" u8 **sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000278(...);
extern "C" s32 sub_DllField_00000590(...);
extern "C" s32 sub_DllField_00000660(...);
extern "C" s32 sub_DllField_00000810(...);
extern "C" s32 sub_DllField_00000878(...);
extern "C" s32 sub_DllField_000124D0(...);
extern "C" u8 **sub_DllField_00012820(...);








extern "C" void sub_DllField_00012148(u8 *arg0) {
    Unk_Rec20_DllField_000124D0 rec_8;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;
    u32 var_r4;
    u32 var_r6;
    u8 **var_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r4 = sub_DllField_00000278(0xEE);
    temp_r0 = sub_DllField_00000278(0xED);
    rec_8.m_0 = 0x60000;
    sub_DllField_00000590(arg0 + 8, temp_r0, temp_r4, 0xB1, 0x10000, 0xB2);
    var_r0 = sub_DllField_000001F8(0x84, M2C_FIELD(arg0, s32 *, 0xC));
    if (var_r0 != 0) {
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x20);
        rec_8.m_0 = M2C_FIELD(temp_r0_2, s32 *, 0xC);
        { s32 *g_4 = &M2C_FIELD(temp_r0_2, s32 *, 4); var_r0 = sub_DllField_00012820(var_r0, arg0 + 8, M2C_FIELD(temp_r0_2, s32 *, 0), (*g_4), M2C_FIELD(temp_r0_2, s32 *, 8), (s32) M2C_FIELD(temp_r0_2, u8 *, 0x58)); }
}
    M2C_FIELD(arg0, u8 ***, 4) = var_r0;
    M2C_FIELD(var_r0, u8 **, 0x7C) = arg0;
    if ((M2C_FIELD(arg0, u8 ***, 4) != 0) && (M2C_FIELD(arg0, u8 **, 0x20) != 0)) {
        temp_r7 = sub_DllField_00000660();
        var_r6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), s32 *, 0x50) + 1;
        if (var_r6 > 4U) {
            var_r6 = 4;
            var_r4 = 0;
            goto block_9;
        }
        var_r4 = 0;
        if (IsIndexValid(0, var_r6)) {
block_9:
            do {
                ((s32 *)&rec_8)[var_r4] = sub_DllField_00000878(temp_r7, (var_r4 * 0x10) + 0x10 + M2C_FIELD(arg0, u8 **, 0x20));
                var_r4 += 1;
            } while (var_r4 < var_r6);
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x20);
        sub_DllField_000124D0(M2C_FIELD(arg0, u8 ***, 4), M2C_FIELD(temp_r0_3, u8 *, 0x58), (s32 *)&rec_8, var_r6, temp_r0_3 + 0x54);
    }
    M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 4), s32 (**)(...), 0x20)(M2C_FIELD(arg0, u8 ***, 4));
    sub_DllField_00000810(1);
    M2C_FIELD(arg0, s8 *, 0x24) = 1;
}
