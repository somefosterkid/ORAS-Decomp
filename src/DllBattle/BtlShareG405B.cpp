//@flags: fpreg
//! DllBattle:0x00097FE8 sub_DllBattle_00097FE8
#include "types.h"
#include "BattleTeamLink.h"
#include "proto/_ZdlPv.h"
#include "proto/sub_DllBattle_000001E8.h"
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


extern "C" u8 *sub_DllBattle_00000540(s32 a0, s32 a1);
extern "C" s32 sub_DllBattle_00000548(s32 a0, s32 a1, s32 a2, void* a3, s32 a4, s32 a5, void* a6, s32 a7, s32 a8, s32 a9);
extern "C" s32 sub_DllBattle_00000958(void* a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBattle_00000B70(s32 a0, s32 a1, void* a2, s32 a3, s32 a4, s32 a5);
extern "C" s32 sub_DllBattle_00000B78(s32 a0, s32 a1, s32 a2);
extern "C" s32 sub_DllBattle_00000BA0(void* a0);
extern "C" s32 sub_DllBattle_00057C44(void* a0, s32 a1, s32 a2);
extern "C" s32 sub_DllBattle_00057D1C(void* a0);
extern "C" s32 sub_DllBattle_00057D98(void* a0, s32 a1);
extern "C" s32 sub_DllBattle_00057E3C(void* a0, s32 a1);
extern "C" s32 sub_DllBattle_00057EE0(void* a0, s32 a1);











extern s32 data_DllBattle_000D8020;
extern s32 data_DllBattle_000DACB4;
extern s32 data_DllBattle_000DB1E8;
extern s32 data_DllBattle_001091FC;

extern "C" void sub_DllBattle_00097FE8(u8 *arg0) {
    s32 sp18[29];
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_r6 = M2C_FIELD((arg0 + 0x18), s32 *, 4);
    sub_DllBattle_00000958(&sp18[0], M2C_FIELD(arg0, s32 *, 0xC), 5, 1);
    temp_r0 = sub_DllBattle_00000B70(temp_r6, temp_r4, &sp18[0], 0xB, 1, 0x30);
    M2C_FIELD(arg0, s32 *, 0xE4) = temp_r0;
    sub_DllBattle_00000B78(temp_r6, temp_r0, 0x10000);
    sub_DllBattle_00057EE0(arg0, M2C_FIELD(arg0, s32 *, 0xE4));
    sub_DllBattle_00057D1C(arg0);
    sub_DllBattle_00057D98(arg0, M2C_FIELD(arg0, s32 *, 0xE4));
    sub_DllBattle_00057E3C(arg0, M2C_FIELD(arg0, s32 *, 0xE4));
    M2C_FIELD(arg0, s32 *, 0xE0) = sub_DllBattle_00000548(temp_r6, M2C_FIELD(arg0, s32 *, 0xE4), 0xC, &data_DllBattle_000DACB4, 9, 0x2C, &data_DllBattle_001091FC, 0, 0, 0);
    var_r4 = 0;
    do {
        temp_r0_2 = sub_DllBattle_00000540(M2C_FIELD(arg0, s32 *, 0xE0), (&data_DllBattle_000DB1E8)[var_r4]);
        if (temp_r0_2 != 0) {
            M2C_FIELD(temp_r0_2, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0xB7) & 0xFE);
        } else {
            sub_DllBattle_000003A8(0U, 0U, 0U);
        }
        var_r4 += 1;
    } while (var_r4 < 4U);
    var_r4_2 = 0;
    do {
        temp_r0_3 = sub_DllBattle_00000540(M2C_FIELD(arg0, s32 *, 0xE0), (&data_DllBattle_000D8020)[var_r4_2]);
        if (temp_r0_3 != 0) {
            M2C_FIELD(temp_r0_3, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_3, u8 *, 0xB7) & 0xFE) | 1);
        } else {
            sub_DllBattle_000003A8(0U, 0U, 0U);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 2U);
    sub_DllBattle_00057C44(arg0, M2C_FIELD(arg0, s32 *, 0xE0), 0x3C);
    sub_DllBattle_00000BA0(&sp18[0]);
}

extern s32 data_DllBattle_000D8028;
extern s32 data_DllBattle_000DAE08;
extern s32 data_DllBattle_000DB204;
extern s32 data_DllBattle_00109220;

