//@flags: fpreg
//! 0x0043B040 sub_main_0043B040
#include "types.h"
#include "main/Unk_main_struct_0043B040.h"
#include "main/Unk_main_0043B040_Locals.h"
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
extern "C" void * sub_main_001F6628(const void *);


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0010EFD0(u32);
extern "C" u32 sub_main_0010F1EC(...);
extern "C" s32 sub_main_0011CA10(s32 *, int);
extern "C" s32 sub_main_0011CA2C(s32 *, u8 **, int, int);
extern "C" u8 **sub_main_0011EAF4(...);
extern "C" s32 sub_main_0011FCC4(u8);
extern "C" s32 sub_main_00120D18(s32, u8 **);
extern "C" s32 sub_main_00120D7C(s32);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" u16 sub_main_00128E4C(s32 *, int, void *);
extern "C" s32 sub_main_0012B740(s32 *, int, u8 **);
extern "C" s32 sub_main_0012B7B4(s32 *);
extern "C" void *sub_main_0012BB4C(...);
extern "C" s32 sub_main_00139A34(u8 **, int, s32 *);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_0013D2D8(s32, s32 *, s32 *);
extern "C" u8 *sub_main_0014E380(void);
extern "C" s32 sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_001FD748(s32, s32 *, int, s32 *);
extern "C" s32 sub_main_001FDD38(s32, s32, int);
extern "C" s32 sub_main_001FDF24(s32);
extern "C" s32 sub_main_001FEA0C(s32, int);
extern "C" s32 sub_main_00200514(s32 *, s32, int, int, int, int, int);
extern "C" s32 sub_main_00200588(s32 *, int, u16, void *);
extern "C" s32 sub_main_002007E4(s32 *, s32, s32);
extern "C" s32 sub_main_00200A40(s32 *);
extern "C" s32 sub_main_00200B4C(s32 *);
extern "C" s32 sub_main_0036F060(void* obj);
extern "C" s32 sub_main_00450C10(...);































extern s32 data_005F488C;

extern "C" s32 sub_main_0043B040(u8 ***arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_r0_2;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r6;
    u16 temp_r0_3;
    u32 temp_r0_4;
    u32 var_r5;
    u8 **temp_r0;
    u8 **var_r5_2;
    s32 var_r6_c;
    s32 sp10[90];
    s32 sp178[30];
    s32 sp1F0[4];
    s32 sp200[4];
    s32 sp210[3];
    sub_main_00200A40(sp10);
    sub_main_00200B4C(sp210);
    var_r0 = sub_main_001FDD38(arg1, M2C_FIELD(&data_005F488C, s32 *, 4), 0x11C5);
    if ((s32)(var_r0 & 0x80000000) < 0) {
        {
            return var_r0;
        }
    }
    sub_main_00200514(sp10, M2C_FIELD(&data_005F488C, s32 *, 4), 0, 3, 3, 0xFF, 1);
    sub_main_002007E4(sp10, arg2, arg3);
    sub_main_0011CA2C(sp178, *arg0, 0xE3, 1);
    { s32 rc = sub_main_0011CA10(sp178, 1); temp_r5 = rc; }
    temp_r0 = *arg0;
    temp_r0_2 = sub_main_0012BB4C(*arg0, temp_r5, 0 - M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x1C)(temp_r0));
    void *temp_r0_2_s = temp_r0_2;
    sub_main_0015EBE0(temp_r0_2_s, temp_r5);
    temp_r0_3 = sub_main_00128E4C(sp178, 1, temp_r0_2_s);
    if (temp_r0_3 != temp_r5) {
        goto block_3;
    }
    sub_main_00200588(sp10, 2, temp_r0_3, temp_r0_2_s);
    goto block_4;
block_3:
    sub_00126174(0, 0, 0);
block_4:
    sub_main_0012B740(sp1F0, 0x80, *arg0);
    temp_r0_4 = sub_main_0010F1EC(sub_main_0012B740(sp200, 0x80, *arg0));
    temp_r0_5 = sub_main_0010EFD0(temp_r0_4);
    var_r5 = 0;
    switch (temp_r0_4) {
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 6:
        goto sw0_6;
    case 5:
        goto sw0_5;
    default:
        goto block_6;
    }
block_6:
    goto block_24;
sw0_1:
    switch (temp_r0_5) {
    case 2:
        {
            goto block_41;
        }
        break;
    case 5:
        {
            goto block_42;
sw0_2:
sw0_3:
            if (temp_r0_5 == 2) {
                goto block_41;
            }
            if (temp_r0_5 == 3) {
                var_r5 = 5;
                goto block_24;
block_20:
                if (temp_r0_5 == 4) {
                    var_r5 = 4;
                    goto block_24;
block_22:
                    if (temp_r0_5 == 5) {
                        goto block_42;
                    }
sw0_4:
sw0_6:
block_23:
                    var_r5 = 2;
block_24:
                    temp_r0_6 = sub_main_001235A8(0x28, *arg0);
                    if (temp_r0_6 != 0) {
                        goto block_26;
                    }
                    var_r5_2 = 0;
                    goto block_27;
block_26:
                    var_r5_2 = sub_main_0011EAF4(temp_r0_6, sub_main_0011FCC4(var_r5), 0xAC, *arg0, 0, 5);
block_27:
                    sub_main_00139A34(var_r5_2, 2, sp200);
                    temp_r0_7 = sub_main_001235A8(0x28, *arg0);
                    if (temp_r0_7 != 0) {
                        goto block_29;
                    }
                    var_r6 = 0;
                    goto block_30;
block_29:
                    var_r6 = sub_main_00120D18(temp_r0_7, *arg0);
block_30:
                    sub_main_00450C10(var_r6, 0, *M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x12000 + 0x9A0);
                    u16 r_ = sub_main_0013D2D8(var_r6, sp1F0, sp200);
                    var_r6_c = var_r6;
                    sub_main_00200588(sp10, 4, 0, sub_main_001F6628(sp1F0));
                    if (arg4 == 0) {
                        goto block_32;
                    }
                    sub_main_001FEA0C(arg1, 1);
block_32:
                    temp_r4 = sub_main_001FD748(arg1, sp10, 1, sp210);
                    if (var_r6_c == 0) {
                        goto block_34;
                    }
                    sub_main_00120D7C(var_r6_c);
                    _ZdlPv();
block_34:
                    if (var_r5_2 == 0) {
                        goto block_36;
                    }
                    M2C_FIELD(*var_r5_2, s32 (**)(u8 **), 4)(var_r5_2);
block_36:
                    sub_main_00139DA4(temp_r0_2);
                    if ((s32)(temp_r4 & 0x80000000) >= 0) {
                        goto block_39;
                    }
                    if ((temp_r4 << 0x16) != 0x19800000) {
                        goto block_39;
                    }
                    sub_main_001FEA0C(arg1, 1);
block_39:
                    sub_main_001FDF24(arg1);
                    sub_main_0012B7B4(sp200);
                    sub_main_0012B7B4(sp1F0);
                    sub_main_0036F060(sp178);
                    var_r0 = temp_r4;
                    return var_r0;
block_41:
                    var_r5 = 3;
                    goto block_24;
block_42:
                    var_r5 = 6;
                    goto block_24;
sw0_5:
                    var_r5 = 7;
                    goto block_24;
                } else {
                    goto block_22;
                }
            } else {
                goto block_20;
            }
        }
        break;
    default:
        {
            goto block_23;
        }
        break;
    }
}
