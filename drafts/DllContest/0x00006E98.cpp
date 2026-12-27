//@flags: fpreg
//! DllContest:0x00006E98 sub_DllContest_00006E98
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllContest_000001F0(s32);
extern "C" s32 sub_DllContest_000001F8(s32);
extern "C" s32 sub_DllContest_00000238(s32, int, s32);
extern "C" s32 sub_DllContest_00000248(s32, s32, int);
extern "C" s32 sub_DllContest_00000340(void *rng, u32 max);
extern "C" s32 sub_DllContest_0000A308(f32, s32, u8, s32);
extern "C" s32 sub_DllContest_0000A408(...);







extern u8 data_DllContest_00014000;

static __forceinline void Piece1(s32 v1_1, u8 v2_1) { sub_DllContest_0000A308(1.0f, v1_1 , v2_1 , 4); }
extern "C" s32 sub_DllContest_00006E98(u8 *arg0) {
    s32 temp_r0_4;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 var_r0;
    s32 var_r0_2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_r5;
    u32 var_r5_2;
    u8 temp_r6;
    u8 *temp_r0_5;
    u8 *temp_r5;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x30);
    switch (temp_r0) {
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 0:
        temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x38);
        switch (temp_r0_2) {
        case 1:
            M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
            goto block_16;
        default:
            switch (temp_r0_2) {
            case 2:
                var_r0_2 = 0x1E;
                break;
            default:
                if (temp_r0_2 != 3) {
                    goto block_14;
                }
                var_r0_2 = 0x14;
                break;
            }
            M2C_FIELD(arg0, s32 *, 0x44) = var_r0_2;
block_16:
            ;
block_14:
            ;
            M2C_FIELD(arg0, u32 *, 0x30) = 1U;
sw0_1:
            ;
            if (*M2C_FIELD(arg0, u8 **, 0x70) != M2C_FIELD(arg0, u8 *, 0x54)) {
                var_r5 = 0;
                if (!IsIndexValid(0, (u32) M2C_FIELD(arg0, u32 *, 0x38))) {
                    goto block_22;
                }
loop_19:
                ;
                s32 val = M2C_FIELD(arg0, s32 *, 0x74);
                if (!(M2C_FIELD((val + (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x68) + M2C_FIELD(arg0, s32 *, 0x34) + (var_r5 + 0xC00 + 0xE9)), u8 *, 0) * 0x10)), s32 *, 8) & 0x16C)) {
                    s32 held1 = M2C_FIELD((&data_DllContest_00014000 + (M2C_FIELD(arg0, s32 *, 0x3C) + var_r5)), u8 *, 0);
                    sub_DllContest_0000A308(1.0f, M2C_FIELD(arg0, s32 *, 0x6C), held1, 3);
                    M2C_FIELD(arg0, u32 *, 0x5C) = 0xA;
                    M2C_FIELD((arg0 + 0x5C), s32 *, 4) = 0;
                }
                var_r5 += 1;
                if ((u32) M2C_FIELD(arg0, u32 *, 0x38) > var_r5) {
                    goto loop_19;
                }
            }
block_22:
            ;
            M2C_FIELD(arg0, u32 *, 0x30) = (u32) (M2C_FIELD(arg0, u32 *, 0x30) + 1);
sw0_2:
            ;
            if (!((temp_r0_3 = M2C_FIELD(arg0, u32 *, 0x60)) <= (u32) M2C_FIELD(arg0, u32 *, 0x5C))) {
            } else {
                M2C_FIELD(arg0, u32 *, 0x60) = (u32) (temp_r0_3 + 1);
                goto block_44;
            }
            M2C_FIELD(arg0, u32 *, 0x5C) = 0U;
            M2C_FIELD(arg0, u32 *, 0x60) = 0U;
            break;
        }
