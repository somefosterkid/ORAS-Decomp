//! DllPuzzle:0x0000B018 sub_DllPuzzle_0000B018
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_DllPuzzle_000001B0(int);
extern "C" u8 *sub_DllPuzzle_00000288(u32 size, void* heap);
extern "C" s32 sub_DllPuzzle_00000528(...);
extern "C" s32 sub_DllPuzzle_00000A68(...);
extern "C" u8 *sub_DllPuzzle_00000A70(u8 *, s32);
extern "C" u8 *sub_DllPuzzle_00000A78(u8 *);
extern "C" u8 *sub_DllPuzzle_00000A80(u8 *, s32, s32, int);
extern "C" s32 sub_DllPuzzle_00000A88(u8 *, int);
extern "C" s32 sub_DllPuzzle_00000A90(int);
extern "C" s32 sub_DllPuzzle_00000A98(u8 *);
extern "C" u8 *sub_DllPuzzle_00001754(u8 *, u8 *);
extern "C" s32 sub_DllPuzzle_00001944(s32);
extern "C" u8 *sub_DllPuzzle_0000304C(u8 *, u8 *);
extern "C" u8 *sub_DllPuzzle_00004834(u8 *, u8 *);
extern "C" s32 sub_DllPuzzle_000053F4(u8 *);
extern "C" u8 *sub_DllPuzzle_0000838C(u8 *, u8 *);
extern "C" s32 sub_DllPuzzle_00008764(s32);
extern "C" u8 *sub_DllPuzzle_00009650(u8 *, s32, s32, s32, u8 *, u8 *, s32, u8 *);
extern "C" u8 *sub_DllPuzzle_0000BD08(...);



















extern s32 data_DllPuzzle_0000F4E0;
extern s32 data_DllPuzzle_0000F520;
extern s32 sub_DllPuzzle_0000B560;