//! DllBattle:0x00098960 sub_DllBattle_00098960
extern "C" u8 *sub_DllBattle_00000540(s32 a0, s32 a1);
extern "C" s32 sub_DllBattle_00000548(s32 a0, s32 a1, s32 a2, void* a3, s32 a4, s32 a5, void* a6, s32 a7, s32 a8, s32 a9);
extern "C" s32 sub_DllBattle_00000958(void* a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBattle_00000B70(s32 a0, s32 a1, void* a2, s32 a3, s32 a4, s32 a5);
extern "C" s32 sub_DllBattle_00000B78(s32 a0, s32 a1, s32 a2);
extern "C" s32 sub_DllBattle_00000BA0(void* a0);
extern "C" s32 sub_DllBattle_00057C44(void* a0, s32 a1, s32 a2);
extern "C" s32 sub_DllBattle_00057D1C(void* a0);
extern "C" s32 sub_DllBattle_00057D98(void* a0, s32 a1);
extern "C" s32 sub_DllBattle_00057E3C(void* a0, s32 a1);
extern "C" s32 sub_DllBattle_00057EE0(void* a0, s32 a1);











extern s32 data_DllBattle_000D8028;
extern s32 data_DllBattle_000DAE08;
extern s32 data_DllBattle_000DB204;
extern s32 data_DllBattle_00109220;

extern "C" void sub_DllBattle_00098960(u8 *arg0) {
    s32 sp18[29];
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_r6 = M2C_FIELD((arg0 + 0x18), s32 *, 4);
    sub_DllBattle_00000958(&sp18[0], M2C_FIELD(arg0, s32 *, 0xC), 5, 1);
    temp_r0 = sub_DllBattle_00000B70(temp_r6, temp_r4, &sp18[0], 9, 1, 0x30);
    M2C_FIELD(arg0, s32 *, 0xE4) = temp_r0;
    sub_DllBattle_00000B78(temp_r6, temp_r0, 0x10000);
    sub_DllBattle_00057EE0(arg0, M2C_FIELD(arg0, s32 *, 0xE4));
    sub_DllBattle_00057D1C(arg0);
    sub_DllBattle_00057D98(arg0, M2C_FIELD(arg0, s32 *, 0xE4));
    sub_DllBattle_00057E3C(arg0, M2C_FIELD(arg0, s32 *, 0xE4));
    M2C_FIELD(arg0, s32 *, 0xE0) = sub_DllBattle_00000548(temp_r6, M2C_FIELD(arg0, s32 *, 0xE4), 9, &data_DllBattle_000DAE08, 5, 0x37, &data_DllBattle_00109220, 0, 0, 0);
    var_r4 = 0;
    do {
        temp_r0_2 = sub_DllBattle_00000540(M2C_FIELD(arg0, s32 *, 0xE0), (&data_DllBattle_000DB204)[var_r4]);
        if (temp_r0_2 != 0) {
            M2C_FIELD(temp_r0_2, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0xB7) & 0xFE);
        } else {
            sub_DllBattle_000003A8(0U, 0U, 0U);
        }
        var_r4 += 1;
    } while (var_r4 < 3U);
    var_r4_2 = 0;
    do {
        temp_r0_3 = sub_DllBattle_00000540(M2C_FIELD(arg0, s32 *, 0xE0), (&data_DllBattle_000D8028)[var_r4_2]);
        if (temp_r0_3 != 0) {
            M2C_FIELD(temp_r0_3, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_3, u8 *, 0xB7) & 0xFE) | 1);
        } else {
            sub_DllBattle_000003A8(0U, 0U, 0U);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 2U);
    sub_DllBattle_00057C44(arg0, M2C_FIELD(arg0, s32 *, 0xE0), 0x5F);
    sub_DllBattle_00000BA0(&sp18[0]);
}

extern "C" s32 sub_DllBattle_000013C0(u32 a0);
extern "C" s32 sub_DllBattle_000015F0(u32 a0, s32 a1, s32 a2);
extern "C" s32 sub_DllBattle_00001600(u32 a0, s32 a1, s32 a2);
extern "C" s32 sub_DllBattle_000016B0(void* a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBattle_00001718(s32 a0, void* a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" s32 sub_DllBattle_00001728(void* a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBattle_00056268(void* a0);
extern "C" s32 sub_DllBattle_00056910(void* a0, s32 a1);
extern s32 data_DllBattle_000D9294;

//! DllBattle:0x00098FA4 sub_DllBattle_00098FA4
extern "C" void sub_DllBattle_00098FA4(u8 *arg0, u8 *arg1) {
    s32 temp_r6;
    s32 var_r0;
    s32 var_r5;

    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, u16 *, 0xE0) = (u16) M2C_FIELD(arg1, u16 *, 0xC);
    M2C_FIELD(arg0, u8 *, 0xE2) = (u8) M2C_FIELD(arg1, u8 *, 0xE);
    if (M2C_FIELD(arg0, s32 *, 0x100) != 0) {
        _ZdlPv(sub_DllBattle_000013C0(M2C_FIELD(arg0, u32 *, 0x100)));
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0xD5) != 0) && (M2C_FIELD(arg0, u8 *, 0xD7) == 0) && (M2C_FIELD(arg0, u8 *, 0xD6) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0xD9) != 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
    } else if (M2C_FIELD(arg0, u8 *, 0xD9) != 0) {
        var_r5 = 3;
    } else {
        var_r5 = 2;
    }
    var_r0 = sub_DllBattle_000001E8(0x38, temp_r6);
    if (var_r0 != 0) {
        var_r0 = sub_DllBattle_00001718(var_r0, (u8 *)&data_DllBattle_000D9294 + (var_r5 * 0x3C) + 4, 7, temp_r6, 0, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x100) = var_r0;
    sub_DllBattle_00056910(arg0, 0);
    sub_DllBattle_00056910(arg0, 1);
    sub_DllBattle_00056910(arg0, 2);
    sub_DllBattle_00056910(arg0, 3);
    sub_DllBattle_00056268(arg0);
    if (M2C_FIELD(arg0, u8 *, 0xD9) != 0) {
        sub_DllBattle_000015F0(M2C_FIELD(arg0, u32 *, 0xFC), 9, 1);
        sub_DllBattle_000016B0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0x42, 1);
        sub_DllBattle_00001728(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0x45, 0xA5);
        return;
    }
    sub_DllBattle_00001600(M2C_FIELD(arg0, u32 *, 0xFC), 9, 1);
    sub_DllBattle_000016B0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0x42, 0);
}
