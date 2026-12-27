//! DllBattle:0x0006A280 sub_DllBattle_0006A280
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" u8 _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(...);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_0002A904(u8 *);
extern "C" s32 sub_DllBattle_0006D248(u8 *, u8 *, int);
extern "C" s32 sub_DllBattle_00070FD0(u8 *);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_0007180C(int, u8);
extern "C" s32 sub_DllBattle_000718D0(s32);
extern "C" s32 sub_DllBattle_00071F78(...);










extern "C" void sub_DllBattle_0006A280(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0_4;
    s32 temp_r2;
    u32 var_r0;
    u32 var_r0_2;
    u8 temp_r0;
    u8 temp_r3;
    {
        int kHeld1 = 1;
        u8 * h0 = arg1;
        u8 * h4 = arg0;
        {
            u8 temp_r6;
            u8 *temp_r0_2;
            u8 *temp_r0_3;
            u8 *temp_r1;
            /* Flowgraph is not reducible, falling back to gotos-only mode. */
            u32 h5 = 0U;
            temp_r6 = M2C_FIELD(h0, u8 *, 0x19);
            temp_r0 = _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(M2C_FIELD(h4, s32 *, 4), M2C_FIELD(h4, s32 *, 8), temp_r6);
            if (temp_r0 != 0xA) {
                u32 h1 = M2C_FIELD(h4, s32 *, 0xC);
                sub_DllBattle_00071F78(h1, 0x43, temp_r0, arg2);
            }
            var_r0 = 0;
            temp_r3 = M2C_FIELD(h4, u8 *, 0x108C);
            bool h8 = (u32) temp_r3 > h5;
            if (!(h8)) {
                goto block_9;
block_4:
                if (kHeld1 == 0) {
                    goto block_6;
                }
            }
            if ((M2C_FIELD((h0 + (var_r0 * 0x10)), s32 *, 0x10C0) & 0xF) != 8) {
block_6:
                u8 * h7 = h4;
                if (M2C_FIELD(M2C_FIELD((h7 + (var_r0 * 0x10)), u8 **, 0x10BC), u8 *, 0x19) != temp_r6) {
                    goto block_13;
                }
                temp_r0_2 = h4 + (var_r0 * 0x10) + 0x1000 + 0xBC;
                if (temp_r0_2 != 0) {
                    M2C_FIELD(temp_r0_2, s8 *, 0xD) = 1;
                }
block_9:
                u8 * h6 = h4 + 0x4000;
                temp_r0_3 = h6;
                u32 h10 = sub_DllBattle_00070FD0(temp_r0_3 + 0x37C);
                temp_r0_4 = h10;
                sub_DllBattle_000718D0(temp_r0_4);
                u8 h11 = M2C_FIELD(h0, u8 *, 0x19);
                sub_DllBattle_0007180C(2, h11);
                sub_DllBattle_000715CC(sub_DllBattle_000716F0(h4, 0x5C));
                s32 h3 = temp_r0_4;
                M2C_FIELD(temp_r0_3, s32 *, 0x37C) = h3;
                sub_DllBattle_0006D248(h4, h0, 0);
                sub_DllBattle_0002A904(h0);
                sub_DllBattle_00071F78(M2C_FIELD(h4, s32 *, 0xC), 0x23, M2C_FIELD(h0, u8 *, 0x19));
                temp_r1 = h4 + 0x1000 + 0x20C;
                var_r0_2 = 0;
loop_10:
                u32 h2 = var_r0_2 * 3;
                temp_r2 = h2;
                u8 * h9 = temp_r1;
                if (M2C_FIELD((h9 + temp_r2), u8 *, 0) == 0) {
                    goto block_15;
                }
                if (M2C_FIELD((temp_r2 + temp_r1), u8 *, 2) != temp_r6) {
                    goto block_15;
                }
                M2C_FIELD((temp_r1 + (var_r0_2 * 3)), s8 *, 2) = 0x1F;
                return;
            }
        }
    }
block_13:
    var_r0 += 1;
    if ((u32) temp_r3 > var_r0) {
        goto block_4;
    }
    goto block_9;
block_15:
    var_r0_2 += 1;
    if (var_r0_2 < 0xAU) {
        goto loop_10;
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return;
}
