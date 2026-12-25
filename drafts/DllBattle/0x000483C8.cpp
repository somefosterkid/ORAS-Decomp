//! DllBattle:0x000483C8 sub_DllBattle_000483C8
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


extern "C" s32 sub_DllBattle_00001158(...);
extern "C" s32 sub_DllBattle_00001288(s32, u8, s32, u16);
extern "C" s32 sub_DllBattle_0005E13C(u8 *, int);
extern "C" s32 sub_DllBattle_000626F0(...);




extern "C" s32 sub_DllBattle_000483C8(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r2;
    u16 temp_r3;
    u8 temp_r0_4;
    u8 **temp_r0_10;
    u8 **temp_r0_2;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 **temp_r6_2;
    u8 *temp_r0_3;
    u8 *temp_r0_3_c;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    temp_r5 = arg0 + 0x6BC;
    {
        s32 rc = M2C_FIELD(arg0, s32 *, 0x6BC);
        temp_r0 = rc;
    }
    temp_r6 = arg0 + 0x6CC;
    switch (temp_r0) {
        /* irregular */
    case 0x68:
        return 1;
    case 0x64:
        temp_r0_5 = arg0 + (M2C_FIELD(arg0, u8 *, 0x6CC) * 4);
        M2C_FIELD(arg0, u8 *, 0x72F) = (u8) M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0x100), u8 *, 0x192);
        temp_r0_6 = M2C_FIELD(temp_r0_5, u8 **, 0x100);
        M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0), s32 (**)(u8 *), 0xD4)(temp_r0_6);
        M2C_FIELD(temp_r5, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x6BC) + 1);
        return 0;
    case 0x65:
        if (M2C_FIELD(arg0, u8 *, 0x94) != 0) {
            temp_r0_7 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x6CC) * 4)), u8 ***, 0x100);
            M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 0xC4)(temp_r0_7);
            M2C_FIELD(temp_r5, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x6BC) + 1);
        }
        return 0;
    case 0x66:
        temp_r6_2 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x6CC) * 4)), u8 ***, 0x100);
        M2C_FIELD(*temp_r6_2, s32 (**)(u8 **, s32), 0xEC)(temp_r6_2, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, u8), 0x40)(arg0, M2C_FIELD(arg0, u8 *, 0x6CD)));
        M2C_FIELD(temp_r5, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x6BC) + 1);
block_20:
    default:
        return 0;
    case 0x67:
        if (sub_DllBattle_00001158(M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x6CC) * 4)), u8 **, 0x100), s32 *, 0x164)) != 0) {
            sub_DllBattle_000626F0(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x6CC) * 4)), s32 *, 0x100));
            temp_r0_8 = M2C_FIELD((arg0 + (M2C_FIELD(temp_r6, u8 *, 0) * 4)), u8 ***, 0x100);
            M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32, s32), 0x110)(temp_r0_8, 1, 0);
            temp_r0_9 = M2C_FIELD((arg0 + (M2C_FIELD(temp_r6, u8 *, 0) * 4)), u8 ***, 0x100);
            M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s8), 0x114)(temp_r0_9, (s8) M2C_FIELD(arg0, u8 *, 0x72F));
            temp_r0_10 = M2C_FIELD((arg0 + (M2C_FIELD(temp_r6, u8 *, 0) * 4)), u8 ***, 0x100);
            M2C_FIELD(*temp_r0_10, s32 (**)(u8 **, s8), 0x118)(temp_r0_10, M2C_FIELD(arg0, s8 *, 0x72C));
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x134)(arg0);
            sub_DllBattle_0005E13C(arg0, 0);
            M2C_FIELD(temp_r5, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x6BC) + 1);
        }
        return 0;
    case 0x78:
        temp_r5_2 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x6CC) * 4)), u8 **, 0x100);
        temp_r0_2 = M2C_FIELD(temp_r5_2, u8 ***, 0xB8);
        temp_r0_3 = M2C_FIELD(*temp_r0_2, u8 *(**)(u8 **, u8), 0x40)(temp_r0_2, (u8) M2C_FIELD(temp_r5_2, s32 *, 0xBC));
        temp_r0_3_c = temp_r0_3;
        temp_r3 = M2C_FIELD(temp_r5_2, u16 *, 0x170);
        if (temp_r3 == 0x2A9) {
            temp_r0_4 = M2C_FIELD(temp_r0_3_c, u8 *, 0x153);
            if (M2C_FIELD(temp_r5_2, u16 *, 0x172) != temp_r0_4) {
                M2C_FIELD(temp_r5_2, u16 *, 0x172) = (u16) temp_r0_4;
                temp_r2 = (u8)M2C_FIELD(temp_r5_2, s32 *, 0x164);
                s32 arg1_0 = temp_r2;
                sub_DllBattle_00001288(arg1_0, temp_r0_4, temp_r2, temp_r3);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x6BC) = 0x68;
        return 0;
    }
}
