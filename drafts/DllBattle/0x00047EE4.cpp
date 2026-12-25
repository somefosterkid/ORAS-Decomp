//@flags: fpreg
//! DllBattle:0x00047EE4 sub_DllBattle_00047EE4
#include "types.h"
#include "main/Unk_main_flow_003C4BEC_A0.h"
#include "main/Unk_main_struct_004C72C8.h"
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


extern "C" s32 sub_DllBattle_00001038(s32);
extern "C" s32 sub_DllBattle_00001138(s32, int, int);
extern "C" s32 sub_DllBattle_00001140(s32);
extern "C" s32 sub_DllBattle_0005B908(...);
extern "C" s32 sub_DllBattle_0005BD24(u8 *, int, int);
extern "C" s32 sub_DllBattle_0005C088(u8 **);






extern s32 data_DllBattle_00109364;

extern "C" s32 sub_DllBattle_00047EE4(u8 *arg0) {
    u32 temp_r0;
    u32 var_r0;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r6_5;
    u8 *temp_r6_6;
    u8 *temp_r6_7;
    u8 *temp_r6_8;
    u8 *temp_r8;
    int kHeld8;
    u8 *c22_0;
    s32 kept;
    s8 *at_4;
    kHeld8 = 0;
    temp_r5 = arg0 + 0x400;
    if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) == 0x1835)) {
        M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) = 0x1835;
    }
    if (M2C_FIELD(arg0, s32 *, 0x6C0) == 1 && sub_DllBattle_00001038(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x1A0), s32 *, 0xCC)) != 0) {
        sub_DllBattle_0005C088(M2C_FIELD(arg0, u8 ***, 0x1A0));
        {
            c22_0 = M2C_FIELD(arg0, u8 **, 0x444);
            M2C_FIELD(c22_0, s8 *, 0x14) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    }
block_5:
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x444), u8 **, 0xC), s32 *, 8) == 0) {
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x6BC);
        switch (temp_r0) {
        case 0:
            goto sw0_0;
        case 1:
            goto sw0_1;
        case 2:
            goto sw0_2;
        case 3:
            goto sw0_3;
        case 4:
            goto sw0_4;
        case 5:
            goto sw0_5;
        case 6:
            goto sw0_6;
        case 7:
            goto sw0_7;
        case 8:
            goto sw0_8;
        default:
            return 1;
        }
block_10:
        return 1;
sw0_0:
        if (M2C_FIELD(arg0, u8 *, 0x25) != 0) {
            sub_DllBattle_0005B908(arg0, 0x28F, 0);
            temp_r6 = M2C_FIELD(arg0, u8 **, 0x444);
            sub_DllBattle_00001138(M2C_FIELD(temp_r6, s32 *, 0x10), -1, 1);
            sub_DllBattle_00001140(M2C_FIELD(temp_r6, s32 *, 0x10));
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x444), s8 *, 0x14) = 1;
            M2C_FIELD(arg0, s32 *, 0x6C0) = 1;
            if ((s32) M2C_FIELD(arg0, s32 *, 0x708) > 0) {
            } else {
                M2C_FIELD(arg0, u32 *, 0x6BC) = 7U;
                goto block_43;
            }
            var_r0 = 6;
block_25:
            M2C_FIELD(arg0, u32 *, 0x6BC) = var_r0;
        } else {
            kept = 0;
            sub_DllBattle_0005B908(arg0, 0x286, kept);
            temp_r6_2 = M2C_FIELD(arg0, u8 **, 0x444);
            sub_DllBattle_00001138(M2C_FIELD(temp_r6_2, s32 *, 0x10), -1, 1);
            sub_DllBattle_00001140(M2C_FIELD(temp_r6_2, s32 *, 0x10));
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x444), s8 *, 0x14) = 1;
            M2C_FIELD(arg0, s32 *, 0x6C0) = 1;
            if (!((s32) M2C_FIELD(arg0, s32 *, 0x708) <= 0)) {
                M2C_FIELD(arg0, u32 *, 0x6BC) = 1U;
                goto block_43;
            }
            M2C_FIELD(arg0, u32 *, 0x6BC) = 5U;
            goto block_43;
sw0_1:
            sub_DllBattle_0005B908(arg0, 0x287, 0);
            temp_r6_3 = M2C_FIELD(arg0, u8 **, 0x444);
            sub_DllBattle_00001138(M2C_FIELD(temp_r6_3, s32 *, 0x10), -1, 1);
            sub_DllBattle_00001140(M2C_FIELD(temp_r6_3, s32 *, 0x10));
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x444), s8 *, 0x14) = 1;
            M2C_FIELD(arg0, s32 *, 0x6C0) = 1;
            if (!((s32) M2C_FIELD(arg0, s32 *, 0x708) <= 1)) {
                var_r0 = 2;
                goto block_25;
            }
            goto block_37;
