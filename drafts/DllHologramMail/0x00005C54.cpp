//@flags: O2
//! DllHologramMail:0x00005C54 sub_DllHologramMail_00005C54
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EE4C.h"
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


extern "C" s32 sub_DllHologramMail_00000210(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllHologramMail_00000218(s32, int);
extern "C" u8 *sub_DllHologramMail_00000558(u8 *);
extern "C" s32 sub_DllHologramMail_000007C8(u8 *);
extern "C" s32 sub_DllHologramMail_000007D8(u8 *);
extern "C" u8 *sub_DllHologramMail_00000808(int, s32, int);
extern "C" s32 sub_DllHologramMail_00000840(u8 *, int);
extern "C" u8 *sub_DllHologramMail_00000848(u8 *, s32, s32, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllHologramMail_00000850(u8 *, int);
extern "C" s32 sub_DllHologramMail_000032F0(u8 *, s32, s32, s32);
extern "C" u8 *sub_DllHologramMail_0000546C(u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllHologramMail_00005F04(u8 *, u8 *);












extern "C" void sub_DllHologramMail_00005C54(Unk_DllHologramMail_vtable_0000EE4C *arg0, s32 af_p1, s32 af_p2, s32 af_p3) {
    u8 *sp24;
    u8 *sp28;
    s32 temp_fp_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_sb;
    s32 temp_sl;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *var_r0;
    u8 *var_r0_2;
    sub_DllHologramMail_000032F0(((u8 *)arg0), af_p1, af_p2, af_p3);
    u32 k0 = 0;
    sub_DllHologramMail_00000210(M2C_FIELD(((u8 *)arg0), void **, 0x5C), k0, 0x5A, 0);
    (*(s8 *)&arg0->m_a9) = 1;
    sub_DllHologramMail_00000218(M2C_FIELD(((u8 *)arg0), s32 *, 0xAC), k0);
    u8 *temp_sb_2;
    sub_DllHologramMail_00005F04(((u8 *)arg0), M2C_FIELD(((u8 *)arg0), u8 **, 0x7C));
    temp_r5 = M2C_FIELD(((u8 *)arg0), u8 **, 0x7C);
    s32 temp_sl_2;
    if (M2C_FIELD(((u8 *)arg0), u8 **, 0xBC) == 0) {
        var_r0 = sub_DllHologramMail_00000808(0xC, M2C_FIELD(temp_r5, s32 *, 4), 1);
        sp28 = var_r0;
        if (var_r0 != 0) {
            u32 h0 = sub_DllHologramMail_00000840(((u8 *)arg0), 1);
            temp_sb = h0;
            temp_sl = sub_DllHologramMail_000007C8(((u8 *)arg0));
            temp_r0 = (u16)sub_DllHologramMail_000007D8(((u8 *)arg0));
            sp24 = 0;
            u8 * h1 = temp_r5 + 4;
            var_r0 = sub_DllHologramMail_00000848(sp28, M2C_FIELD(temp_r5, s32 *, 4), M2C_FIELD((h1), s32 *, 4), (M2C_FIELD(((u8 *)arg0), u8 **, 0x28)), temp_r0, temp_sl, temp_sb, 1, 1, 0xA0, -0xA, 0, 0, 0);
        }
        M2C_FIELD(((u8 *)arg0), u8 **, 0xBC) = var_r0;
        sub_DllHologramMail_00000850(var_r0, 0);
    }
    temp_r5_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x7C);
    sp28 = M2C_FIELD(((u8 *)arg0), u8 **, 0xB4);
    if (M2C_FIELD(((u8 *)arg0), u8 **, 0xC0) == 0) {
        var_r0_2 = sub_DllHologramMail_00000808(0xC, M2C_FIELD(temp_r5_2, s32 *, 4), 1);
        sp24 = var_r0_2;
        Unk_DllHologramMail_vtable_0000EE4C * h2 = arg0;
        if (var_r0_2 != 0) {
            temp_sl_2 = sub_DllHologramMail_00000840(((u8 *)arg0), 1);
            temp_sb_2 = sub_DllHologramMail_00000558(((u8 *)arg0));
            temp_fp_2 = sub_DllHologramMail_000007C8(((u8 *)h2));
            temp_r0_2 = sub_DllHologramMail_000007D8(((u8 *)arg0));
            var_r0_2 = sub_DllHologramMail_0000546C(M2C_FIELD(&sp24, u8 **, 0), M2C_FIELD(temp_r5_2, s32 *, 4), M2C_FIELD((temp_r5_2 + 4), s32 *, 4), M2C_FIELD(&sp24, s32 *, 4), temp_r0_2, temp_fp_2, (u16)M2C_FIELD(temp_sb_2, s32 *, 0x28), temp_sl_2, 1, 1, 0xA0, -0x23, 0);
        }
        M2C_FIELD(((u8 *)arg0), u8 **, 0xC0) = var_r0_2;
        M2C_FIELD(var_r0_2, s8 *, 8) = 0;
    }
}
