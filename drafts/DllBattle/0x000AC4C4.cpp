//! DllBattle:0x000AC4C4 sub_DllBattle_000AC4C4
#include "types.h"
#include "DllBattle/Unk_DllBattle_Obj24.h"
#include "DllBattle/Unk_DllBattle_ObjE5.h"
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_00037670(u8 *);


extern "C" s32 sub_DllBattle_000AC4C4(u8 *arg0) {
    s32 temp_r0;
    u32 temp_r0_3;
    Unk_DllBattle_Obj24 *temp_r0_2;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
    if (!(temp_r0 == 0)) {
        if (temp_r0 != 1) {
            goto block_41;
        }
        goto block_6;
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x93) != 2)) {
        M2C_FIELD(arg0, s32 *, 0x38) = 1;
    }
    goto block_41;
block_6:
    temp_r0_2 = M2C_FIELD(arg0, Unk_DllBattle_Obj24 **, 0x80);
    if (temp_r0_2 != 0) {
        if (temp_r0_2->Get24() == 0) {
            goto block_41;
        }
        temp_r0_3 = sub_DllBattle_00037670(arg0 + 0x5C);
        switch (temp_r0_3) {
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
        case 9:
            goto sw0_9;
        case 10:
            goto sw0_10;
        case 11:
            goto sw0_11;
        case 12:
            goto sw0_12;
        case 13:
            goto sw0_13;
        case 14:
            goto sw0_14;
        default:
            goto block_10;
        }
block_10:
        goto block_39;
sw0_1:
        M2C_FIELD(arg0, s8 *, 0x41) = 0xA;
        {
            *(M2C_FIELD(arg0, u8 *, 0x40) + (arg0 + 0x43)) = M2C_FIELD(arg0, Unk_DllBattle_ObjE5 **, 0x80)->GetE5();
        }
        u8 *arg0_s5C = arg0 + 0x5C;
        {
            Unk_DllBattle_ObjE5 *c64_0 = M2C_FIELD(arg0, Unk_DllBattle_ObjE5 **, 0x80);
            M2C_FIELD(arg0_s5C, s8 *, 0x3F) = (s8) c64_0->GetE5();
        }
        goto block_40;
sw0_2:
        M2C_FIELD(arg0, s8 *, 0x41) = 0xB;
        {
            Unk_DllBattle_ObjE5 *c68_0 = M2C_FIELD(arg0, Unk_DllBattle_ObjE5 **, 0x80);
            *(M2C_FIELD(arg0, u8 *, 0x40) + (arg0 + 0x43)) = c68_0->GetE5();
        }
        {
            u8 * c69_0 = M2C_FIELD(arg0, u8 **, 0x80);
            M2C_FIELD(arg0_s5C, s8 *, 0x3F) = (s8) M2C_FIELD(c69_0, s8 *, 0xE5);
        }
        goto block_40;
sw0_3:
        M2C_FIELD(arg0, s8 *, 0x41) = 0xC;
        {
            u8 * c73_0 = M2C_FIELD(arg0, u8 **, 0x80);
            *(M2C_FIELD(arg0, u8 *, 0x40) + (arg0 + 0x43)) = M2C_FIELD(c73_0, s8 *, 0xE5);
        }
        {
            u8 * c74_0 = M2C_FIELD(arg0, u8 **, 0x80);
            M2C_FIELD(arg0_s5C, s8 *, 0x3F) = (s8) M2C_FIELD(c74_0, s8 *, 0xE5);
        }
        goto block_40;
sw0_4:
        M2C_FIELD(arg0, s8 *, 0x41) = 0xD;
        u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0x80);
        *(M2C_FIELD(arg0, u8 *, 0x40) + (arg0 + 0x43)) = M2C_FIELD(ptr0, s8 *, 0xE5);
        {
            u8 * c80_0 = M2C_FIELD(arg0, u8 **, 0x80);
            M2C_FIELD(arg0_s5C, s8 *, 0x3F) = (s8) M2C_FIELD(c80_0, s8 *, 0xE5);
        }
        goto block_40;
sw0_12:
        M2C_FIELD(arg0, s8 *, 0x41) = 7;
        *(M2C_FIELD(arg0, u8 *, 0x40) + (arg0 + 0x43)) = 0;
        s8 kept = 0;
        M2C_FIELD(arg0_s5C, s8 *, 0x3F) = kept;
        goto block_40;
