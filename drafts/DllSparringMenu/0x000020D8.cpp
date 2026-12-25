//! DllSparringMenu:0x000020D8 sub_DllSparringMenu_000020D8
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllSparringMenu_000001B8(s32, int);
extern "C" u8 *sub_DllSparringMenu_000002B0(u32 size, void* heap);
extern "C" u8 *sub_DllSparringMenu_000002B8(u8 *, s32, int, int);
extern "C" s32 sub_DllSparringMenu_000003C8(u8 *, int, int, int, int);
extern "C" s32 sub_DllSparringMenu_000003D0(void);
extern "C" void *sub_DllSparringMenu_000003D8(void);
extern "C" s32 sub_DllSparringMenu_000003E0(void* dev, u32 i);
extern "C" s32 sub_DllSparringMenu_000003E8(s32, int);
extern "C" s32 sub_DllSparringMenu_000003F0(s32, int);
extern "C" s32 sub_DllSparringMenu_000003F8(s32, int);
extern "C" s32 sub_DllSparringMenu_00000400(void);
extern "C" s32 sub_DllSparringMenu_00000408(s32, s32);
extern "C" s32 sub_DllSparringMenu_00000410(s32, s32);
extern "C" u8 *sub_DllSparringMenu_00000418(u8 *);
extern "C" s32 sub_DllSparringMenu_00000420(u8 *, u8 *, int);
extern "C" u8 *sub_DllSparringMenu_00000428(u8 *, s32, s32, int, int);
extern "C" s32 sub_DllSparringMenu_00000430(...);
extern "C" s32 sub_DllSparringMenu_00000438(u8 *, s32, int);
extern "C" u8 *sub_DllSparringMenu_00000440(u8 *, int, s32);
extern "C" u8 *sub_DllSparringMenu_00000448(u8 *, s32, s32, int, int, s32);
extern "C" u8 *sub_DllSparringMenu_00000450(u8 *, s32, s32, int, int);
extern "C" u8 *sub_DllSparringMenu_00000458(u8 *, s32, int, int);
extern "C" s32 sub_DllSparringMenu_000051C4(u8 *, u8 *, u8);
extern "C" s32 sub_DllSparringMenu_0000541C(u8 *, u8 *);
























extern s32 data_DllSparringMenu_0000659C;
extern s32 data_DllSparringMenu_00006ACC;

