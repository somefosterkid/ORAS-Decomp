//! DllBattle:0x00020458 sub_DllBattle_00020458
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
extern "C" s32 sub_DllBattle_00071F78(...);
extern "C" s32 sub_DllBattle_00072018(...);
extern "C" s32 sub_DllBattle_000778FC(u8 *, int, u8);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);





extern "C" s32 sub_DllBattle_00020458(u8 *arg0, u8 *arg1) {
    s32 sp8;
    s32 temp_r7;
    u8 temp_r0;
    u8 temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    if (!(sub_DllBattle_00072018(arg0 + 0x1000 + 0x20C, M2C_FIELD(arg1, u8 *, 4)) == 0xA)) {
        temp_r6 = M2C_FIELD(arg1, u8 *, 4);
        temp_r7 = M2C_FIELD(arg0, s32 *, 8);
        if (!((u32) temp_r6 < 0x18U)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r6_2 = (u8 *) (temp_r7 + (temp_r6 * 4));
        if (!(M2C_FIELD(temp_r6_2, u8 **, 0x84) != 0)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r6_3 = M2C_FIELD(temp_r6_2, u8 **, 0x84);
        if (sub_DllBattle_0007A934(temp_r6_3, 0xD) != 0) {
            sub_DllBattle_000778FC(temp_r6_3, 1, M2C_FIELD(arg1, u8 *, 5));
            sub_DllBattle_000778FC(temp_r6_3, 2, M2C_FIELD(arg1, u8 *, 6));
            sub_DllBattle_000778FC(temp_r6_3, 3, M2C_FIELD(arg1, u8 *, 7));
            sub_DllBattle_000778FC(temp_r6_3, 4, M2C_FIELD(arg1, u8 *, 8));
            sub_DllBattle_000778FC(temp_r6_3, 5, M2C_FIELD(arg1, u8 *, 9));
            sub_DllBattle_000778FC(temp_r6_3, 6, M2C_FIELD(arg1, u8 *, 0xA));
            sub_DllBattle_000778FC(temp_r6_3, 7, M2C_FIELD(arg1, u8 *, 0xB));
            temp_r0 = M2C_FIELD(arg1, u8 *, 0xC);
            if (!((u32) temp_r0 > 3U)) {
                M2C_FIELD(temp_r6_3, u8 *, 0x155) = temp_r0;
            }
            {
                s32 *at = &M2C_FIELD(&sp8, s32 *, 0);
                *at = (s32) M2C_FIELD(arg1, u8 *, 8);
            }
            M2C_FIELD(&sp8, s32 *, 0xC) = (s32) M2C_FIELD(arg1, u8 *, 0xB);
            s32 val = M2C_FIELD(arg0, s32 *, 0xC);
            s32 val_2 = (s32) M2C_FIELD(arg1, u8 *, 4);
            s32 val_3 = (s32) M2C_FIELD(arg1, u8 *, 5);
            s32 val_4 = (s32) M2C_FIELD(arg1, u8 *, 6);
            s32 val_5 = (s32) M2C_FIELD(arg1, u8 *, 7);
            s32 val_6 = (s32) M2C_FIELD(arg1, u8 *, 8);
            s32 val_7 = (s32) M2C_FIELD(arg1, u8 *, 9);
            s32 val_8 = (s32) M2C_FIELD(arg1, u8 *, 0xA);
            s32 val_9 = (s32) M2C_FIELD(arg1, u8 *, 0xB);
            s32 val_10 = (s32) M2C_FIELD(arg1, u8 *, 0xC);
            sub_DllBattle_00071F78(val, 0xC, val_2, val_3, val_4, val_5, val_6, val_7, val_8, val_9, val_10);
            return 1;
        }
    }
    return 0;
}