block_26:
        ;
        M2C_FIELD(arg0, u32 *, 0x30) = (u32) (M2C_FIELD(arg0, u32 *, 0x30) + 1);
        break;
    case 3:
        if (*M2C_FIELD(arg0, u8 **, 0x70) != M2C_FIELD(arg0, u8 *, 0x54)) {
            for (var_r5_2 = 0; (u32) M2C_FIELD(arg0, u32 *, 0x38) > var_r5_2; var_r5_2 += 1) {
                temp_r6 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x68) + M2C_FIELD(arg0, s32 *, 0x34) + (var_r5_2 + 0xC00 + 0xE9)), u8 *, 0);
                s32 val_2 = M2C_FIELD(arg0, s32 *, 0x74);
                temp_r0_4 = M2C_FIELD((val_2 + (temp_r6 * 0x10)), s32 *, 8);
                if (!(temp_r0_4 & 0x16C)) {
                    goto block_32;
                }
                if (!(temp_r0_4 & 4)) {
                    goto block_35;
                }
                goto block_38;
block_32:
                ;
                if (!(sub_DllContest_00000340(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x40), void **, 8), 0x64) >= (s32) (M2C_FIELD(arg0, s32 *, 0x44) + ((0 - M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x74) + (temp_r6 * 0x10)), u8 *, 0xC)) * 0xA)))) {
                    M2C_FIELD(arg0, s32 *, 0x58) = 1;
                    const s32 &k_2 = 3;
                    sub_DllContest_0000A408(M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD((&data_DllContest_00014000 + (M2C_FIELD(arg0, s32 *, 0x3C) + var_r5_2)), u8 *, 0), k_2);
                    temp_r0_5 = M2C_FIELD(arg0, u8 * *, 0x74) + (temp_r6 * 0x10);
                    { s32 *at_11 = &M2C_FIELD(temp_r0_5, s32 *, 8); *at_11 = (s32) (M2C_FIELD(temp_r0_5, s32 *, 8) | 0x100); }
                    u8 arg2_185 = M2C_FIELD((&data_DllContest_00014000 + (M2C_FIELD(arg0, s32 *, 0x3C) + var_r5_2)), u8 *, 0);
                    sub_DllContest_0000A308(1.0f, M2C_FIELD(arg0, s32 *, 0x6C), arg2_185, 4);
                } else {
                    temp_r6_2 = M2C_FIELD(arg0, s32 *, 0x3C) + var_r5_2;
                    const s32 &k = 0;
                    sub_DllContest_0000A408(M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD((&data_DllContest_00014000 + temp_r6_2), u8 *, 0), 0);
                    const s32 &k_3 = 0;
                    sub_DllContest_0000A308(1.0f, M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD((&data_DllContest_00014000 + temp_r6_2), u8 *, 0), k_3);
                    goto block_38;
block_35:
                    ;
                    if (temp_r0_4 & 8) {
                        goto block_38;
                    }
                    if (!(temp_r0_4 & 0x20)) {
                        goto block_38;
                    }
                    temp_r6_3 = M2C_FIELD(arg0, s32 *, 0x3C) + var_r5_2;
                    
                    sub_DllContest_0000A408(M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD((&data_DllContest_00014000 + temp_r6_3), u8 *, 0), 0);
                    Piece1(M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD((&data_DllContest_00014000 + temp_r6_3), u8 *, 0));
                }
block_38:
            }
            if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
                goto block_26;
            }
        }
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x80);
        sub_DllContest_00000238(M2C_FIELD(temp_r5, s32 *, 0xC), 0x65, M2C_FIELD(temp_r5, s32 *, 0x18));
        sub_DllContest_00000248(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(temp_r5, s32 *, 0x18), 0);
        goto block_26;
    case 4:
        if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
            var_r0 = 1;
            M2C_FIELD(arg0, u32 *, 0x30) = 0U;
            return var_r0;
        }
        if (sub_DllContest_000001F0(M2C_FIELD(arg0, s32 *, 0x7C)) == 0) {
            goto block_46;
        }
        break;
    }
block_44:
    ;
    var_r0 = 0;
    return var_r0;
block_46:
    ;
    sub_DllContest_000001F8(M2C_FIELD(arg0, s32 *, 0x7C));
    M2C_FIELD(arg0, u32 *, 0x30) = 0U;
    return 1;
}