extern "C" void sub_DllSparringMenu_000020D8(u8 *arg0) {
    Vec3 sp10;
    u8 *sp1C;
    void *temp_r0;
    s32 temp_r8;
    s32 temp_sl;
    s32 var_r5_2;
    u8 temp_r6;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *temp_r6_2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_6;
    u8 *var_r0_7;
    u8 *var_r5;
    u8 *var_r6;
    u8 *var_r7;
    sub_DllSparringMenu_000003C8(arg0 + 0x2C, 0x164, 0x200000, 0x165, 0x01700000);
    M2C_FIELD(arg0, u8 **, 0x28) = sub_DllSparringMenu_000002B0(8, M2C_FIELD(arg0, void **, 0x30));
    var_r5 = sub_DllSparringMenu_000002B0(0x20, M2C_FIELD(arg0, void **, 0x30));
    if (!(var_r5 != 0)) {
        var_r5 = 0;
    } else {
        M2C_FIELD(var_r5, s32 **, 0) = &data_DllSparringMenu_00006ACC;
        sub_DllSparringMenu_000003D0();
        temp_r0 = sub_DllSparringMenu_000003D8();
        M2C_FIELD(var_r5, void **, 4) = temp_r0;
        M2C_FIELD(var_r5, s32 *, 0x10) = sub_DllSparringMenu_000003E0(temp_r0, 0);
        M2C_FIELD(var_r5, s32 *, 8) = sub_DllSparringMenu_000003E8(M2C_FIELD(var_r5, s32 *, 4), 0);
        M2C_FIELD(var_r5, s32 *, 0xC) = sub_DllSparringMenu_000003F0(M2C_FIELD(var_r5, s32 *, 4), 0);
        M2C_FIELD(var_r5, s32 *, 0x14) = sub_DllSparringMenu_000003F8(M2C_FIELD(var_r5, s32 *, 4), 0);
        M2C_FIELD((var_r5 + 0x14), s32 *, 4) = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 4) = var_r5;
    temp_r0_2 = sub_DllSparringMenu_000002B0(0x28, M2C_FIELD(arg0, void **, 0x30));
    if (!(temp_r0_2 != 0)) {
        var_r7 = 0;
    } else {
        s32 temp_r0_3;
        var_r7 = temp_r0_2;
        temp_r5 = arg0 + 0x2C;
        temp_r6 = *M2C_FIELD(arg0, u8 **, 0x18);
        sub_DllSparringMenu_000003D0();
        temp_r0_3 = sub_DllSparringMenu_00000400();
        M2C_FIELD(var_r7, s32 *, 0) = temp_r0_3;
        sub_DllSparringMenu_00000408(temp_r0_3, M2C_FIELD(temp_r5, s32 *, 0x10));
        sub_DllSparringMenu_00000410(M2C_FIELD(temp_r5, s32 *, 0xC), M2C_FIELD(temp_r5, s32 *, 0x10));
        sub_DllSparringMenu_0000541C(var_r7, temp_r5);
        sub_DllSparringMenu_000051C4(var_r7, temp_r5, temp_r6);
        if (!(temp_r6 == 1)) {
            M2C_FIELD(var_r7, u8 **, 0x10) = 0;
        } else {
            goto block_24;
        }
block_8:
        var_r0 = sub_DllSparringMenu_000002B0(0x4C, M2C_FIELD(temp_r5, void **, 4));
        if (!(var_r0 == 0)) {
            var_r0 = sub_DllSparringMenu_00000418(var_r0);
        }
        M2C_FIELD(var_r7, u8 **, 8) = var_r0;
        sub_DllSparringMenu_00000420(var_r0, temp_r5, 0);
        M2C_FIELD(var_r7, s8 *, 0x26) = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 0) = var_r7;
    temp_r6_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 4);
    temp_sl = sub_DllSparringMenu_000001B8(M2C_FIELD(var_r7, s32 *, 4), 1);
    var_r0_2 = sub_DllSparringMenu_000002B0(0x30, M2C_FIELD(arg0, void **, 0x30));
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_DllSparringMenu_00000428(var_r0_2, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(temp_r6_2, s32 *, 4), 0xE, -1);
    }
    var_r5_2 = 0;
    M2C_FIELD(temp_r6_2, u8 **, 0x18) = var_r0_2;
    do {
        temp_r0_4 = (u8 *)(&data_DllSparringMenu_0000659C + (var_r5_2 * 0x1C));
        temp_r2 = temp_r0_4 + 0x10;
        temp_r0_5 = temp_r0_4 + 4;
        sp10 = M2C_FIELD(temp_r0_4, Vec3 *, 0x10);
        sp1C = temp_r6_2;
        u8 *arg0_10 = arg0 + 0x10;
        u8 *temp_r6_2_10 = temp_r6_2 + 0x10;
        u8 * temp_r0_5_in = temp_r0_5;
        sub_DllSparringMenu_00000430(M2C_FIELD(temp_r6_2_10, u8 **, 0x8), M2C_FIELD(arg0_10, s32 *, 0x20), var_r5_2, temp_sl, M2C_FIELD((&data_DllSparringMenu_0000659C + (var_r5_2 * 0x1C)), s32 *, 0), M2C_FIELD(temp_r0_4, s32 *, 4), (s32) M2C_FIELD(temp_r0_5_in, s32 *, 4), (s32) M2C_FIELD(temp_r0_5_in, s32 *, 8));
        sub_DllSparringMenu_00000438(M2C_FIELD(temp_r6_2_10, u8 **, 0x18), var_r5_2, 0x10006A);
        var_r5_2 += 1;
    } while (var_r5_2 < 0xE);
    var_r0_3 = sub_DllSparringMenu_000002B0(0x78, M2C_FIELD(arg0, void **, 0x30));
    if (!(var_r0_3 == 0)) {
        var_r0_3 = sub_DllSparringMenu_000002B8(var_r0_3, M2C_FIELD(arg0, s32 *, 0x30), 0x75, 1);
    }
    M2C_FIELD(arg0, u8 **, 8) = var_r0_3;
    var_r0_4 = sub_DllSparringMenu_000002B0(0x10, M2C_FIELD(arg0, void **, 0x30));
    if (!(var_r0_4 == 0)) {
        var_r0_4 = sub_DllSparringMenu_00000440(var_r0_4, 0x400, M2C_FIELD(arg0, s32 *, 0x30));
    }
    M2C_FIELD(arg0, u8 **, 0xC) = var_r0_4;
    var_r0_5 = sub_DllSparringMenu_000002B0(0x24, M2C_FIELD(arg0, void **, 0x30));
    if (!(var_r0_5 == 0)) {
        var_r0_5 = sub_DllSparringMenu_00000448(var_r0_5, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD((arg0 + 0x30), s32 *, 4), 2, 0, 0);
    }
    M2C_FIELD(arg0, u8 **, 0x10) = var_r0_5;
    var_r0_6 = sub_DllSparringMenu_000002B0(0x1C, M2C_FIELD(arg0, void **, 0x30));
    if (!(var_r0_6 == 0)) {
        var_r0_6 = sub_DllSparringMenu_00000450(var_r0_6, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD((arg0 + 0x30), s32 *, 4), 1, 0);
    }
    M2C_FIELD(arg0, u8 **, 0x14) = var_r0_6;
    return;
block_24:
    temp_r0_6 = sub_DllSparringMenu_000002B0(0x98, M2C_FIELD(temp_r5, void **, 4));
    if (!(temp_r0_6 != 0)) {
        var_r6 = 0;
    } else {
        var_r6 = temp_r0_6;
        temp_r8 = M2C_FIELD((temp_r5 + 4), s32 *, 4);
        var_r0_7 = sub_DllSparringMenu_000002B0(0x14, M2C_FIELD(temp_r5, void **, 4));
        if (!(var_r0_7 == 0)) {
            var_r0_7 = sub_DllSparringMenu_00000458(var_r0_7, temp_r8, 0, 0x80);
        }
        M2C_FIELD(var_r6, u8 **, 0x90) = var_r0_7;
        M2C_FIELD((var_r6 + 0x90), s32 *, 4) = 0;
    }
    M2C_FIELD(var_r7, u8 **, 0x10) = var_r6;
    goto block_8;
}
