//! DllField:0x000D95DC sub_DllField_000D95DC
#include "DllField/Unk_Field36.h"
#include "types.h"
#include "Unk_Rec56_DllField_0008F6EC.h"
#include "Unk_Rec8_DllField_00000D60.h"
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
extern "C" s32 sub_DllField_00000DC0(s32, Unk_F36Pair34 *);
extern "C" s32 sub_DllField_000013F8(s32);
extern "C" s32 sub_DllField_000046F0(s32);
extern "C" s32 sub_DllField_000046F8(s32);
extern "C" s32 sub_DllField_00068884(u8 *, Unk_F36Pair34 *, s32, int);
extern "C" s32 sub_DllField_0008F50C(Unk_F36Pair34 *, Unk_F36Pair34 *);
extern "C" Unk_F36Pair34 *sub_DllField_0008F6EC(Unk_F36Pair34 *, Unk_F36Pair);











extern "C" s32 sub_DllField_000D95DC(u8 *arg0, s32 arg2, s32 arg1) {
    s32 h4 = 0;
    s32 h3 = (u16)arg2;
    Unk_F36Pair34 twinVec[3];
    Unk_Rec8_DllField_00000D60 rec_A8;
    s32 var_r0;
    s32 var_r5;
    u8 temp_r0;
    {
        u8 rc = M2C_FIELD(arg0, u8 *, 0x24);
        temp_r0 = rc;
    }
    switch (temp_r0) {
        /* irregular */
    case 4:
    case 13:
        /* fallthrough */
    case 14:
    case 15:
        {
            u8 *f36o = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x10C);
            Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o };
            sub_DllField_0008F6EC(&twinVec[0], f36p);
        }
        {
            u8 *f36o = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x10C);
            Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o };
            sub_DllField_0008F6EC(&twinVec[2], f36p);
        }
        {
            u8 *f36o = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x10C);
            Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o };
            sub_DllField_0008F6EC(&twinVec[1], f36p);
        }
        var_r5 = 0;
        s32 h1 = 0;
        u8 * h5 = arg0;
        sub_DllField_000013F8(M2C_FIELD(h5, s32 *, 0xC));
        sub_DllField_00000DC0(M2C_FIELD(h5, s32 *, 0xC), &twinVec[1]);
        s32 h2 = 0;
        sub_DllField_00000CA8(M2C_FIELD(h5, s32 *, 0xC), h3, &twinVec[0], 1);
        sub_DllField_0008F50C(&twinVec[2], &twinVec[0]);
        var_r0 = sub_DllField_00000D60(M2C_FIELD(h5, s32 *, 0xC), &twinVec[h4], (s32 *)&rec_A8);
        if ((var_r0 != 0) && ((sub_DllField_000046F0(rec_A8.m_0) == 0) || (var_r5 = 1, sub_DllField_00000CF8(arg1, &twinVec[h1], 1), var_r0 = sub_DllField_00000D60(M2C_FIELD(h5, s32 *, 0xC), &twinVec[h2], (s32 *)&rec_A8), (var_r0 != 0)))) {
            if ((sub_DllField_00000D68(rec_A8.m_0) == 0) && (sub_DllField_000046F8(rec_A8.m_0) == 0)) {
                if (var_r5 != 0) {
                    if (sub_DllField_00068884(h5, &twinVec[1], arg1, 2) == 0) {
                        return 2;
                    }
                    goto block_18;
                }
                if (sub_DllField_00068884(h5, &twinVec[1], h3, 1) == 0) {
                    return 1;
                }
                goto block_18;
            }
        default:
block_18:
            var_r0 = 0;
            /* Duplicate return node #19. Try simplifying control flow for better match */
            return var_r0;
        }
        return var_r0;
    }
}
