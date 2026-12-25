//! DllGts:0x0000D324 sub_DllGts_0000D324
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


extern "C" s32 sub_DllGts_000001F4(u8 *);
extern "C" s32 sub_DllGts_00000254(void* a, u32 b, u32 c, u32 d);
extern "C" u8 *sub_DllGts_00000294(u32 size, void* heap);
extern "C" s32 sub_DllGts_000004AC(void);
extern "C" u8 *sub_DllGts_00000AB4(void);
extern "C" s32 sub_DllGts_00000ABC(u8 *, s32, s32, int, int, int);
extern "C" s32 sub_DllGts_00000AC4(s32);
extern "C" u8 *sub_DllGts_00000ACC(...);
extern "C" s32 sub_DllGts_00002C54(u8 *);
extern "C" u8 *sub_DllGts_00003234(u8 *, u8 *, u8 *);










extern s32 data_DllGts_0001D580;
extern s32 data_DllGts_0001E800;

extern "C" void sub_DllGts_0000D324(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;
    u32 var_r5;
    s32 *temp_ip;
    s32 *temp_r0;
    u8 *temp_r5;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;

    if (M2C_FIELD(arg0, u8 **, 0x188) == 0) {
        var_r0 = sub_DllGts_00000294(0x1C, M2C_FIELD(arg1, void **, 4));
        if (var_r0 != 0) {
            var_r0 = sub_DllGts_00000AB4();
        }
        M2C_FIELD(arg0, u8 **, 0x188) = var_r0;
        sub_DllGts_00000ABC(var_r0, arg2, M2C_FIELD(arg1, s32 *, 4), 0xA, 0xA, 0);
    }
    if (M2C_FIELD(arg0, u8 **, 0x18C) == 0) {
        var_r0_2 = sub_DllGts_00000294(0x136C, M2C_FIELD(arg1, void **, 4));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllGts_00003234(var_r0_2, arg1, M2C_FIELD(arg0, u8 **, 0x188));
        }
        M2C_FIELD(arg0, u8 **, 0x18C) = var_r0_2;
        M2C_FIELD(var_r0_2, u8 **, 0xC) = arg0;
        M2C_FIELD(var_r0_2, s32 *, 8) = sub_DllGts_000001F4(arg0);
        M2C_FIELD(var_r0_2, s32 *, 0x68) = 1;
        M2C_FIELD(var_r0_2, u16 *, 0x1352) = -0xAU;
        M2C_FIELD(var_r0_2, s32 *, 0x78) = 4;
        sub_DllGts_00002C54(var_r0_2);
        temp_ip = (s32 *)((u8 *)(&data_DllGts_0001E800) + 0x3F8);
        temp_r5 = M2C_FIELD(var_r0_2, u8 **, 4);
        spC = M2C_FIELD(&data_DllGts_0001E800, s32 *, 0x3F0);
        sp14 = M2C_FIELD(&data_DllGts_0001E800, s32 *, 0x3F8);
        sp10 = M2C_FIELD(((s32 *)((u8 *)(&data_DllGts_0001E800) + 0x3F0)), s32 *, 4);
        M2C_FIELD(&sp18, s32 *, 0) = (s32) ((u16) M2C_FIELD(temp_ip, s32 *, 4) | ((M2C_FIELD(var_r0_2, u16 *, 0x1352) - 0x19) << 0x10));
        M2C_FIELD(&sp18, s32 *, 4) = (s32) M2C_FIELD(temp_ip, s32 *, 8);
        temp_r7 = sub_DllGts_000004AC();
        var_r0_3 = sub_DllGts_00000294(0x30, M2C_FIELD(temp_r5, void **, 4));
        if (var_r0_3 != 0) {
            var_r0_3 = sub_DllGts_00000ACC(var_r0_3, M2C_FIELD(temp_r5, s32 *, 4), sub_DllGts_00000AC4(temp_r7), &spC, 0, 0, 0);
        }
        M2C_FIELD(var_r0_2, u8 **, 0x64) = var_r0_3;
    }
    var_r5 = 0;
    do {
        temp_r0 = (s32 *)((u8 *)(&data_DllGts_0001D580) + (var_r5 * 0x14));
        temp_r6 = M2C_FIELD(temp_r0, s32 *, 4);
        temp_r7_2 = M2C_FIELD(temp_r0, s32 *, 8);
        temp_r8 = M2C_FIELD(temp_r0, s32 *, 0xC);
        sub_DllGts_00000254(M2C_FIELD(arg0, void **, 0x5C), 1, M2C_FIELD(temp_r0, s32 *, 0), 0);
        sub_DllGts_00000254(M2C_FIELD(arg0, void **, 0x5C), 1, temp_r7_2, 0);
        sub_DllGts_00000254(M2C_FIELD(arg0, void **, 0x5C), 1, temp_r6, 0);
        sub_DllGts_00000254(M2C_FIELD(arg0, void **, 0x5C), 1, temp_r8, 0);
        var_r5 += 1;
    } while (var_r5 < 0xAU);
}