sw0_2:
            sub_DllBattle_0005B908(arg0, 0x288, 0);
            temp_r6_4 = M2C_FIELD(arg0, u8 **, 0x444);
            sub_DllBattle_00001138(M2C_FIELD(temp_r6_4, s32 *, 0x10), -1, 1);
            sub_DllBattle_00001140(M2C_FIELD(temp_r6_4, s32 *, 0x10));
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x444), s8 *, 0x14) = 1;
            M2C_FIELD(arg0, s32 *, 0x6C0) = 1;
            if (!((s32) M2C_FIELD(arg0, s32 *, 0x708) <= 2)) {
                var_r0 = 3;
                goto block_25;
            }
            goto block_37;
sw0_3:
            sub_DllBattle_0005B908(arg0, 0x289, 0);
            temp_r8 = M2C_FIELD(arg0, u8 **, 0x444);
            sub_DllBattle_00001138(M2C_FIELD(temp_r8, s32 *, 0x10), -1, 1);
            sub_DllBattle_00001140(M2C_FIELD(temp_r8, s32 *, 0x10));
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x444), s8 *, 0x14) = 1;
            M2C_FIELD(arg0, s32 *, 0x6C0) = 1;
            if (!(M2C_FIELD(arg0, u8 *, 0x24) == 0)) {
                var_r0 = 4;
                goto block_25;
            }
block_37:
            M2C_FIELD(arg0, u32 *, 0x6BC) = 5U;
            goto block_43;
sw0_4:
            sub_DllBattle_0005B908(arg0, 0x28A, 0);
            temp_r6_5 = M2C_FIELD(arg0, u8 **, 0x444);
            sub_DllBattle_00001138(M2C_FIELD(temp_r6_5, s32 *, 0x10), -1, 1);
            sub_DllBattle_00001140(M2C_FIELD(temp_r6_5, s32 *, 0x10));
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x444), s8 *, 0x14) = 1;
            M2C_FIELD(arg0, s32 *, 0x6C0) = 1;
            {
                at_4 = &M2C_FIELD(arg0, s8 *, 0x883);
                *at_4 = 1;
            }
            goto block_42;
sw0_5:
            sub_DllBattle_0005B908(arg0, M2C_FIELD(arg0, s32 *, 0x708) + 0x200 + 0x8B, 0);
            temp_r6_6 = M2C_FIELD(arg0, u8 **, 0x444);
            sub_DllBattle_00001138(M2C_FIELD(temp_r6_6, s32 *, 0x10), -1, 1);
            sub_DllBattle_00001140(M2C_FIELD(temp_r6_6, s32 *, 0x10));
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x444), s8 *, 0x14) = 1;
            M2C_FIELD(arg0, s32 *, 0x6C0) = 1;
            goto block_42;
sw0_6:
            sub_DllBattle_0005B908(arg0, 0x290, 0);
            temp_r6_7 = M2C_FIELD(arg0, u8 **, 0x444);
            sub_DllBattle_00001138(M2C_FIELD(temp_r6_7, s32 *, 0x10), -1, 1);
            sub_DllBattle_00001140(M2C_FIELD(temp_r6_7, s32 *, 0x10));
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x444), s8 *, 0x14) = 1;
            M2C_FIELD(arg0, s32 *, 0x6C0) = 1;
            M2C_FIELD(arg0, s8 *, 0x883) = 1;
            goto block_42;
sw0_7:
            sub_DllBattle_0005B908(arg0, 0x291, 0);
            temp_r6_8 = M2C_FIELD(arg0, u8 **, 0x444);
            sub_DllBattle_00001138(M2C_FIELD(temp_r6_8, s32 *, 0x10), -1, 1);
            sub_DllBattle_00001140(M2C_FIELD(temp_r6_8, s32 *, 0x10));
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x444), s8 *, 0x14) = 1;
            M2C_FIELD(arg0, s32 *, 0x6C0) = 1;
block_42:
            M2C_FIELD(arg0, u32 *, 0x6BC) = kHeld8;
        }
    }
block_43:
    return 1;
sw0_8:
    if (!(M2C_FIELD(arg0, u8 *, 0x24) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x440) = 1;
    } else {
        goto block_48;
    }
block_47:
    return 0;
block_48:
    sub_DllBattle_0005BD24(arg0, 0, 1);
    goto block_47;
}
