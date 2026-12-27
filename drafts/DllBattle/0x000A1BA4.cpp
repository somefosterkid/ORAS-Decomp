//! DllBattle:0x000A1BA4 sub_DllBattle_000A1BA4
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


extern "C" s32 sub_DllBattle_00000190(void);
extern "C" void *sub_DllBattle_00000200(void);
extern "C" void *sub_DllBattle_00000208(void* dev, u32 i);
extern "C" s32 sub_DllBattle_00000240(u32 a, u32 b, s32 c, u32 d);
extern "C" s32 sub_DllBattle_00000248(void *src, s32 button, s32 mode);
extern "C" s32 sub_DllBattle_000016D0(s32, int);
extern "C" s32 sub_DllBattle_00001708(s32);
extern "C" s32 sub_DllBattle_00001B80(void* p);
extern "C" s32 sub_DllBattle_00001B98(s32);
extern "C" s32 sub_DllBattle_00001BA0(s32);
extern "C" s32 sub_DllBattle_00001BA8(void *);
extern "C" s32 sub_DllBattle_00001BB0(void* p);
extern "C" s32 sub_DllBattle_00001BB8(void *);
extern "C" s32 sub_DllBattle_00001BC8(void *manager, s32 id);
extern "C" s32 sub_DllBattle_00001BD0(s32);
extern "C" s32 sub_DllBattle_00001D68(s32);
extern "C" s32 sub_DllBattle_00053594(u8 *, int, int);
extern "C" s32 sub_DllBattle_000584D4(...);


















extern s32 data_DllBattle_000D81C0;

