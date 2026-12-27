//@flags: fpreg
//! 0x002F3C34 sub_main_002F3C34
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


extern "C" s32 sub_main_001304D8(int);
extern "C" s32 sub_main_00164A34(...);


extern s32 data_005DB638;

extern "C" u8 *sub_main_002F3C34(s32 *arg0, s32 arg1, u8 **arg2, u8 **arg3) {
    u8 ** h2 = arg2;
    s32 *var_sb;
    s32 temp_ip;
    s32 temp_r0;
    s16 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_sb;
    s32 temp_sl;
    s32 var_r0_2;
    s32 var_r3;
    s32 var_r4;
    u8 *temp_ip_2;
    u8 *temp_r0_2;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *var_r0;
    u8 *var_r7;
    u8 *var_r8;
    if (arg0 != 0) {
        if (0x10000002 & ~*arg0) {
            goto block_3;
        }
        var_sb = arg0;
    } else {
block_3:
        var_sb = 0;
    }
    temp_r0 = arg1 * 2;
    temp_sl = temp_r0 + 0x10;
    s32 h0 = 0x860;
    s32 temp_r0_in = temp_r0;
    {
        s32 ha = ((temp_r0_in + 0x2F) & ~0x1F) + temp_sl;
        var_r0 = M2C_FIELD(*arg3, u8 *(**)(u8 **, s32, s32), 8)(arg3, ha, 0x20);
    }
    var_r7 = var_r0;
    if (var_r7 == 0) {
        {
            return var_r0;
        }
    }
    const s32 &k = 0x20;
    temp_r0_2 = M2C_FIELD(*arg2, u8 *(**)(u8 **, s32, s32), 8)(arg2, h0, k);
    if (temp_r0_2 == 0) {
        {
            M2C_FIELD(*arg2, s32 (**)(u8 **, u8 *), 0xC)(arg3, var_r7);
            return 0;
        }
    }
    u8 * h1 = temp_r0_2;
    M2C_FIELD(h1, s32 *, 0x2C) = arg1;
    M2C_FIELD(temp_r0_2, s32 **, 0) = &data_005DB638;
    M2C_FIELD(temp_r0_2, u8 ***, 4) = arg2;
    M2C_FIELD(temp_r0_2, s32 **, 8) = var_sb;
    temp_r6 = temp_r0_2 + 0x204;
    M2C_FIELD(temp_r0_2, s8 *, 0x30) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x1F8) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x1FC) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x200) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x204) = 0;
    M2C_FIELD(temp_r6, u8 ***, 4) = h2;
    M2C_FIELD(temp_r6, u8 **, 8) = var_r7;
    var_r3 = 0;
loop_7:
    temp_ip = var_r3 * 7;
    var_r3 += 1;
    temp_ip_2 = temp_r0_2 + (temp_ip * 4);
    M2C_FIELD(temp_ip_2, s32 *, 0x44) = 0;
    M2C_FIELD(temp_ip_2, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_ip_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_ip_2, s32 *, 0x50) = 0;
    if (var_r3 < 0x10) {
        goto loop_7;
    }
    M2C_FIELD(temp_r0_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x10) = 0;
    {
        s32 *rt_4 = &M2C_FIELD(temp_r0_2, s32 *, 0x18);
        rt_4[0] = 0;
        rt_4[1] = 0;
        rt_4[2] = 0;
        rt_4[3] = 0;
    }
    var_r8 = temp_r0_2 + 0x210;
    var_r4 = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x28) = 0;
loop_9:
    temp_r0_3 = (((int)var_r7) + 0x1F) & ~0x1F;
    temp_r5 = temp_r0_2 + (var_r4 * 4);
    var_r7 = (u8 *)(temp_r0_3 + temp_sl);
    M2C_FIELD(temp_r5, s32 *, 0x1F8) = temp_r0_3;
    temp_sb = sub_main_00164A34(sub_main_001304D8(0x20000));
    M2C_FIELD(temp_r5, s32 *, 0x200) = (s32) (sub_main_00164A34(M2C_FIELD(temp_r5, s32 *, 0x1F8)) - temp_sb);
    var_r4 += 1;
    if (var_r4 < 2) {
        goto loop_9;
    }
    var_r0_2 = 0;
loop_11:
    temp_r2 = temp_r0_2 + (var_r0_2 * 4);
    temp_r1 = (s32) (var_r8 + 0x1F) & ~0x1F;
    var_r0_2 += 1;
    var_r8 = (u8 *)(temp_r1 + 0x220);
    M2C_FIELD(temp_r2, s32 *, 0xC) = temp_r1;
    if (var_r0_2 < 2) {
        goto loop_11;
    }
    temp_r0_4 = (s32) (var_r8 + 0x1F) & ~0x1F;
    {
        s32 *at = &M2C_FIELD(temp_r0_2, s32 *, 0x1C);
        *at = temp_r0_4;
    }
    u8 * temp_r0_2_in = temp_r0_2;
    M2C_FIELD(temp_r0_2_in, s32 *, 0x24) = (s32) ((temp_r0_4 + 0x100 + 0x9F) & ~0x1F);
    var_r0 = temp_r0_2;
    return var_r0;
    M2C_FIELD(*arg3, s32 (**)(u8 **, u8 *), 0xC)(arg3, var_r7);
    return 0;
}
