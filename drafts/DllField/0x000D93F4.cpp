//! DllField:0x000D93F4 sub_DllField_000D93F4
#include "DllField/Unk_Field36.h"
#include "types.h"
#include "Unk_Rec56_DllField_0008F6EC.h"
#include "Unk_Rec56_DllField_00090314.h"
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


extern "C" s32 sub_DllField_00000CA8(...);
extern "C" s32 sub_DllField_00000CF8(s32, Unk_F36Pair34 *, int);
extern "C" s32 sub_DllField_00000D60(s32, Unk_F36Pair34 *, s32 *);
extern "C" s32 sub_DllField_00000D68(s32);
extern "C" s32 sub_DllField_00000E28(Unk_F36Pair34 *, Unk_F36Pair34 *);
extern "C" f32 sub_DllField_000013F8(s32);
extern "C" s32 sub_DllField_000016D0(s32, Unk_F36Pair34 *, s32, s32, f32, f32, f32);
extern "C" s32 sub_DllField_000046F8(s32);
extern "C" s32 sub_DllField_0008EDD4(Unk_F36Pair34 *, s32);
extern "C" Unk_F36Pair34 *sub_DllField_0008F6EC(Unk_F36Pair34 *, Unk_F36Pair);
extern "C" Unk_F36Pair34 *sub_DllField_00090314(Unk_F36Pair34 *, Unk_F36Pair);











static __forceinline f32 Step1(u8 *arg0, Unk_F36Pair34 *twinVec) {
    f32 temp_s16;
    temp_s16 = sub_DllField_000013F8(M2C_FIELD(arg0, s32 *, 0xC));
        {
            u8 *f36o = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x10C);
            Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o };
            sub_DllField_00090314(&twinVec[1], f36p);
        }
        sub_DllField_00000E28(&twinVec[0], &twinVec[1]);
    return temp_s16;
}
extern "C" s32 sub_DllField_000D93F4(u8 *arg0, s32 arg1, s32 arg2) {
    s32 arg1_c = arg1;
    Unk_F36Pair34 twinVec[2];
    s32 sp70;
    f32 temp_s16;
    s32 var_r0;
    u32 temp_r0;
    {
        u8 *f36o = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x10C);
        Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o };
        sub_DllField_0008F6EC(&twinVec[0], f36p);
    }
    {
        u32 rc = M2C_FIELD(arg0, u8 *, 0x24) - 5;
        temp_r0 = rc;
    }
    switch (temp_r0) {
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    default:
        sub_DllField_00000CA8(M2C_FIELD(arg0, s32 *, 0xC), arg1_c, &twinVec[0], 1);
        temp_s16 = Step1(arg0, twinVec);
        if (sub_DllField_000016D0(M2C_FIELD(arg0, s32 *, 8), &twinVec[1], 1, 2, temp_s16, 36.0f, 259.2f) == 0) {
            sub_DllField_00000CF8(arg1_c, &twinVec[0], 1);
            sub_DllField_00000CA8(M2C_FIELD(arg0, s32 *, 0xC), arg1_c, &twinVec[0], 1);
            var_r0 = sub_DllField_00000D60(M2C_FIELD(arg0, s32 *, 0xC), &twinVec[0], &sp70);
            if (var_r0 != 0) {
                if (sub_DllField_00000D68(sp70) == 0) {
                    var_r0 = sub_DllField_000046F8(sp70);
                    if (var_r0 != 0) {
                        if (arg2 != 0) {
                            sub_DllField_0008EDD4(&twinVec[0], arg2);
                        }
                        return 1;
                    }
                    return var_r0;
                }
                break;
            }
            return var_r0;
        }
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 11:
    case 12:
    case 13:
    case 14:
        break;
    }
    var_r0 = 0;
    return var_r0;
}
