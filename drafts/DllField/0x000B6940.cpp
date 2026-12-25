//! DllField:0x000B6940 sub_DllField_000B6940
#include "types.h"
#include "DllField/Unk_DllField_ObjBA.h"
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


extern "C" s32 _Z17f_DllField_000708C4PvS_(...);
extern "C" s32 **sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000278(int);
extern "C" u8 *sub_DllField_000002A8(void);
extern "C" s32 sub_DllField_000023A0(...);
extern "C" u8 **sub_DllField_00003C78(s32);
extern "C" s32 sub_DllField_00004EB0(void);
extern "C" s32 sub_DllField_00004EB8(void);
extern "C" s32 sub_DllField_00005218(...);
extern "C" s32 sub_DllField_00005220(s32);
extern "C" s32 sub_DllField_00070584(u8 *, int);
extern "C" s32 sub_DllField_000B3B90(void);
extern "C" s32 sub_DllField_000B4D8C(s32 **);













extern s32 data_DllField_0010AB0C;

static s32 sub_DllField_000B6940_body(u8 *arg0, s32 k0) {
    s32 **temp_r0_3;
    s32 **temp_r0_4;
    s32 **temp_r2;
    s32 **var_r4;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r1;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_5;
    u8 *temp_r1;
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x20);
    if (temp_r0 != 0) {
        if (M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32), 0xC)(temp_r0, M2C_FIELD(arg0, s32 *, 0x1C)) == 0) {
            goto block_3;
        }
        u8 * arg0_in = arg0;
        _Z17f_DllField_000708C4PvS_(arg0_in, arg0_in + 0x20);
    }
block_3:
    if (M2C_FIELD(arg0, u8 ***, 0x64) != 0) {
        if (sub_DllField_000B3B90() == 0) {
            goto block_27;
        }
        temp_r4 = sub_DllField_00000278(0xED);
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x64);
        if (temp_r0_2 != 0) {
            M2C_FIELD(*temp_r0_2, s32 (**)(...), 8)(temp_r0_2);
            M2C_FIELD(arg0, u8 ***, 0x64) = 0;
        }
        temp_r0_3 = sub_DllField_000001F8(0x180, temp_r4);
        if (temp_r0_3 == 0) {
            var_r4 = 0;
        } else {
            var_r4 = temp_r0_3;
            M2C_FIELD(temp_r0_3, s32 **, 0) = &data_DllField_0010AB0C;
            M2C_FIELD(temp_r0_3, s8 *, 4) = 0;
            {
                s32 *at_3 = &M2C_FIELD(temp_r0_3, s32 *, 8);
                *at_3 = 0;
            }
            M2C_FIELD(temp_r0_3, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r0_3, s32 *, 0x178) = 0;
            M2C_FIELD(temp_r0_3, s32 *, 0x17C) = 0;
            var_r0 = 0;
            var_r1 = 0x1E;
loop_10:
            temp_r2 = &var_r4[var_r0];
            var_r1 -= 1;
            M2C_FIELD(temp_r2, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r2, s32 *, 0x88) = 0;
            var_r0 += 1;
            M2C_FIELD(temp_r2, s32 *, 0x100) = 0;
            if (var_r1 != 0) {
                goto loop_10;
            }
            if (sub_DllField_000023A0(*M2C_FIELD(sub_DllField_000002A8(), s32 **, 0x1C) + 0xEB0) != 0) {
block_12:
                M2C_FIELD(var_r4, s8 *, 4) = 1;
                goto block_17;
            }
            if (M2C_FIELD(*M2C_FIELD(sub_DllField_000002A8(), s32 **, 0x1C), Unk_DllField_ObjBA *, 0x2E1D8).GetBA() == 0) {
                goto block_12;
            }
            if (sub_DllField_00004EB0() == 0) {
                goto block_12;
            }
            if (sub_DllField_00004EB8() != 0) {
                goto block_12;
            }
            M2C_FIELD(var_r4, s8 *, 4) = (s8) (sub_DllField_00005218(*M2C_FIELD(sub_DllField_000002A8(), s32 **, 0x1C) + 0x27C00 + 0x2D8) ^ 1);
        }
block_17:
        M2C_FIELD(arg0, s32 ***, 0x68) = var_r4;
        sub_DllField_00070584(arg0, 1);
        if (0 != 0) {
            goto block_24;
        }
    } else {
        if (M2C_FIELD(arg0, s32 ***, 0x68) == 0) {
            goto block_27;
        }
        if (sub_DllField_00005220(M2C_FIELD(arg0, s32 *, 0x24)) == 0) {
            return 0;
        }
        if (sub_DllField_000B4D8C(M2C_FIELD(arg0, s32 ***, 0x68)) == 0) {
            goto block_27;
        }
        if ((M2C_FIELD(arg0, s32 ***, 0x68)) != 0) {
            M2C_FIELD(*(M2C_FIELD(arg0, s32 ***, 0x68)), s32 (**)(...), 8)((M2C_FIELD(arg0, s32 ***, 0x68)));
            M2C_FIELD(arg0, s32 ***, 0x68) = 0;
        }
block_24:
        if (M2C_FIELD(arg0, u8 ***, 0x20) != 0) {
            _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
        }
        temp_r1 = M2C_FIELD(arg0, u8 **, 0x28);
        M2C_FIELD(temp_r1, s32 *, 0) = 0;
        M2C_FIELD(temp_r1, s32 *, 4) = 0;
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        M2C_FIELD(temp_r1, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x30) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        M2C_FIELD(temp_r1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
        M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x44);
        {
            u8 *part = temp_r1 + 0x10;
            M2C_FIELD(part, s8 *, 0x0) = 3;
            M2C_FIELD(part, s32 *, 0x18) = 5;
        }
        M2C_FIELD(temp_r1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        M2C_FIELD(temp_r1, s8 *, 0x2C) = 0;
        M2C_FIELD(temp_r1, s8 *, 0x2D) = 0;
        M2C_FIELD(temp_r1, s8 *, 0x2F) = k0;
        temp_r0_5 = sub_DllField_00003C78(M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_5;
        s32 (*fn)(u8 **, s32) = M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 8);
        fn(temp_r0_5, M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, s8 *, 0x39) = 7;
    }
block_27:
    return 0;
}

extern "C" s32 sub_DllField_000B6940(u8 *arg0) {
    u8 * arg0_in = arg0;
    return sub_DllField_000B6940_body(arg0_in, 1);
}
