//! DllBattle:0x00021EDC sub_DllBattle_00021EDC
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_0006B4CC(u8 *, u8 *, int, int);
extern "C" s32 sub_DllBattle_0006D900(u8 *, int, int, s32);
extern "C" s32 sub_DllBattle_00070FD0(void);
extern "C" s32 sub_DllBattle_0007132C(s32, int, int, u8);
extern "C" s32 sub_DllBattle_000715CC(void);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_0007180C(int, int);
extern "C" s32 sub_DllBattle_000718D0(void);
extern "C" s32 sub_DllBattle_00071F78(...);
extern "C" u8 sub_DllBattle_00072018(...);
extern "C" s32 sub_DllBattle_00076190(u8 *, int);
extern "C" u32 sub_DllBattle_0007A934(u8 *, int);













extern "C" s32 sub_DllBattle_00021EDC(u8 *arg0, u8 *arg1) {
    u8 * h15 = arg0;
    u32 h14 = 1U;
    s32 *sp0;
    u8 *sp18;
    u32 var_r6;
    u8 temp_r0;
    switch (M2C_FIELD(arg1, u16 *, 0x208)) {
    case 0:
        u8 * arg1_in = arg1;
        u32 h11 = sub_DllBattle_0007A934(arg1_in, 0xE) >> 2;
        var_r6 = h11;
        if (!(var_r6 != 0)) {
            var_r6 = 1;
        }
        u8 * h10 = arg1;
        u8 * h2 = h10;
        u8 * h3 = h10;
        h11 = var_r6;
        u8 * h7 = h3;
        u8 * h12 = h7;
        u8 * h5 = arg0;
        bool h16 = !((s32) sub_DllBattle_0007A934(h12, 0xD) <= (s32) var_r6);
        h14 = h14;
        if (!h16) {
        } else {
            temp_r0 = sub_DllBattle_00072018(arg0 + 0x1000 + 0x20C, M2C_FIELD(h12, u8 *, 0x19));
            switch (temp_r0) {
            default:
                sub_DllBattle_0006B4CC(arg0, h2, 0 - var_r6, 1);
                if (!(M2C_FIELD(h12, u16 *, 0x12) == 0)) {
                    u8 * h8 = h15 + 0x4000 + 0x37C;
                    u8 * h13 = h8;
                    sp0 = (s32 *)(h13);
                    s32 temp_sb = sub_DllBattle_00070FD0();
                    sub_DllBattle_000718D0();
                    sub_DllBattle_0007180C(2, M2C_FIELD(h12, u8 *, 0x19));
                    sub_DllBattle_0007180C(0x2F, h14);
                    sp18 = arg0;
                    sub_DllBattle_000716F0(sp18, 0x9C);
                    sub_DllBattle_000715CC();
                    *sp0 = (s16)temp_sb;
                }
                u16 h4 = (u16) var_r6;
                s32 h9 = M2C_FIELD(h12, u16 *, 0x208);
                if (!(h9 == 0)) {
                    s32 h1 = 0;
                    sub_DllBattle_000003A8((s16)h1, 0, 0);
                }
                M2C_FIELD(h12, s16 *, 0x208) = h4;
                u8 * h0 = h12;
                sub_DllBattle_00076190(h0, 8);
                u16 val = (u16) h11;
                s32 val_2 = M2C_FIELD(arg0, s32 *, 0xC);
                sub_DllBattle_00071F78(val_2, 0x2B, M2C_FIELD(h0, u8 *, 0x19), val);
                sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 0x5D, temp_r0);
                sp0 = (s32 *)0xFFFF0000;
                sub_DllBattle_0007132C(M2C_FIELD(h5, s32 *, 0xC), 0x6A, 0x311, M2C_FIELD(h0, u8 *, 0x19));
                return 1;
            case 0xA:
                break;
            }
        }
        sub_DllBattle_0006D900(arg0, 0x81, 0, 0);
        break;
    default:
        sp0 = (s32 *)0xFFFF0000;
        sub_DllBattle_0007132C(M2C_FIELD(arg0, s32 *, 0xC), 0x6A, 0x314, M2C_FIELD(arg1, u8 *, 0x19));
        break;
    }
    return 0;
}