extern "C" void sub_DllPuzzle_0000B018(u8 *arg0) {
    s32 temp_r5;
    s32 var_r5;
    s32 var_r5_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *var_r0;
    u8 *var_r0_10;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_6;
    u8 *var_r0_7;
    u8 *var_r0_8;
    u8 *var_r0_9;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x40);
    M2C_FIELD(temp_r0, s8 *, 0x1FC) = 1;
    M2C_FIELD(temp_r0, s8 *, 0x1FE) = 0;
    sub_DllPuzzle_000053F4(arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = sub_DllPuzzle_00000A68(sub_DllPuzzle_000001B0(0x16), 0x8B, 0x4E0000, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x28) = sub_DllPuzzle_00000A68(sub_DllPuzzle_000001B0(0x17), 0x8C, 0x01500000, 0, 0);
    if (M2C_FIELD(arg0, u8 **, 0x2C) == 0) {
        var_r0 = sub_DllPuzzle_00000288(0xC, M2C_FIELD(arg0, void **, 0x24));
        if (var_r0 != 0) {
            var_r0 = sub_DllPuzzle_00000A70(var_r0, M2C_FIELD(arg0, s32 *, 0x24));
        }
        M2C_FIELD(arg0, u8 **, 0x2C) = var_r0;
    }
    if (M2C_FIELD(arg0, u8 **, 0x30) == 0) {
        var_r0_2 = sub_DllPuzzle_00000288(0xC, M2C_FIELD(arg0, void **, 0x24));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllPuzzle_00000A70(var_r0_2, M2C_FIELD(arg0, s32 *, 0x28));
        }
        M2C_FIELD(arg0, u8 **, 0x30) = var_r0_2;
    }
    var_r0_3 = sub_DllPuzzle_00000288(0x18, M2C_FIELD(arg0, void **, 0x24));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllPuzzle_00000A78(var_r0_3);
    }
    M2C_FIELD(arg0, u8 **, 0x34) = var_r0_3;
    M2C_FIELD(var_r0_3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0xC) = (u8 *) M2C_FIELD(arg0, u8 **, 0x2C);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x10) = (u8 *) M2C_FIELD(arg0, u8 **, 0x30);
    var_r0_4 = sub_DllPuzzle_00000288(0x44, M2C_FIELD(arg0, void **, 0x24));
    if (var_r0_4 != 0) {
        u8 *part = arg0 + 0x34;
        var_r0_4 = sub_DllPuzzle_00009650(var_r0_4, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD((arg0 + 0x24), s32 *, 4), M2C_FIELD((arg0 + 0x24), s32 *, 8), M2C_FIELD(arg0, u8 **, 0x30), M2C_FIELD(part, u8 **, 0x0), M2C_FIELD(part, s32 *, 0x8), arg0 + 0x44);
    }
    M2C_FIELD(arg0, u8 **, 0xC0) = var_r0_4;
    var_r0_5 = sub_DllPuzzle_00000288(0x2C, M2C_FIELD(arg0, void **, 0x24));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllPuzzle_00000A80(var_r0_5, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD((arg0 + 0x24), s32 *, 4), 0x64000);
    }
    M2C_FIELD(arg0, u8 **, 0x38) = var_r0_5;
    sub_DllPuzzle_00000A88(var_r0_5, 0x20003);
    sub_DllPuzzle_00000A88(M2C_FIELD(arg0, u8 **, 0x38), 0x20004);
    sub_DllPuzzle_00000A90(0x120002);
    temp_r0_2 = sub_DllPuzzle_00000288(0x108, M2C_FIELD(arg0, void **, 0x24));
    if (temp_r0_2 == 0) {
        var_r5 = 0;
    } else {
        temp_r1_2 = M2C_FIELD(arg0, u8 **, 0xC0);
        M2C_FIELD(temp_r0_2, s32 **, 0) = &data_DllPuzzle_0000F520;
        M2C_FIELD(temp_r0_2, u8 **, 4) = temp_r1_2;
        s8 const &c0 = 1;
        M2C_FIELD(temp_r0_2, s8 *, 8) = c0;
        M2C_FIELD(temp_r0_2, s32 *, 0xC) = (s32) M2C_FIELD(temp_r1_2, s32 *, 0x30);
        M2C_FIELD(temp_r0_2, f32 *, 0x10) = 28.0f;
        M2C_FIELD(temp_r0_2, f32 *, 0x14) = 28.0f;
        M2C_FIELD((temp_r0_2 + 0x14), f32 *, 4) = 36.0f;
        M2C_FIELD(temp_r0_2, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 0x20) = 2;
        M2C_FIELD(temp_r0_2, s8 *, 0x21) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 0x22) = 5;
        M2C_FIELD(temp_r0_2, s8 *, 0x23) = 5;
        var_r5 = sub_DllPuzzle_00000528(temp_r0_2 + 0x78, &sub_DllPuzzle_0000B560, 0x30, 3) - 0x78;
        sub_DllPuzzle_00008764(var_r5);
    }
    M2C_FIELD(arg0, s32 *, 0xC4) = var_r5;
    var_r0_6 = sub_DllPuzzle_00000288(0x167C, M2C_FIELD(arg0, void **, 0x24));
    if (var_r0_6 != 0) {
        var_r0_6 = sub_DllPuzzle_00004834(var_r0_6, M2C_FIELD(arg0, u8 **, 0xC0));
    }
    M2C_FIELD(arg0, u8 **, 0xD0) = var_r0_6;
    var_r0_7 = sub_DllPuzzle_00000288(0x20, M2C_FIELD(arg0, void **, 0x24));
    if (var_r0_7 != 0) {
        var_r0_7 = sub_DllPuzzle_00001754(var_r0_7, M2C_FIELD(arg0, u8 **, 0xC0));
    }
    M2C_FIELD(arg0, u8 **, 0xD4) = var_r0_7;
    var_r0_8 = sub_DllPuzzle_00000288(0x50, M2C_FIELD(arg0, void **, 0x24));
    if (var_r0_8 != 0) {
        var_r0_8 = sub_DllPuzzle_0000838C(var_r0_8, M2C_FIELD(arg0, u8 **, 0xC0));
    }
    M2C_FIELD(arg0, u8 **, 0xD8) = var_r0_8;
    var_r0_9 = sub_DllPuzzle_00000288(0x64, M2C_FIELD(arg0, void **, 0x24));
    if (var_r0_9 != 0) {
        var_r0_9 = sub_DllPuzzle_0000304C(var_r0_9, M2C_FIELD(arg0, u8 **, 0xC0));
    }
    M2C_FIELD(arg0, u8 **, 0xDC) = var_r0_9;
    temp_r0_3 = sub_DllPuzzle_00000288(0x30, M2C_FIELD(arg0, void **, 0x24));
    if (temp_r0_3 == 0) {
        var_r5_2 = 0;
    } else {
        temp_r1_3 = M2C_FIELD(arg0, u8 **, 0xC0);
        M2C_FIELD(temp_r0_3, s32 **, 0) = &data_DllPuzzle_0000F4E0;
        M2C_FIELD(temp_r0_3, s8 *, 4) = 4;
        M2C_FIELD(temp_r0_3, u8 **, 8) = temp_r1_3;
        M2C_FIELD(temp_r0_3, s32 *, 0xC) = (s32) M2C_FIELD(temp_r1_3, s32 *, 0x30);
        M2C_FIELD((temp_r0_3 + 0xC), s32 *, 4) = 0;
        var_r5_2 = sub_DllPuzzle_00000A98(temp_r0_3 + 0x18) - 0x18;
        sub_DllPuzzle_00001944(var_r5_2);
    }
    M2C_FIELD(arg0, s32 *, 0xC8) = var_r5_2;
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x40), s32 *, 0x14);
    var_r0_10 = sub_DllPuzzle_00000288(0xD8, M2C_FIELD(arg0, void **, 0x24));
    if (var_r0_10 != 0) {
        var_r0_10 = sub_DllPuzzle_0000BD08(var_r0_10, M2C_FIELD(arg0, u8 **, 0xC0), temp_r5, (u8) M2C_FIELD(arg0, s32 *, 0xB0));
    }
    M2C_FIELD(arg0, u8 **, 0xCC) = var_r0_10;
    M2C_FIELD(arg0, s8 *, 0x20) = 1;
}
