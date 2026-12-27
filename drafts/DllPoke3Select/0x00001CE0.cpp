//@flags: fpreg
//! DllPoke3Select:0x00001CE0 sub_DllPoke3Select_00001CE0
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


extern "C" s32 **sub_DllPoke3Select_000001F4(u32 size, void* heap);
extern "C" u8 data_0066EC9C[];
extern "C" s32 sub_DllPoke3Select_0000027C(s32, int);
extern "C" u8 *sub_DllPoke3Select_000002A4(s32, u8 *, int, s32);
extern "C" s32 sub_DllPoke3Select_000002F4(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPoke3Select_00000344(s32, int, int, s32);
extern "C" s32 sub_DllPoke3Select_0000034C(u8 *, int);
extern "C" s32 sub_DllPoke3Select_00000354(s32 **, int);
extern "C" s32 sub_DllPoke3Select_000003AC(...);
extern "C" s32 sub_DllPoke3Select_000003B4(s32, int, int, int, int);
extern "C" s32 **sub_DllPoke3Select_000003BC(void);
extern "C" s32 **sub_DllPoke3Select_000003C4(void);
extern "C" s32 sub_DllPoke3Select_000003CC(u8 *, int);
extern "C" s32 sub_DllPoke3Select_000003D4(...);
extern "C" s32 **sub_DllPoke3Select_000003DC(s32 **, s32, s32, s32, s32, s32, s32 *, s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllPoke3Select_000003E4(u8 *, u8 *);
extern "C" s32 **sub_DllPoke3Select_00002664(s32 **, u8 *, s32, u8 *);
















extern s32 data_00007394;
extern s32 data_DllPoke3Select_00007394;
extern s32 data_DllPoke3Select_0000746C;
extern s32 data_DllPoke3Select_000078BC;
extern s32 data_DllPoke3Select_00007978;
extern s32 data_DllPoke3Select_00007988;

static __forceinline void Step1(u8 *arg1, s32 **temp_r0_3, u8 *temp_r0) {
    s32 **temp_r0_4;
    if ((temp_r0_3 = sub_DllPoke3Select_000001F4(0x3C, M2C_FIELD(arg1, void **, 4))) != 0) {
        M2C_FIELD(temp_r0_3, s32 *, 8) = (s32) M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x7C), s32 *, 8);
        M2C_FIELD(((s32 **)((u8 *)(temp_r0_3) + 8)), s32 *, 4) = 0;
        M2C_FIELD(temp_r0_3, s32 **, 0) = &data_DllPoke3Select_000078BC;
        M2C_FIELD(temp_r0_3, u8 **, 4) = arg1;
        M2C_FIELD(temp_r0_3, s8 *, 0x14) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x38) = 0;
    }
    M2C_FIELD(temp_r0, s32 ***, 0x88) = temp_r0_3;
    temp_r0_4 = sub_DllPoke3Select_000001F4(0x10, M2C_FIELD(arg1, void **, 4));
    if (temp_r0_4 != 0) {
        *temp_r0_4 = &data_DllPoke3Select_00007978;
    }
    M2C_FIELD(temp_r0, s32 ***, 0xA4) = temp_r0_4;
}
static inline u8 * Part__DllPoke3Select_00001CE0(u8 *arg1, s32 **var_r0, s32 var_r4, u8 *temp_r0) {
    s32 **var_r0_2;
    s32 **var_r0_3;
    s32 **var_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1;
    M2C_FIELD(temp_r0, s32 ***, 0xA8) = var_r0;
    do {
        var_r0_2 = sub_DllPoke3Select_000001F4(0x17C, M2C_FIELD(arg1, void **, 8));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllPoke3Select_000003BC();
        }
        temp_r1 = temp_r0 + (var_r4 * 4);
        var_r4 += 1;
        M2C_FIELD(temp_r1, s32 ***, 0x8C) = var_r0_2;
    } while (var_r4 < 5);
    var_r0_3 = sub_DllPoke3Select_000001F4(0x10, M2C_FIELD(arg1, void **, 8));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllPoke3Select_000003C4();
    }
    M2C_FIELD(temp_r0, s32 ***, 0xA0) = var_r0_3;
    sub_DllPoke3Select_000003D4(temp_r0, arg1, sub_DllPoke3Select_000003CC(temp_r0, 0), &data_DllPoke3Select_00007394, 3);
    var_r0_4 = sub_DllPoke3Select_000001F4(0xC, M2C_FIELD(arg1, void **, 4));
    if (var_r0_4 != 0) {
        u8 *temp_r0_5_c;
        temp_r0_5 = M2C_FIELD(temp_r0, u8 **, 0x7C);
        temp_r0_5_c = temp_r0_5;
        var_r0_4 = sub_DllPoke3Select_000003DC(var_r0_4, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD((arg1 + 4), s32 *, 4), M2C_FIELD(temp_r0, s32 *, 0x18), M2C_FIELD(temp_r0_5_c, s32 *, 4), M2C_FIELD(temp_r0_5_c, s32 *, 0xC), (s32 *)data_0066EC9C, 1, 1, 0xA0, -0xA, 0, 0, 0);
    }
    M2C_FIELD(temp_r0, s32 ***, 0xB8) = var_r0_4;
    sub_DllPoke3Select_00000354(var_r0_4, 0);
    sub_DllPoke3Select_000003E4(temp_r0, temp_r0 + 0x74);
    sub_DllPoke3Select_0000034C(temp_r0, 0);
    return temp_r0;
}
extern "C" u8 *sub_DllPoke3Select_00001CE0(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    s32 **temp_r0_3;
    s32 **var_r0;
    s32 temp_r4;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r2;
    temp_r0 = sub_DllPoke3Select_000002A4(arg0, arg1, 0, 0);
    temp_r2 = temp_r0 + 0x78;
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllPoke3Select_00007988;
    u8 * val_3 = (u8 *)(&data_DllPoke3Select_00007988);
    temp_r0_2 = (u8 *)((s32 *)(val_3 + 0x44));
    M2C_FIELD(temp_r0, u8 **, 0x74) = temp_r0_2;
    M2C_FIELD(temp_r0, s32 *, 0x84) = 0;
    u8 *temp_r0_44 = temp_r0 + 0x44;
    M2C_FIELD(temp_r0_44, s32 ***, 0x44) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xAC) = 0;
    M2C_FIELD(temp_r0, u8 **, 0x78) = (u8 *) (temp_r0_2 + 0x24);
    M2C_FIELD(temp_r2, u8 **, 4) = arg2;
    M2C_FIELD(temp_r2, s32 *, 8) = arg3;
    M2C_FIELD(temp_r0, s32 *, 0xB0) = 0;
    M2C_FIELD((temp_r0 + 0xB0), s32 *, 4) = 3;
    M2C_FIELD(temp_r0, s8 *, 0xBC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x58) = (s32) M2C_FIELD(arg2, s32 *, 4);
    {
        int k0 = 2;
        s32 val = 0x4D;
        s32 val_2 = 8;
        u8 * arg1_in = arg1;
        sub_DllPoke3Select_000003AC(temp_r0, arg1_in, M2C_FIELD(arg2, s32 *, 0xC), 1, (s32 *)((u8 *)(&data_DllPoke3Select_0000746C) - 0x28), k0, &data_DllPoke3Select_0000746C, 1, val, 1, 0, val_2);
    }
    sub_DllPoke3Select_000003B4(M2C_FIELD(temp_r0, s32 *, 0x5C), 0, 0, 1, 1);
    sub_DllPoke3Select_000002F4(M2C_FIELD(temp_r0, void **, 0x5C), 0, 7, 0);
    sub_DllPoke3Select_000002F4(M2C_FIELD(temp_r0, void **, 0x5C), 0, 2, 0);
    sub_DllPoke3Select_00000344(M2C_FIELD(temp_r0, s32 *, 0x5C), 0, 5, 0);
    Step1(arg1, temp_r0_3, temp_r0);
    temp_r4 = sub_DllPoke3Select_0000027C(M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x7C), s32 *, 0x14), 2);
    if ((var_r0 = sub_DllPoke3Select_000001F4(0xA0, M2C_FIELD(arg1, void **, 4))) != 0) {
        var_r0 = sub_DllPoke3Select_00002664(var_r0, arg1, temp_r4, temp_r0 + 0x78);
    }
    var_r4 = 0;
    return Part__DllPoke3Select_00001CE0(arg1, var_r0, var_r4, temp_r0);
}
