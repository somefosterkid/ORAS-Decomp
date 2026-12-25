//@flags: fpreg
//! DllHologramMail:0x00003B5C sub_DllHologramMail_00003B5C
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_this_00003B5C.h"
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


extern "C" s32 sub_DllHologramMail_000001F0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllHologramMail_00000598(s32);
extern "C" s32 sub_DllHologramMail_000005A0(s32, u8 **);
extern "C" s32 sub_DllHologramMail_000005A8(s32, s32, int, int);
extern "C" s32 sub_DllHologramMail_000005B0(s32, s32);





//! DllHologramMail:0x00003B5C sub_DllHologramMail_00003B5C
extern "C" void sub_DllHologramMail_00003B5C(Unk_DllHologramMail_this_00003B5C *arg0) {
    u8* arg0_c49 = ((u8 *)arg0);
    s32 temp_r8;
    s32 temp_r8_c;
    s32 temp_z;
    s32 var_r8;
    u32 var_r5;
    u8 *temp_r0;
    u8 *temp_r7;
    u8 *temp_r6;
    u8 *temp_r6_2;

    if (M2C_FIELD(arg0_c49, u8 *, 0x20) == 2) {
        if (sub_DllHologramMail_00000598(M2C_FIELD(arg0_c49, s32 *, 8)) == 0) {
            sub_DllHologramMail_000001F0(0, 0, 0);
        }
        var_r5 = 0;
        while ((u32) M2C_FIELD((((u8 *)arg0)), u32 *, 0x1C) > var_r5) {
                temp_r7 = arg0_c49 + (var_r5 * 4);
                temp_r6 = M2C_FIELD(temp_r7, u8 **, 0xC);
                temp_r8 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x24), s32 *, 0x38);
                temp_r8_c = temp_r8;
                sub_DllHologramMail_000005A0(temp_r8_c, M2C_FIELD(temp_r6, u8 ***, 0x14));
                sub_DllHologramMail_000005A8(M2C_FIELD(temp_r6, s32 *, 0x10), temp_r8_c, 0, -1);
                temp_r6_2 = M2C_FIELD(temp_r7, u8 **, 0xC);
                s32 rr = sub_DllHologramMail_000005B0((*(s32 *)&arg0->m_8), M2C_FIELD(temp_r6_2, s32 *, 0x10));
                M2C_FIELD(temp_r6_2, s32 *, 0x10) = 0;
                var_r8 = rr != 0;
                M2C_FIELD(*M2C_FIELD(temp_r6_2, u8 ***, 0x14), s32 (**)(...), 0x14)(M2C_FIELD(temp_r6_2, u8 ***, 0x14));
                if (var_r8 == 0) {
                    sub_DllHologramMail_000001F0(0, 0, 0);
                }
                temp_r0 = M2C_FIELD(temp_r7, u8 **, 0xC);
                if (temp_r0 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(...), 4)(temp_r0);
                    M2C_FIELD(temp_r7, u8 **, 0xC) = 0;
                }
                var_r5 += 1;
            }
        arg0->m_20 = 0U;
    }
}
