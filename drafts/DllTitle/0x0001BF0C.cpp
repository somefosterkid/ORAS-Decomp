//! DllTitle:0x0001BF0C sub_DllTitle_0001BF0C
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



//! DllTitle:0x0000E65C sub_DllTitle_0000E65C
extern "C" s32 sub_DllTitle_0000E65C(u8 *arg0, u8 *arg1) {
    s32 var_r4;
    u32 temp_ip_2;
    u32 temp_ip_3;
    u32 temp_r0;
    s32 var_r6;
    u32 temp_ip_4;
    u16 temp_ip;
    u32 temp_r3_2;
    u32 temp_r3_2_c;
    u32 temp_r4_2;
    u8 *temp_r3;
    s8 *count = &M2C_FIELD(arg1, s8 *, 0);
    { u32 rc = M2C_FIELD(arg0, u32 *, 4); temp_r3_2 = rc; }
    temp_r3_2_c = temp_r3_2;
    if (temp_r3_2_c < 0x80U) {
        (*count) = (s8) temp_r3_2_c;
        var_r4 = 1;
    } else if (temp_r3_2_c < 0x4000U) {
        (*count) = (s8) (0x80 | (temp_r3_2_c >> 7));
        M2C_FIELD(arg1, s8 *, 1) = (s8) (temp_r3_2_c & 0x7F);
        var_r4 = 2;
    } else if (temp_r3_2_c < 0x200000U) {
        temp_ip = temp_r3_2_c & ~0x4000;
        (*count) = (s8) (0x80 | (temp_r3_2_c >> 0xE));
        u8* a_67 = arg1;
        M2C_FIELD(a_67, s8 *, 1) = (s8) (0x80 | (temp_ip >> 7));
        var_r4 = 3;
        M2C_FIELD(arg1, s8 *, 2) = (s8) (temp_ip & 0x7F);
    } else {
        temp_ip_2 = temp_r3_2_c & ~0x200000;
        (*count) = (s8) (0x80 | (temp_r3_2_c >> 0x15));
        u32 temp_ip_2_t91 ;
        temp_ip_2_t91 = temp_ip_2;
        M2C_FIELD(arg1, s8 *, 1) = (s8) (0x80 | (temp_ip_2_t91 >> 0xE));
        s8 val = (s8) (0x80 | (((u32) (temp_ip_2 & ~0x1FC000)) >> 7));
        M2C_FIELD(arg1, s8 *, 2) = val;
        var_r4 = 4;
        M2C_FIELD(arg1, s8 *, 3) = (s8) (((u32) (temp_ip_2 & ~0x1FC000)) & 0x7F);
    }
    temp_r3 = var_r4 + arg1;
    { u32 rc = M2C_FIELD(arg0, u32 *, 8); temp_r0 = rc; }
    if (temp_r0 < 0x80U) {
        var_r6 = 1;
        M2C_FIELD(temp_r3, s8 *, 0) = (s8) temp_r0;
    } else if (temp_r0 < 0x4000U) {
        u8 * temp_r3_in_2 = temp_r3;
        M2C_FIELD(temp_r3_in_2, s8 *, 0) = (s8) (0x80 | (temp_r0 >> 7));
        var_r6 = 2;
        u8 * temp_r3_in = temp_r3;
        M2C_FIELD(temp_r3_in, s8 *, 1) = (s8) (temp_r0 & 0x7F);
    } else if (temp_r0 < 0x200000U) {
        {
            s8 *at_9 = &M2C_FIELD(temp_r3, s8 *, 0);
            *at_9 = (s8) (0x80 | (temp_r0 >> 0xE));
        }
        temp_ip_3 = temp_r0 & ~0x4000;
        M2C_FIELD(temp_r3, s8 *, 1) = (s8) (0x80 | (temp_ip_3 >> 7));
        var_r6 = 3;
        int k97 = 2;
        M2C_FIELD(temp_r3, s8 *, k97) = (s8) (temp_ip_3 & 0x7F);
    } else {
        temp_r4_2 = temp_r0 & ~0x200000;
        temp_ip_4 = temp_r4_2 & ~0x1FC000;
        M2C_FIELD(temp_r3, s8 *, 0) = (s8) (0x80 | (temp_r0 >> 0x15));
        M2C_FIELD(temp_r3, s8 *, 1) = (s8) (0x80 | (temp_r4_2 >> 0xE));
        M2C_FIELD(temp_r3, s8 *, 2) = (s8) (0x80 | (temp_ip_4 >> 7));
        var_r6 = 4;
        M2C_FIELD(temp_r3, s8 *, 3) = (s8) (temp_ip_4 & 0x7F);
    }
    return (var_r6 + temp_r3) - arg1;
}


#include "DllTitle/Unk_DllTitle_vtable_0001F394.h"
extern "C" s32 sub_DllTitle_0001BF0C(Unk_DllTitle_vtable_0001F394 *self, u8 *out) {
    u8 *dst = out;
    s32 n = sub_DllTitle_0000E65C((u8 *)self, dst);
    u8 *p = dst + n;
    u32 a = self->m_14;
    n++;
    *p = a;
    dst[n] = self->m_18;
    return n + 1;
}
