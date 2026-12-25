//! DllField:0x0006BABC sub_DllField_0006BABC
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllField_000002D8(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000004F0(...);
extern "C" s32 sub_DllField_00001350(...);
extern "C" s32 sub_DllField_00001990(...);
extern "C" s32 sub_DllField_00003A30(...);
extern "C" s32 sub_DllField_00003B28(...);
extern "C" s32 sub_DllField_00003B30(...);
extern "C" s32 sub_DllField_00003B38(...);
extern "C" s32 sub_DllField_00003B40(...);
extern "C" s32 sub_DllField_00003B48(...);
extern "C" s32 sub_DllField_00003B50(...);
extern "C" s32 sub_DllField_00003B58(...);
extern "C" s32 sub_DllField_00003B60(...);
extern "C" s32 sub_DllField_00003B68(...);
extern "C" s32 sub_DllField_00003B70(...);
extern "C" s32 sub_DllField_0006D280(...);
extern "C" s32 sub_DllField_0006D34C(...);
extern "C" s32 sub_DllField_0006D3B0(...);
extern "C" s32 sub_DllField_0007159C(...);
extern "C" s32 sub_DllField_00072EC8(...);






















extern "C" s32 sub_DllField_0006BABC(u8 *arg0, u32 arg1, s32 arg2) {
    s32 *temp_r5_5;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 var_r0;
    u8 **temp_r0_8;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_6;
    u8 *temp_r5_7;
    switch (arg1) {
    case 2:
        if ((M2C_FIELD(arg0, u8 **, 0x4C) == 0) && (M2C_FIELD(arg0, u8 **, 0x50) == 0) && (M2C_FIELD(arg0, u8 **, 0x54) == 0)) {
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        temp_r0 = M2C_FIELD(arg0, u8 **, 0x48);
        if (temp_r0 != 0) {
            if (!((arg2 == 0) || (M2C_FIELD(temp_r0, u8 *, 0x5DC) != 0))) {
                sub_DllField_0006D34C(M2C_FIELD(arg0, u8 **, 0x48));
                var_r0 = 0;
                return var_r0;
            } else {
                var_r0 = sub_DllField_0006D3B0(M2C_FIELD(arg0, u8 **, 0x48));
                if (var_r0 != 0) {
                    if (!(sub_DllField_00072EC8(M2C_FIELD(arg0, u8 **, 0x48)) != 0)) {
                        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x48);
                        if (temp_r0_2 != 0) {
                            M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(...), 4)(temp_r0_2);
                            M2C_FIELD(arg0, u8 **, 0x48) = 0;
                        }
                        return 1;
                    } else {
                        return 0;
                    }
                }
                return var_r0;
            }
        }
        return 1;
    case 3:
        if ((M2C_FIELD(arg0, u8 **, 0x48) == 0) && (M2C_FIELD(arg0, u8 **, 0x50) == 0) && (M2C_FIELD(arg0, u8 **, 0x54) == 0)) {
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x4C);
        if (temp_r0_3 != 0) {
            temp_r5 = M2C_FIELD(temp_r0_3, u8 **, 0x1BC);
            if (((temp_r5 == 0) || (((M2C_FIELD(temp_r5, s32 *, 4) == 0) || (sub_DllField_00003B28() != 0)) && ((M2C_FIELD(temp_r5, s32 *, 8) == 0) || (sub_DllField_00003B30() != 0)))) && (sub_DllField_00072EC8(M2C_FIELD(arg0, u8 **, 0x4C)) == 0)) {
                temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x4C);
                temp_r0_4 = sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 8), s32 *, 0x14));
                if ((sub_DllField_00001990(temp_r0_4, temp_r5_2 + 0xC8) != 0) || (var_r0 = sub_DllField_00003B38(temp_r0_4, temp_r5_2 + 0xC8), (var_r0 != 0))) {
                    temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x4C);
                    if ((sub_DllField_00001350(sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 8), s32 *, 0x14)), 0x92) != 0) && (sub_DllField_00003B40(M2C_FIELD(temp_r5_3, s32 *, 0x198)) != 0)) {
                        temp_r5_4 = M2C_FIELD(arg0, u8 **, 0x4C);
                        if ((sub_DllField_00001350(M2C_FIELD(temp_r5_4, s32 *, 0x120), 0x91) != 0) && (sub_DllField_00003B48(M2C_FIELD(temp_r5_4, s32 *, 0x1C8)) != 0)) {
                            temp_r5_5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 **, 0x194);
                            if ((sub_DllField_00003A30(*temp_r5_5) != 0) && (sub_DllField_00003B50(*temp_r5_5) != 0)) {
                                temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x4C);
                                if (temp_r0_5 != 0) {
                                    M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(...), 4)(temp_r0_5);
                                    M2C_FIELD(arg0, u8 **, 0x4C) = 0;
                                }
                                return 1;
                            }
                        }
                    }
                    return 0;
                }
                return var_r0;
            }
            return 0;
        }
        return 1;
    case 1:
        if ((M2C_FIELD(arg0, u8 **, 0x48) == 0) && (M2C_FIELD(arg0, u8 **, 0x4C) == 0) && (M2C_FIELD(arg0, u8 **, 0x54) == 0)) {
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        if (M2C_FIELD(arg0, u8 **, 0x50) != 0) {
            if (sub_DllField_00072EC8() == 0) {
                temp_r5_6 = M2C_FIELD(arg0, u8 **, 0x50);
                temp_r0_6 = sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(temp_r5_6, u8 **, 8), s32 *, 0x14));
                if ((sub_DllField_00001990(temp_r0_6, temp_r5_6 + 0xC8) != 0) || (var_r0 = sub_DllField_00003B38(temp_r0_6, temp_r5_6 + 0xC8), (var_r0 != 0))) {
                    var_r0 = sub_DllField_00003B50(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0xF0));
                    if (var_r0 != 0) {
                        temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x50);
                        if (temp_r0_7 != 0) {
                            M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(...), 4)(temp_r0_7);
                            M2C_FIELD(arg0, u8 **, 0x50) = 0;
                        }
                        return 1;
                    }
                }
                return var_r0;
            }
            return 0;
        }
        return 1;
    case 4:
    case 5:
    case 6:
    case 7:
        if ((M2C_FIELD(arg0, u8 **, 0x48) == 0) && (M2C_FIELD(arg0, u8 **, 0x4C) == 0) && (M2C_FIELD(arg0, u8 **, 0x50) == 0)) {
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        temp_r5_7 = M2C_FIELD(arg0, u8 **, 0x54);
        if (temp_r5_7 != 0) {
            if (sub_DllField_0006D280(temp_r5_7) != 0 && sub_DllField_0007159C(temp_r5_7) != 0) {
                if (M2C_FIELD(temp_r5_7, u8 ***, 0x1D4) != 0) {
                    if (sub_DllField_00003B58() != 0) {
                        sub_DllField_000002D8(M2C_FIELD(temp_r5_7, s32 *, 0x1DC));
                        sub_DllField_000002D8(M2C_FIELD(temp_r5_7, s32 *, 0x1D8));
                        temp_r0_8 = M2C_FIELD(temp_r5_7, u8 ***, 0x1D4);
                        if (temp_r0_8 != 0) {
                            M2C_FIELD(*temp_r0_8, s32 (**)(...), 4)(temp_r0_8);
                            M2C_FIELD(temp_r5_7, u8 ***, 0x1D4) = 0;
                        }
                    } else {
                        return 0;
                    }
                }
                if (M2C_FIELD(temp_r5_7, s32 *, 0x208) != 0) {
                    if (sub_DllField_00003B60(M2C_FIELD(temp_r5_7, s32 *, 0x208)) != 0) {
                        sub_DllField_00003B68(M2C_FIELD(temp_r5_7, s32 *, 0x208));
                        if (M2C_FIELD(temp_r5_7, s32 *, 0x208) != 0) {
                            sub_DllField_00003B70(M2C_FIELD(temp_r5_7, s32 *, 0x208));
                            _ZdlPv();
                            M2C_FIELD(temp_r5_7, s32 *, 0x208) = 0;
                        }
                    } else {
                        return 0;
                    }
                }
                temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x54);
                if (temp_r0_9 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r0_9, u8 **, 0), s32 (**)(...), 4)(temp_r0_9);
                    M2C_FIELD(arg0, u8 **, 0x54) = 0;
                }
                return 1;
            }
            return 0;
        }
        return 1;
    case 0:
    default:
        if (M2C_FIELD(arg0, u8 **, 0x48) != 0 || M2C_FIELD(arg0, u8 **, 0x4C) != 0 || M2C_FIELD(arg0, u8 **, 0x50) != 0 || M2C_FIELD(arg0, u8 **, 0x54) != 0) {
            sub_DllField_00000330(0, 0, 0);
        }
        return 1;
    }
}
