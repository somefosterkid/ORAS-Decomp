//! 0x00150AAC sub_main_00150AAC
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


extern "C" s32 _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" s32 sub_main_00150A10(u8 *);
extern "C" s32 sub_main_00160F18(void* p);
extern "C" s32 sub_main_00162364(void);
extern "C" s32 sub_main_001696EC(void);
extern "C" s32 sub_main_00169700(s32, u8 *);
extern "C" s32 sub_main_00169918(u8 **, u8 *);
extern "C" s32 sub_main_0016995C(u8 **);
extern "C" s32 sub_main_0016F9FC(u8 *);
extern "C" s32 sub_main_0016FA60(u8 *);










extern "C" void sub_main_00150AAC(u8 *arg0) {
    s32 (***temp_r7)(s32);
    s32 (***temp_r7_3)(s32);
    s32 (***var_r4)(s32);
    s32 (***var_r4_2)(s32);
    s32 (***var_r4_3)(s32);
    s32 (***var_r4_4)(s32);
    s32 *temp_r0_6;
    s32 *temp_r6_4;
    s32 *temp_r7_5;
    s32 *var_r8;
    s32 temp_r0_5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_sl;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r7_2;
    u8 *temp_r7_4;
    u8 *temp_r8;
    u8 *temp_r8_2;

    if (M2C_FIELD(arg0, u8 *, 0xB) != 0) {
        if (M2C_FIELD(arg0, u8 ***, 0x24) != 0) {
            sub_main_00162364();
            temp_r0 = M2C_FIELD(arg0, u8 ***, 0x24);
            if (temp_r0 != 0) {
                M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
                M2C_FIELD(arg0, u8 ***, 0x24) = 0;
            }
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x34);
        if (temp_r0_2 != 0) {
            sub_main_00169918(temp_r0_2, arg0);
            sub_main_0016995C(M2C_FIELD(arg0, u8 ***, 0x34));
            temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x34);
            if (temp_r0_3 != 0) {
                M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
                M2C_FIELD(arg0, u8 ***, 0x34) = 0;
            }
        }
        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x2C);
        if (temp_r0_4 != 0) {
            M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
            M2C_FIELD(arg0, u8 ***, 0x2C) = 0;
        }
        if ((M2C_FIELD(arg0, u8 ***, 0x338) != 0) && ((M2C_FIELD(arg0, s32 *, 0x30) == 0) || (sub_main_001696EC(), (M2C_FIELD(arg0, u8 ***, 0x338) != 0)))) {
            M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x338), s32 (**)(...), 4)(M2C_FIELD(arg0, u8 ***, 0x338));
            M2C_FIELD(arg0, u8 ***, 0x338) = 0;
        }
        temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x30);
        if (temp_r0_5 != 0) {
            sub_main_00169700(temp_r0_5, arg0 + 4);
        }
        sub_main_0016F9FC(arg0 + 0x18);
        sub_main_0016F9FC(arg0 + 0x10);
        sub_main_0016F9FC(arg0 + 0x14);
        temp_r8 = M2C_FIELD(arg0, u8 **, 0x20);
        if (temp_r8 != 0) {
            temp_r6 = M2C_FIELD(temp_r8, s32 *, 4);
            temp_r7 = M2C_FIELD(temp_r8, s32 (****)(s32), 0);
            if (temp_r7 != temp_r6) {
                var_r4 = temp_r7;
                do {
                    **var_r4(var_r4);
                    var_r4 += 0x2C;
                } while (var_r4 != temp_r6);
                M2C_FIELD(temp_r8, s32 *, 4) = (s32) (M2C_FIELD(temp_r8, s32 *, 4) + ((((temp_r6 - temp_r7) / 44) - ((temp_r6 - temp_r7) / 11811160060)) * -0x2C));
                if (M2C_FIELD(arg0, u8 **, 0x20) != 0) {
                    goto block_23;
                }
            } else {
block_23:
                temp_r7_2 = M2C_FIELD(arg0, u8 **, 0x20);
                var_r4_2 = M2C_FIELD(temp_r7_2, s32 (****)(s32), 0);
                temp_r6_2 = M2C_FIELD(temp_r7_2, s32 *, 4);
                if (var_r4_2 != temp_r6_2) {
                    do {
                        **var_r4_2(var_r4_2);
                        var_r4_2 += 0x2C;
                    } while (var_r4_2 != temp_r6_2);
                }
                sub_main_00160F18(M2C_FIELD(temp_r7_2, s32 (****)(s32), 0));
                _ZN24Unk_main_vtable_005D6018dlEPv(temp_r7_2);
            }
            M2C_FIELD(arg0, u8 **, 0x20) = 0;
        }
        temp_r8_2 = M2C_FIELD(arg0, u8 **, 0x1C);
        if (temp_r8_2 != 0) {
            temp_r7_3 = M2C_FIELD(temp_r8_2, s32 (****)(s32), 0);
            temp_sl = M2C_FIELD(temp_r8_2, s32 *, 4);
            if (temp_r7_3 != temp_sl) {
                var_r4_3 = temp_r7_3;
                do {
                    **var_r4_3(var_r4_3);
                    var_r4_3 += 0x28;
                } while (var_r4_3 != temp_sl);
                M2C_FIELD(temp_r8_2, s32 *, 4) = (s32) (M2C_FIELD(temp_r8_2, s32 *, 4) + ((0 - (((temp_sl - temp_r7_3) / 40) - ((temp_sl - temp_r7_3) / 5368709118))) * 0x28));
                if (M2C_FIELD(arg0, u8 **, 0x1C) != 0) {
                    goto block_33;
                }
            } else {
block_33:
                temp_r7_4 = M2C_FIELD(arg0, u8 **, 0x1C);
                var_r4_4 = M2C_FIELD(temp_r7_4, s32 (****)(s32), 0);
                temp_r6_3 = M2C_FIELD(temp_r7_4, s32 *, 4);
                if (var_r4_4 != temp_r6_3) {
                    do {
                        **var_r4_4(var_r4_4);
                        var_r4_4 += 0x28;
                    } while (var_r4_4 != temp_r6_3);
                }
                sub_main_00160F18(M2C_FIELD(temp_r7_4, s32 (****)(s32), 0));
                _ZN24Unk_main_vtable_005D6018dlEPv(temp_r7_4);
            }
            M2C_FIELD(arg0, u8 **, 0x1C) = 0;
        }
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x28);
        if (temp_r4 != 0) {
            temp_r6_4 = M2C_FIELD(temp_r4, s32 **, 0x10);
            var_r8 = *temp_r6_4;
loop_40:
            temp_r7_5 = var_r8;
            if (var_r8 != temp_r6_4) {
                var_r8 = M2C_FIELD(temp_r4, s32 **, 0x10);
                if (temp_r7_5 != var_r8) {
                    var_r8 = M2C_FIELD(temp_r7_5, s32 **, 0);
                    *M2C_FIELD(temp_r7_5, s32 ***, 4) = var_r8;
                    M2C_FIELD(M2C_FIELD(temp_r7_5, s32 **, 0), s32 ***, 4) = (s32 **) M2C_FIELD(temp_r7_5, s32 ***, 4);
                    M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x14) - 1);
                    (*M2C_FIELD(temp_r7_5, s32 (***)(u8 *), 8))(temp_r7_5 + 8);
                    M2C_FIELD(temp_r7_5, s32 **, 0) = M2C_FIELD(temp_r4, s32 **, 4);
                    M2C_FIELD(temp_r4, s32 **, 4) = temp_r7_5;
                }
                goto loop_40;
            }
            temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x28);
            if (temp_r4_2 != 0) {
                if (M2C_FIELD(temp_r4_2, s32 **, 0x10) != 0) {
                    sub_main_0016FA60(temp_r4_2);
                    temp_r0_6 = M2C_FIELD(temp_r4_2, s32 **, 0x10);
                    *temp_r0_6 = M2C_FIELD(temp_r4_2, s32 **, 4);
                    M2C_FIELD(temp_r4_2, s32 **, 4) = temp_r0_6;
                    if (M2C_FIELD(temp_r4_2, s32 (****)(s32), 0) != 0) {
                        do {
                            M2C_FIELD(temp_r4_2, s32 (****)(s32), 0) = (s32 (***)(s32)) *M2C_FIELD(temp_r4_2, s32 (****)(s32), 0);
                            sub_main_00160F18(M2C_FIELD(M2C_FIELD(temp_r4_2, s32 (****)(s32), 0), s32 (****)(s32), 8));
                            sub_main_00160F18(M2C_FIELD(temp_r4_2, s32 (****)(s32), 0));
                        } while (M2C_FIELD(temp_r4_2, s32 (****)(s32), 0) != 0);
                    }
                    M2C_FIELD(temp_r4_2, s32 **, 4) = 0;
                    M2C_FIELD(temp_r4_2, s32 *, 8) = 0;
                    M2C_FIELD(temp_r4_2, s32 *, 0xC) = 0;
                }
                _ZN24Unk_main_vtable_005D6018dlEPv(temp_r4_2);
            }
            M2C_FIELD(arg0, u8 **, 0x28) = 0;
        }
        sub_main_00150A10(arg0);
    }
}
