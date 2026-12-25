//! DllBattlePartySelect:0x0000050C sub_DllBattlePartySelect_0000050C
#include "types.h"
#include "DllBattlePartySelect/Unk_DllBattlePartySelect_this_000003D0.h"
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


extern "C" s32 sub_DllBattlePartySelect_000001B8(int);
extern "C" s32 sub_DllBattlePartySelect_000001C0(...);
extern "C" u8 *sub_DllBattlePartySelect_000001C8(u32 size, void* heap);
extern "C" s32 sub_DllBattlePartySelect_000001D0(s32, int, int, int, s32);
extern "C" void *sub_DllBattlePartySelect_000001D8(u8 *);
extern "C" s32 sub_DllBattlePartySelect_000001E0(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBattlePartySelect_000001E8(u8 *, int);
extern "C" s32 sub_DllBattlePartySelect_000001F0(...);
extern "C" u8 *sub_DllBattlePartySelect_000001F8(u8 *, s32, s32, int, int, int);
extern "C" u32 sub_DllBattlePartySelect_00000200(s32);
extern "C" s32 sub_DllBattlePartySelect_00000208(s32, u32);
extern "C" s32 sub_DllBattlePartySelect_00000210(u8 *, int, int, int);
extern "C" s32 sub_DllBattlePartySelect_00000218(int);
extern "C" s32 sub_DllBattlePartySelect_00000C68(...);
extern "C" s32 sub_DllBattlePartySelect_00000FEC(...);
extern "C" u8 *sub_DllBattlePartySelect_0000121C(u8 *, u8 *);
















extern s32 data_DllBattlePartySelect_00002064;
extern s32 data_DllBattlePartySelect_000020B8;

extern "C" void sub_DllBattlePartySelect_0000050C(Unk_DllBattlePartySelect_this_000003D0 *arg0) {
    s32 temp_r4;
    u8 *temp_r8;
    s32 temp_r7;
    u32 temp_r0_3;
    u32 var_r4;
    u8 temp_r0;
    u8 *temp_r4_2;
    u8 *temp_r4_4;
    s32 temp_r4_3;
    u8 *var_r0;
    (*(s8 *)&arg0->m_29) = 0;
    temp_r4 = sub_DllBattlePartySelect_000001B8(0x17);
    Unk_DllBattlePartySelect_this_000003D0 * arg0_in = arg0;
    sub_DllBattlePartySelect_000001C0(((u8 *)arg0_in) + 8, sub_DllBattlePartySelect_000001B8(0x16), temp_r4, 0x1C8, 0x20000, 0x1C9, 0x100000);
    var_r0 = sub_DllBattlePartySelect_000001C8(0x90, M2C_FIELD(((u8 *)arg0), void **, 0xC));
    if (var_r0 != 0) {
        var_r0 = sub_DllBattlePartySelect_0000121C(var_r0, ((u8 *)arg0) + 8);
    }
    M2C_FIELD(((u8 *)arg0), u8 **, 4) = var_r0;
    M2C_FIELD(var_r0, u8 **, 0x7C) = ((u8 *)arg0);
    temp_r4_2 = M2C_FIELD(((u8 *)arg0), u8 **, 4);
    temp_r0 = *M2C_FIELD(((u8 *)arg0), u8 **, 0x24);
    M2C_FIELD(temp_r4_2, s8 *, 0x8C) = 1;
    M2C_FIELD(temp_r4_2, s8 *, 0x8D) = 1;
    M2C_FIELD(temp_r4_2, s8 *, 0x8E) = 1;
    switch (temp_r0) {
    case 0:
        M2C_FIELD(temp_r4_2, s32 *, 0x88) = 0;
        break;
    case 1:
        sub_DllBattlePartySelect_000001D0(M2C_FIELD(temp_r4_2, s32 *, 0x5C), 1, 0xD, 1, 1);
        sub_DllBattlePartySelect_000001E0(sub_DllBattlePartySelect_000001D8(temp_r4_2), 1, 0xA, 0);
        M2C_FIELD(temp_r4_2, s32 *, 0x88) = 0;
        M2C_FIELD(temp_r4_2, s8 *, 0x8D) = 0;
        break;
    case 2:
        sub_DllBattlePartySelect_000001D0(M2C_FIELD(temp_r4_2, s32 *, 0x5C), 1, 0xC, 1, 1);
        sub_DllBattlePartySelect_000001E0(sub_DllBattlePartySelect_000001D8(temp_r4_2), 1, 7, 0);
        M2C_FIELD(temp_r4_2, s32 *, 0x88) = 1;
        M2C_FIELD(temp_r4_2, s8 *, 0x8C) = 0;
        break;
    }
    u8 *q = temp_r4_2;
    temp_r4_3 = M2C_FIELD(q, s32 *, 0x88);
    if (temp_r4_3 < 3) {
        sub_DllBattlePartySelect_000001F0(M2C_FIELD(q, s32 *, 0x84), sub_DllBattlePartySelect_000001E8(q, 1), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattlePartySelect_00002064) + (temp_r4_3 * 0x1C))), s32 *, 4));
    }
    temp_r4_4 = M2C_FIELD(((u8 *)arg0), u8 **, 4);
    u8 *ptr0 = M2C_FIELD(temp_r4_4, u8 **, 0x78);
    u8 *mem = sub_DllBattlePartySelect_000001C8(0x24, M2C_FIELD(ptr0, void **, 4));
    u8 *obj = mem;
    if (mem != 0) {
        {
            u8 * rc = sub_DllBattlePartySelect_000001F8(mem, M2C_FIELD((M2C_FIELD(temp_r4_4, u8 **, 0x78)), s32 *, 4), M2C_FIELD(((M2C_FIELD(temp_r4_4, u8 **, 0x78)) + 4), s32 *, 4), 0xC, 0, 0);
            obj = rc;
        }
    }
    M2C_FIELD(temp_r4_4, u8 **, 0x80) = obj;
    temp_r7 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x20), s32 *, 0x14);
    temp_r8 = M2C_FIELD(((u8 *)arg0), u8 **, 4);
    temp_r0_3 = sub_DllBattlePartySelect_00000200(temp_r7);
    var_r4 = 0;
    if ((s32)temp_r0_3 > (s32)0) {
        do {
            sub_DllBattlePartySelect_00000C68(temp_r8, (u8)(var_r4 + 6), (u8)(var_r4 + 6), sub_DllBattlePartySelect_00000208(temp_r7, var_r4));
            var_r4 += 1;
        } while (var_r4 < temp_r0_3);
        if ((s32) var_r4 >= 6) {
            goto block_20;
        }
    }
    do {
        sub_DllBattlePartySelect_000001E0(sub_DllBattlePartySelect_000001D8(temp_r8), 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllBattlePartySelect_000020B8) + (var_r4 * 0x18))), s32 *, 0x90), 0);
        var_r4 += 1;
    } while ((s32) var_r4 < 6);
block_20:
    sub_DllBattlePartySelect_00000210(temp_r8, 0, 0x6F, 0x2E);
    sub_DllBattlePartySelect_000001E0(sub_DllBattlePartySelect_000001D8(temp_r8), 0, 0xC6, 1);
    sub_DllBattlePartySelect_00000FEC(M2C_FIELD(((u8 *)arg0), u8 **, 4), M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x20), s32 *, 0) + 0x3800 + 0x194);
    sub_DllBattlePartySelect_00000218(2);
    (*(s8 *)&arg0->m_28) = 1;
    return;
}