sw0_13:
        {
            s8 *at_9 = &M2C_FIELD(arg0, s8 *, 0x41);
            *at_9 = 8;
        }
        *(M2C_FIELD(arg0, u8 *, 0x40) + (arg0 + 0x43)) = 0;
        M2C_FIELD(arg0, s8 *, 0x9B) = kept;
        goto block_40;
sw0_14:
        M2C_FIELD(arg0, s8 *, 0x41) = 9;
        *(M2C_FIELD(arg0, u8 *, 0x40) + (arg0 + 0x43)) = 0;
        M2C_FIELD(arg0_s5C, s8 *, 0x3F) = kept;
        goto block_40;
sw0_5:
        {
            s8 *at_12 = &M2C_FIELD(arg0, s8 *, 0x41);
            *at_12 = 0x12;
        }
        {
            Unk_DllBattle_ObjE5 *c99_0 = M2C_FIELD(arg0, Unk_DllBattle_ObjE5 **, 0x80);
            *(M2C_FIELD(arg0, u8 *, 0x40) + (arg0 + 0x43)) = c99_0->GetE5();
        }
        s8 kept_2 = 0;
        M2C_FIELD(arg0, s8 *, 0x9B) = kept_2;
        goto block_40;
sw0_0:
sw0_6:
        {
            s8 *at_13 = &M2C_FIELD(arg0, s8 *, 0x41);
            *at_13 = 2;
        }
        *(M2C_FIELD(arg0, u8 *, 0x40) + (arg0 + 0x43)) = 0;
        M2C_FIELD(arg0, s8 *, 0x9B) = kept_2;
        goto block_40;
sw0_7:
        { s8 *at_15 = &M2C_FIELD(arg0, s8 *, 0x41); *at_15 = 0xA; }
        M2C_FIELD(arg0, s8 *, 0x4B) = 1;
        *(M2C_FIELD(arg0, u8 *, 0x40) + (arg0 + 0x43)) = 0;
        {
            u8 * c112_0 = M2C_FIELD(arg0, u8 **, 0x80);
            M2C_FIELD(arg0_s5C, s8 *, 0x3F) = (s8) M2C_FIELD(c112_0, s8 *, 0xE5);
        }
        goto block_40;
sw0_8:
        M2C_FIELD(arg0, s8 *, 0x41) = 0xB;
        M2C_FIELD(arg0, s8 *, 0x4B) = 1;
        *(M2C_FIELD(arg0, u8 *, 0x40) + (arg0 + 0x43)) = 0;
        {
            u8 * c118_0 = M2C_FIELD(arg0, u8 **, 0x80);
            M2C_FIELD(arg0_s5C, s8 *, 0x3F) = (s8) M2C_FIELD(c118_0, s8 *, 0xE5);
        }
        goto block_40;
sw0_9:
        M2C_FIELD(arg0, s8 *, 0x41) = 0xC;
        M2C_FIELD(arg0, s8 *, 0x4B) = 1;
        *(M2C_FIELD(arg0, u8 *, 0x40) + (arg0 + 0x43)) = 0;
        {
            u8 * c124_0 = M2C_FIELD(arg0, u8 **, 0x80);
            M2C_FIELD(arg0_s5C, s8 *, 0x3F) = (s8) M2C_FIELD(c124_0, s8 *, 0xE5);
        }
        goto block_40;
sw0_10:
        M2C_FIELD(arg0, s8 *, 0x41) = 0xD;
        M2C_FIELD(arg0, s8 *, 0x4B) = 1;
        *(M2C_FIELD(arg0, u8 *, 0x40) + (arg0 + 0x43)) = 0;
        {
            u8 * c130_0 = M2C_FIELD(arg0, u8 **, 0x80);
            M2C_FIELD(arg0_s5C, s8 *, 0x3F) = (s8) M2C_FIELD(c130_0, s8 *, 0xE5);
        }
        goto block_40;
sw0_11:
block_39:
        sub_DllBattle_000003A8(0, 0, 0);
block_40:
        return 1;
    }
block_41:
    return 0;
}
