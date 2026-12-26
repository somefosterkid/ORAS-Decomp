//! DllBattle:0x000CFCDC sub_DllBattle_000CFCDC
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


extern "C" s32 sub_DllBattle_0004E5D0(u8 *, int);
extern "C" s32 sub_DllBattle_0004E680(u8 *, s32, int, s32);
extern "C" s32 sub_DllBattle_00051350(u8 *, int);
extern "C" s32 sub_DllBattle_0005EBD0(s32, int);
extern "C" s32 sub_DllBattle_0005EE90(u8 *, s32);
extern "C" s32 sub_DllBattle_000CFEC4(u8 *);
extern "C" s32 sub_DllBattle_000D0044(u8 *, u8, s32, s32);
extern "C" s32 sub_DllBattle_000D0288(u8 *, u8, s32, s32);
extern "C" s32 sub_DllBattle_000D0434(u8 *, u8, s32, s32);









extern s32 data_DllBattle_00011ED4;
extern s32 data_DllBattle_00109364;

static inline void Part_sub_DllBattle_000CFCDC(s32 arg2, s32 arg3, u8 *arg0_c, u8 temp_r1, u8 kept) {
    s32 ahead;
    s32 first1;
    s32 first2;
    s32 first3;
    u8 first4;
    u8 *part_2;
    u8 *part;
    s8 sp0[2];
    s32 temp_r0_2;
    u8 temp_r0;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 **temp_r0_3;
    u8 **var_r0;
    u8 *temp_r7;
    switch (temp_r1) {
    case 1:
        sub_DllBattle_000D0434(arg0_c, temp_r1, arg2, arg3);
        return;
    case 2:
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x20), u8 *, 0xE0);
        if (!(temp_r0 == 0)) {
            if (temp_r0 != 1) {
                return;
            }
            M2C_FIELD(arg0_c, u8 *, 0x15) = (u8) M2C_FIELD(arg0_c, u8 *, 0x14);
            M2C_FIELD(arg0_c, u8 *, 0x14) = 3U;
            M2C_FIELD(arg0_c, u8 ***, 0x18) = (u8 **) M2C_FIELD(arg0_c, u8 ***, 0x24);
            u8 *ptr0 = M2C_FIELD(arg0_c, u8 **, 0x20);
            temp_r0_2 = M2C_FIELD(ptr0, s32 *, 0xE4);
            {
                s32 *at_3 = &M2C_FIELD((arg0_c + (M2C_FIELD(arg0_c, u8 *, 0x31) * 4)), s32 *, 0x34);
                *at_3 = temp_r0_2;
            }
            sub_DllBattle_0004E680(arg0_c, temp_r0_2, 0, arg3);
            return;
        }
        temp_r7 = arg0_c + 0x34;
        ahead = M2C_FIELD(&data_DllBattle_00011ED4, s32 *, 0);
        u8 ahead_2 = M2C_FIELD(arg0_c, u8 *, 0x14);
        M2C_FIELD(arg0_c, s32 *, 0x34) = (s32) ahead;
        M2C_FIELD(arg0_c, u8 *, 0x15) = (u8) ahead_2;
        M2C_FIELD(arg0_c, u8 *, 0x14) = kept;
        M2C_FIELD(arg0_c, u8 ***, 0x18) = (u8 **) M2C_FIELD(arg0_c, u8 ***, 0x1C);
        first1 = (s32) M2C_FIELD(&data_DllBattle_00011ED4, s32 *, 4);
        first2 = (s32) M2C_FIELD(&data_DllBattle_00011ED4, s32 *, 8);
        first3 = (s32) M2C_FIELD(&data_DllBattle_00011ED4, s32 *, 0xC);
        first4 = (u8) M2C_FIELD(&data_DllBattle_00109364, u8 *, 0);
        M2C_FIELD(temp_r7, s32 *, 4) = first1;
        M2C_FIELD(temp_r7, s32 *, 8) = first2;
        M2C_FIELD(temp_r7, s32 *, 0xC) = first3;
        M2C_FIELD(arg0_c, u8 *, 0x31) = first4;
        sp0[0] = (s8) M2C_FIELD(&data_DllBattle_00109364, s32 *, 4);
        sp0[1] = M2C_FIELD(*M2C_FIELD(arg0_c, u8 ***, 4), s8 (**)(...), 0x16C)(M2C_FIELD(arg0_c, u8 ***, 4));
        temp_r0_3 = M2C_FIELD(arg0_c, u8 ***, 0x1C);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s8 *), 0x18)(temp_r0_3, &sp0[0]);
        return;
    case 3:
        sub_DllBattle_000D0044(arg0_c, temp_r1, arg2, arg3);
        return;
    case 4:
        sub_DllBattle_000D0288(arg0_c, temp_r1, arg2, arg3);
    case 5:
        temp_r0_4 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 0xD8);
        if (temp_r0_4 == 0) {
            sub_DllBattle_0004E5D0(arg0_c, 1);
            sub_DllBattle_00051350(arg0_c, 1);
            sub_DllBattle_000CFEC4(arg0_c);
            part_2 = arg0_c + 0x14;
            M2C_FIELD(arg0_c, u8 *, 0x15) = (u8) M2C_FIELD(part_2, u8 *, 0x0);
            M2C_FIELD(part_2, u8 *, 0x0) = 4U;
            var_r0 = M2C_FIELD(part_2, u8 ***, 0x14);
        } else {
            if (temp_r0_4 != 1) {
                return;
            }
            M2C_FIELD(arg0_c, s8 *, 0x52) = 1;
            M2C_FIELD(arg0_c, s32 *, 0x4C) = (s32) M2C_FIELD(arg0_c, s32 *, 0x48);
            M2C_FIELD(arg0_c, u8 *, 0x50) = (u8) M2C_FIELD(arg0_c, u8 *, 0x30);
            if (temp_r0_4 != 1) {
                return;
            }
            {
                s32 *at = &M2C_FIELD(arg0_c, s32 *, 0x4C);
                *at = (s32) M2C_FIELD(arg0_c, s32 *, 0x48);
            }
            M2C_FIELD(arg0_c, s8 *, 0x52) = 1;
            M2C_FIELD(arg0_c, u8 *, 0x50) = (u8) M2C_FIELD(arg0_c, u8 *, 0x30);
            u8 flag44 = M2C_FIELD(arg0_c, u8 *, 0x44);
            M2C_FIELD(arg0_c, u8 *, 0x51) = (u8) M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 0xD9);
            if (flag44 == 0) {
                temp_r0_5 = M2C_FIELD(arg0_c, u8 *, 0x31);
                M2C_FIELD(&data_DllBattle_00109364, u8 *, 0) = temp_r0_5;
                *((s32 *)((u8 *)(&data_DllBattle_00011ED4) + (temp_r0_5 * 4))) = M2C_FIELD((arg0_c + (temp_r0_5 * 4)), s32 *, 0x34);
            }
            sub_DllBattle_0005EE90(M2C_FIELD(arg0_c, u8 **, 0x2C), M2C_FIELD(arg0_c, s32 *, 0x48));
            sub_DllBattle_0005EBD0(M2C_FIELD(arg0_c, s32 *, 8), 1);
            var_r0 = 0;
            part = arg0_c + 0x14;
            {
                u8 *at_2 = &M2C_FIELD(arg0_c, u8 *, 0x15);
                *at_2 = (u8) M2C_FIELD(part, u8 *, 0x0);
            }
            M2C_FIELD(part, u8 *, 0x0) = 0U;
        }
        M2C_FIELD(arg0_c, u8 ***, 0x18) = var_r0;
        return;
    default:
        return;
    }
}
extern "C" void sub_DllBattle_000CFCDC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *arg0_c = arg0;
    s8 sp0[2];
    u8 temp_r1;
    u8 kept = 1U;
    temp_r1 = M2C_FIELD(arg0_c, u8 *, 0x14);
    Part_sub_DllBattle_000CFCDC(arg2, arg3, arg0_c, temp_r1, kept);
}
