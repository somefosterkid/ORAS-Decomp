//! DllBattle:0x000A46F8 sub_DllBattle_000A46F8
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


extern "C" s32 sub_DllBattle_000003D8(const void*, u32);
extern "C" s32 sub_DllBattle_00000440(s32);
extern "C" s32 sub_DllBattle_000015F0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllBattle_00001600(void* p, u32 a, u32 b);
extern "C" s32 sub_DllBattle_000016B0(u8 *, s32, s32, int);
extern "C" s32 sub_DllBattle_000016B8(u8 *, s32, int, s32, int);
extern "C" s32 sub_DllBattle_00001728(u8 *, s32, s32, s32);
extern "C" s32 sub_DllBattle_00056AF4(s32 *, u8);
extern "C" s32 sub_DllBattle_00056F24(s32 *, u8);
extern "C" u32 sub_DllBattle_00056F68(s32 *, u8);
extern "C" s32 sub_DllBattle_000582DC(...);
extern "C" s32 sub_DllBattle_000A4D14(u8 *);












extern s32 data_DllBattle_000DA82C;
extern s32 data_DllBattle_00104AC8;

extern "C" void sub_DllBattle_000A46F8(u8 *arg0, u8 *arg1) {
    s32 rc;
    s32 *temp_sb;
    s32 temp_r0;
    s32 temp_r7;
    u8 temp_r8;
    u8 temp_sb_2;
    u8 var_r4;
    u8 var_r6;
    s32 *temp_r6;
    s32 *temp_r7_2;
    M2C_FIELD(arg0, u64 *, 0xD4) = M2C_FIELD(arg1, u64 *, 0);
    {
        rc = M2C_FIELD(&data_DllBattle_00104AC8, s32 *, 4);
        temp_r7 = rc;
    }
    sub_DllBattle_000016B8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE0), 0x12, temp_r7, 0xC);
    var_r4 = 0;
    do {
        temp_r6 = (s32 *)((u8 *)(&data_DllBattle_000DA82C) + (var_r4 * 0x24));
        sub_DllBattle_000016B8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(temp_r6, s32 *, 0x10), temp_r7, 0);
        sub_DllBattle_000016B8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(temp_r6, s32 *, 0x1C), temp_r7, 0x4A);
        var_r4 += 1;
    } while ((u32) var_r4 < 4U);
    sub_DllBattle_000A4D14(arg0);
    if (M2C_FIELD(arg0, u8 *, 0xD8) != 0) {
        sub_DllBattle_000015F0(M2C_FIELD(arg0, void **, 0xE8), 5, 1);
    } else {
        sub_DllBattle_00001600(M2C_FIELD(arg0, void **, 0xE8), 5, 1);
    }
    if (M2C_FIELD(arg0, u8 *, 0xD9) != 0) {
        sub_DllBattle_000015F0(M2C_FIELD(arg0, void **, 0xE8), 6, 1);
    } else {
        sub_DllBattle_00001600(M2C_FIELD(arg0, void **, 0xE8), 6, 1);
    }
    var_r6 = 0;
loop_9:
    temp_r7_2 = (s32 *)((u8 *)(&data_DllBattle_000DA82C) + (var_r6 * 0x24));
    const void ** v_D4 = M2C_FIELD(arg0, const void ***, 0xD4);
    if (sub_DllBattle_000003D8(*v_D4, M2C_FIELD(temp_r7_2, u8 *, 0)) != 0) {
        sub_DllBattle_000015F0(M2C_FIELD(arg0, void **, 0xE8), var_r6, 1);
        sub_DllBattle_000016B0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(temp_r7_2, s32 *, 8), 1);
        temp_sb = M2C_FIELD(arg0, s32 **, 0xD4);
        temp_r0 = sub_DllBattle_00056AF4(temp_sb, M2C_FIELD(temp_r7_2, u8 *, 0));
        sub_DllBattle_00001728(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(temp_r7_2, s32 *, 0xC), temp_r0);
        temp_r8 = sub_DllBattle_00056F68(temp_sb, M2C_FIELD(temp_r7_2, u8 *, 0));
        temp_sb_2 = sub_DllBattle_00056F24(temp_sb, M2C_FIELD(temp_r7_2, u8 *, 0)) + temp_r8;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32, s32, u8, s32, s32, s32), 0x14)(arg0, M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(temp_r7_2, s32 *, 0x14), temp_r8, 2, 1, 1);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32, s32, u8, s32, s32, s32), 0x14)(arg0, M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(temp_r7_2, s32 *, 0x18), temp_sb_2, 2, 1, 1);
        sub_DllBattle_000582DC(arg0, M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(temp_r7_2, s32 *, 0x20), sub_DllBattle_00000440(temp_r0));
block_11:
        var_r6 += 1;
        if ((u32) var_r6 < 4U) {
            goto loop_9;
        }
        return;
    }
    sub_DllBattle_00001600(M2C_FIELD(arg0, void **, 0xE8), var_r6, 1);
    s32 arg2_168 = M2C_FIELD(temp_r7_2, s32 *, 8);
    sub_DllBattle_000016B0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE0), arg2_168, 0);
    goto block_11;
}
