//@flags: fpregO2
//! DllBattle:0x000225E8 sub_DllBattle_000225E8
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_0007A934(s32, int);


//! DllBattle:0x000225E8 sub_DllBattle_000225E8
extern "C" u32 sub_DllBattle_000225E8(u8 *arg0) {
    u8 *arg0_s = arg0;
    s32 temp_r6_2;
    u32 temp_r0_3;
    u32 var_fp;
    u32 var_r8;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r5_2;
    u32 var_r4;
    u8 *temp_r5_3;
    u8 *temp_r6;
    u8 *temp_sl;
    var_fp = 1;
    temp_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x10), u8 *, 1);
    switch (temp_r0) {
    case 0:
        var_r8 = 1;
        break;
    case 1:
        var_r8 = 3;
        break;
    case 2:
    case 3:
        var_r8 = 5;
        break;
    case 4:
        var_r8 = 9;
        break;
    default:
        sub_DllBattle_000003A8(0, 0, 0);
        var_r8 = 5;
        break;
    }
    var_r4 = 0;
    temp_sl = arg0 + 0x1000 + 0x20C;
    u8 temp_sb = M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 4), u8 *, 0x815);
    do {
        temp_r6 = M2C_FIELD(arg0_s, u8 **, 4);
        if (!((u32) (u8)var_r4 < 0xAU)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r0_2 = M2C_FIELD((temp_r6 + var_r4), u8 *, 0x7EC);
        u8 temp_sb_in1 = temp_sb;
        if (temp_r0_2 != 4 && temp_sb != temp_r0_2 && ((temp_r0_2 + 2) & 3) != temp_sb_in1) {
            u8 val = (u8)((u32) var_r4);
            if (!(val < 0xAU)) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            if (!(*(temp_sl + ((s32) (var_r4 * 3))) != 0)) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            temp_r5_2 = M2C_FIELD((((s32) (var_r4 * 3)) + temp_sl), u8 *, 2);
            if (temp_r5_2 != 0x1F) {
                temp_r6_2 = M2C_FIELD(arg0_s, s32 *, 8);
                if (!((u32) temp_r5_2 < 0x18U)) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                temp_r5_3 = (u8 *) (temp_r6_2 + (temp_r5_2 * 4));
                if (!(M2C_FIELD(temp_r5_3, s32 *, 0x84) != 0)) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                temp_r0_3 = sub_DllBattle_0007A934(M2C_FIELD(temp_r5_3, s32 *, 0x84), 0xF);
                if (var_fp < temp_r0_3) {
                    var_fp = temp_r0_3;
                }
            }
        }
        var_r4 += 1;
    } while ((u32) var_r4 <= var_r8);
    return var_fp;
}
