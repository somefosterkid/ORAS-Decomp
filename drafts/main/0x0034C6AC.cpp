//@flags: fpreg
//! 0x0034C6AC sub_main_0034C6AC
#include "types.h"
struct Unk_DllBattle_Obj8;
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_0012FAD8(s32, s32);
extern "C" s32 sub_main_0016B670(Unk_DllBattle_Obj8* pane, u32 id);
extern "C" s32 sub_main_0034BFB4(u8 *);
extern "C" s32 sub_main_0034C998(u8 *);
extern "C" s32 sub_main_0034CA84(u8 *);
extern "C" s32 sub_main_0034CB64(...);
extern "C" s32 sub_main_004C794C(s32);
extern "C" s32 sub_main_004C7974(s32);
extern "C" s32 sub_main_004C79F8(s32);
extern "C" s32 sub_main_004C89BC(s32, s32, s32, s32);
extern "C" s32 sub_main_004C8B14(s32);
extern "C" s32 sub_main_004C8FC4(s32, s32);













extern "C" s32 sub_main_0034C6AC(u8 *arg0, s32 arg1) {
    s32 (***temp_r0_3)(s32, s32);
    s32 (***temp_r0_4)(void *, s32);
    s32 (***temp_r0_5)(void *, s32);
    s32 temp_z;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    u32 temp_r0_2;
    u32 temp_r1;
    u32 temp_r1_2;
    u8 temp_r0;
    var_r7 = 0;
    var_r5 = 0;
    var_r6 = 0;
    if (!(arg1 != 0)) {
        M2C_FIELD(arg0, u8 *, 0x49) = 0U;
    } else {
        var_r7 = sub_main_004C79F8(arg1);
        {
            s32 rc = sub_main_004C794C(arg1);
            var_r5 = rc;
        }
        {
            s32 rc = sub_main_004C7974(arg1);
            var_r6 = rc;
        }
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x47);
    if (temp_r0 != 0) {
        if (!(temp_r0 == 1)) {
            if (temp_r0 == 2) {
                goto block_32;
            }
            if (temp_r0 == 3) {
                goto block_39;
            }
            sub_00126174(0, 0, 0);
            goto block_47;
        }
        if (var_r7 == 0) {
            goto block_24;
        }
        if (sub_main_0034BFB4(arg0) != 0) {
            M2C_FIELD(arg0, u8 *, 0x49) = 0U;
            sub_main_0034CB64(arg0);
            M2C_FIELD(arg0, s8 *, 0x4A) = 1;
            if (M2C_FIELD(arg0, s32 (****)(s32, s32), 0x30) == 0) {
                M2C_FIELD(arg0, u8 *, 0x47) = 0U;
                return 1;
            }
block_11:
            s32 (*fn)(s32 (***)(s32, s32), s32) = M2C_FIELD(*M2C_FIELD(arg0, s32 (****)(s32, s32), 0x30), s32 (**)(s32 (***)(s32, s32), s32), 8);
            fn(M2C_FIELD(arg0, s32 (****)(s32, s32), 0x30), M2C_FIELD(arg0, s32 *, 4));
        } else {
            if (M2C_FIELD(arg0, u8 *, 0x49) == 0) {
                goto block_47;
            }
            if (M2C_FIELD(arg0, u8 *, 0x35) != 0) {
                if (sub_main_004C8B14(M2C_FIELD(arg0, s32 *, 8)) == 0) {
                    goto block_22;
                }
                if (sub_main_004C89BC(M2C_FIELD(arg0, s32 *, 8), var_r5, var_r6, M2C_FIELD(arg0, s32 *, 0x10)) == 0) {
                    goto block_22;
                }
                if (!(M2C_FIELD(arg0, u8 *, 0x34) != 0)) {
                    temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x3C);
                    temp_r1 = M2C_FIELD(arg0, u32 *, 0x38);
                    if (temp_r1 >= temp_r0_2) {
                        goto block_21;
                    }
                    temp_r1_2 = temp_r1 + 1;
                    M2C_FIELD(arg0, u32 *, 0x38) = temp_r1_2;
                    if (temp_r1_2 < temp_r0_2) {
                        goto block_21;
                    }
                    temp_r0_3 = M2C_FIELD(arg0, s32 (****)(s32, s32), 0x30);
                    if (temp_r0_3 == 0) {
                        goto block_21;
                    }
                    M2C_FIELD(*temp_r0_3, s32 (**)(s32 (***)(s32, s32), s32), 4)(temp_r0_3, M2C_FIELD(arg0, s32 *, 4));
                }
block_21:
                sub_main_0034C998(arg0);
                goto block_47;
            }
block_22:
            M2C_FIELD(arg0, u8 *, 0x49) = 0U;
            sub_main_0034CB64(arg0);
            M2C_FIELD(arg0, s8 *, 0x4A) = 1;
            if (M2C_FIELD(arg0, s32 (****)(s32, s32), 0x30) == 0) {
                M2C_FIELD(arg0, u8 *, 0x47) = 0U;
                return 1;
            }
            goto block_11;
block_24:
            if (M2C_FIELD(arg0, u8 *, 0x49) == 0) {
                goto block_34;
            }
            temp_z = sub_main_0034BFB4(arg0);
            M2C_FIELD(arg0, u8 *, 0x49) = 0U;
            if (temp_z != 0) {
                sub_main_0034CB64(arg0);
                M2C_FIELD(arg0, s8 *, 0x4A) = 1;
                if (M2C_FIELD(arg0, s32 (****)(s32, s32), 0x30) == 0) {
                    M2C_FIELD(arg0, u8 *, 0x47) = 0U;
                    return 1;
                }
                goto block_11;
            } else {
if (sub_main_0034CB64(arg0) == 0) {
                return 0;
            }
            if (!(M2C_FIELD(arg0, u8 *, 0x35) == 0)) {
                M2C_FIELD(arg0, u8 *, 0x47) = 2U;
            } else {
                goto block_47;
            }
            }
block_32:
            sub_main_0034CA84(arg0);
            if (M2C_FIELD(arg0, u8 *, 0x46) == 0) {
                goto block_36;
block_34:
                M2C_FIELD(arg0, s8 *, 0x4A) = 1;
                if (M2C_FIELD(arg0, s32 (****)(s32, s32), 0x30) != 0) {
                    goto block_11;
                }
                M2C_FIELD(arg0, u8 *, 0x47) = 0U;
                return 1;
block_36:
                temp_r0_4 = M2C_FIELD(arg0, s32 (****)(void *, s32), 0x30);
                M2C_FIELD(arg0, s8 *, 0x48) = 1;
                if (!(temp_r0_4 == 0)) {
                    (**temp_r0_4)(temp_r0_4, M2C_FIELD(arg0, s32 *, 4));
                }
            }
            M2C_FIELD(arg0, u8 *, 0x47) = 3U;
block_39:
            if (!(M2C_FIELD(arg0, s32 *, 0x20) == M2C_FIELD(arg0, s32 *, 0x14))) {
                if (sub_main_004C8FC4(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x20)) == 0) {
                    goto block_43;
                }
                if (sub_main_0016B670(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 8), M2C_FIELD(arg0, s32 *, 0x20)) == 0) {
                    goto block_43;
                }
                if (sub_main_0012FAD8(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x20)) == 0) {
                    goto block_47;
                }
            }
block_43:
            if (!(M2C_FIELD(arg0, u8 *, 0x46) != 1)) {
                temp_r0_5 = M2C_FIELD(arg0, s32 (****)(void *, s32), 0x30);
                M2C_FIELD(arg0, s8 *, 0x48) = 1;
                if (temp_r0_5 == 0) {
                    M2C_FIELD(arg0, u8 *, 0x47) = 0U;
                    return 1;
                }
                (**temp_r0_5)(temp_r0_5, M2C_FIELD(arg0, s32 *, 4));
            }
        }
block_46:
        M2C_FIELD(arg0, u8 *, 0x47) = 0U;
        return 1;
    }
block_47:
    return 0;
}