static __forceinline void Call1(s32 a1, s32 a0) { sub_DllBattle_000584D4(a0, a1); }
extern "C" void sub_DllBattle_000A1BA4(u8 *arg0) {
    u8 * h13 = arg0;
    u8 * h3 = arg0;
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r6;
    u8 var_r0;
    u8 temp_r0_3;
    u8 var_r1;
    u8 var_r5;
    u8 **var_r0_2;
    s32 *temp_r0_4;
    s32 *temp_r5;
    sub_DllBattle_00000190();
    temp_r6 = sub_DllBattle_00000208(sub_DllBattle_00000200(), 1);
    var_r5 = 0xA;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xF0);
    s32 held1 = M2C_FIELD(arg0, s32 *, 0xF0);
    void * h5 = M2C_FIELD(arg0, void **, 0xF0);
    if (!(sub_DllBattle_00001B98(held1) == 0)) {
        u8 * val = (u8 *)(&data_DllBattle_000D81C0);
        u8 h7 = sub_DllBattle_00001BA0(M2C_FIELD(arg0, s32 *, 0xF0));
        u8 * h11 = val + (h7 * 0x1C);
        temp_r5 = (s32 *)(h11);
        if (M2C_FIELD(temp_r5, u8 *, 0x1A) == 0) {
            return;
        }
        sub_DllBattle_00001708(M2C_FIELD(arg0, s32 *, 0xF4));
        sub_DllBattle_000584D4(M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(temp_r5, s32 *, 8));
        return;
    }
    temp_r0_2 = h5;
    if (!(sub_DllBattle_00001BA8(temp_r6) == 0)) {
        var_r5 = sub_DllBattle_00001BB0(temp_r0_2);
    } else {
        if (!(sub_DllBattle_00001BB8(temp_r0_2) != 0)) {
            if (sub_DllBattle_00000248(temp_r6, 0x20, 0) == 0) {
                goto block_10;
            }
            u8 * h8 = arg0;
            if (sub_DllBattle_000016D0(M2C_FIELD(h8, s32 *, 0xF0), 8U) != 0) {
            } else {
                return;
            }
            var_r1 = 8;
            goto block_14;
        }
block_9:
        return;
block_10:
        if (sub_DllBattle_00000248(temp_r6, 0x10, 0) == 0) {
            goto block_15;
        }
        temp_r0_3 = sub_DllBattle_00001D68(M2C_FIELD(arg0, s32 *, 0xF4));
        u32 h6 = sub_DllBattle_000016D0(M2C_FIELD(arg0, s32 *, 0xF0), temp_r0_3);
        if (h6 == 0) {
            return;
        }
        var_r1 = temp_r0_3;
        if (temp_r0_3 != 6) {
            if (var_r1 != 7) {
block_14:
                sub_DllBattle_00001BC8(M2C_FIELD(arg0, void **, 0xF0), var_r1);
                return;
block_15:
                {
                    u8 c57_0 = M2C_FIELD(arg0, u8 *, 0xD4);
                    var_r0 = (u32) (MULTU_HI(0xAAAAAAAB, (M2C_FIELD((arg0 + (c57_0 * 0x84)), s32 *, 0xF8) + 5)) << 0x16) >> 0x18;
                }
                const u32 &jt = var_r0;
                if (!(jt != 0)) {
                    var_r0 = 1;
                }
                if ((u32) M2C_FIELD(arg0, u8 *, 0x30C) >= (u32) (u8) (var_r0 - 1)) {
                    goto block_21;
                }
                sub_DllBattle_00000190();
                if (sub_DllBattle_00000248(sub_DllBattle_00000208(sub_DllBattle_00000200(), 1), 2, 0) == 0) {
                    goto block_21;
                }
                if (M2C_FIELD((((s32 *)((u8 *)&data_DllBattle_000D81C0 + ((u8)sub_DllBattle_00001D68(M2C_FIELD(arg0, s32 *, 0xF4)) * 0x1C)))), u8 *, 0x19) == 0) {
                    goto block_21;
                }
            }
            sub_DllBattle_00001BC8(M2C_FIELD(h13, void **, 0xF0), 7U);
            return;
block_21:
            if (M2C_FIELD(arg0, u8 *, 0x30C) == 0) {
                goto block_25;
            }
            sub_DllBattle_00000190();
            if (sub_DllBattle_00000248(sub_DllBattle_00000208(sub_DllBattle_00000200(), 1), 1, 0) == 0) {
                goto block_25;
            }
            u32 h2 = M2C_FIELD(arg0, s32 *, 0xF4);
            if (M2C_FIELD((((s32 *)((u8 *)&data_DllBattle_000D81C0 + ((u8)sub_DllBattle_00001D68(h2) * 0x1C)))), u8 *, 0x18) == 0) {
                goto block_25;
            }
        }
        sub_DllBattle_00001BC8(M2C_FIELD(arg0, void **, 0xF0), 6U);
        return;
block_25:
        if (!(sub_DllBattle_00001B80(M2C_FIELD(arg0, void **, 0xF0)) != 0)) {
            if (sub_DllBattle_00001BD0(M2C_FIELD(arg0, s32 *, 0xF4)) == -3) {
                goto block_33;
            }
        }
    }
    if ((s8)var_r5 != 6) {
        u8 temp_r1;
        u8 h0 = var_r5;
        u8 h12 = h0;
        if ((s8)h12 == 7) {
            goto block_38;
        }
        if (h12 == 0xA) {
            return;
        }
        temp_r0_4 = (s32 *)((u8 *)(&data_DllBattle_000D81C0) + ((s8)h12 * 0x1C));
        s32 h9 = (u8) M2C_FIELD(temp_r0_4, u8 *, 1);
        M2C_FIELD(arg0, u8 *, 0xE0) = h9;
        temp_r1 = M2C_FIELD(temp_r0_4, u8 *, 0);
        if (!((u32) temp_r1 >= 6U)) {
            s32 val_2 = 0xF8;
            var_r5 = M2C_FIELD(h3, u8 *, 0x30C);
            {
                u8 * h4 = arg0;
                temp_r0_3 = M2C_FIELD(h4, u8 *, 0xD4);
                u8 * h14 = arg0 + (temp_r0_3 * 0x84) + val_2;
                u8 h15 = var_r5;
                M2C_FIELD(arg0, s32 *, 0xE4) = (s32) M2C_FIELD((h14 + ((u8) (temp_r1 + (h15 * 6)) * 4)), u16 *, 4);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x30F) = (u8) M2C_FIELD(temp_r0_4, u8 *, 0xE);
        sub_DllBattle_00053594(arg0, 1, 4);
        return;
block_33:
        Call1(M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D81C0) + ((u8)sub_DllBattle_00001D68(M2C_FIELD(arg0, s32 *, 0xF4)) * 0x1C))), s32 *, 8), M2C_FIELD(arg0, s32 *, 0xE8));
        var_r0_2 = M2C_FIELD(arg0, u8 ***, 0x20);
        s32 h10 = 0;
        s32 h1 = 0x6000F;
        if (!(var_r0_2 == 0)) {
            var_r0_2 = M2C_FIELD(*var_r0_2, u8 **(**)(u8 **), 0x34)(var_r0_2);
        }
        u8 ** const &jt_2 = var_r0_2;
        if (jt_2 != 0) {
            return;
        }
        sub_DllBattle_00000240(h1, 0, -1, (u16)h10);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x30F) = 0x1DU;
    sub_DllBattle_00053594(arg0, 1, 3);
    return;
block_38:
    M2C_FIELD(arg0, u8 *, 0x30F) = 0x1EU;
    sub_DllBattle_00053594(arg0, 1, 2);
    return;
}
