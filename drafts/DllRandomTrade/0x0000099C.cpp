//@flags: fpreg
//! DllRandomTrade:0x0000099C sub_DllRandomTrade_0000099C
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllRandomTrade_00000190(int);
extern "C" u8 *sub_DllRandomTrade_00000198(int, s32);
extern "C" u8 *sub_DllRandomTrade_000001A0(u8 *, int, s32);
extern "C" s32 sub_DllRandomTrade_000001A8(s32, u8 *);
extern "C" s32 sub_DllRandomTrade_000001B0(s32);
extern "C" s32 sub_DllRandomTrade_000001B8(s32);
extern "C" s32 sub_DllRandomTrade_000001C0(void);
extern "C" s32 sub_DllRandomTrade_000001C8(s32, u8 *);
extern "C" s32 sub_DllRandomTrade_000001D0(int, int, u16 *, float *);
extern "C" u8 *sub_DllRandomTrade_000001D8(u8 *, s32);
extern "C" s32 sub_DllRandomTrade_000001E0(int, int);
extern "C" s32 sub_DllRandomTrade_000001E8(u8 *, int);
extern "C" s32 sub_DllRandomTrade_000001F0(s32, u8 *);
extern "C" s32 sub_DllRandomTrade_000001F8(u8 *, int);
extern "C" s32 sub_DllRandomTrade_00000200(void);
extern "C" s32 sub_DllRandomTrade_00000208(void);

















extern "C" s32 sub_DllRandomTrade_0000099C(u8 *arg0) {
    u16 sp0;
    f32 sp4;
    M2C_UNK32 temp_s16;
    M2C_UNK32 temp_s17;
    f32 temp_s18;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    u32 temp_r0;
    u32 var_r0_2;
    u8 **temp_r5_3;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1;
    u8 *temp_r5_2;
    u8 *temp_s19;
    u8 *var_r0;
    u8 *var_r0_3;

    temp_r0 = M2C_FIELD(arg0, u32 *, 4);
    switch (temp_r0) {
    case 0:
        sub_DllRandomTrade_00000190(0x10002);
        M2C_FIELD(arg0, u8 **, 0x38) = sub_DllRandomTrade_00000198(0x20, M2C_FIELD(arg0, s32 *, 0xC));
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x2C);
        var_r0 = sub_DllRandomTrade_00000198(0x10, M2C_FIELD(arg0, s32 *, 0xC));
        if (var_r0 != 0) {
            var_r0 = sub_DllRandomTrade_000001A0(var_r0, 0xD, M2C_FIELD(arg0, s32 *, 0xC));
        }
        M2C_FIELD(arg0, u8 **, 8) = var_r0;
        sub_DllRandomTrade_000001A8(temp_r5, var_r0);
        temp_r6 = sub_DllRandomTrade_000001B0(temp_r5);
        sub_DllRandomTrade_000001B8(temp_r5);
        temp_s16 = M2C_FIELD(arg0, M2C_UNK32 *, 0x20);
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x38);
        temp_s17 = M2C_FIELD(arg0, M2C_UNK32 *, 0x28);
        temp_s18 = M2C_FIELD(arg0, f32 *, 0x30);
        temp_s19 = M2C_FIELD(arg0, u8 **, 8);
        temp_r0_2 = sub_DllRandomTrade_000001C0();
        temp_r1 = temp_r5_2 + 4;
        M2C_FIELD(temp_r5_2, s8 *, 0) = 0;
        M2C_FIELD(temp_r5_2, M2C_UNK32 *, 4) = temp_s16;
        M2C_FIELD(temp_r1, M2C_UNK32 *, 4) = temp_s17;
        M2C_FIELD(temp_r1, f32 *, 8) = temp_s18;
        M2C_FIELD(temp_r1, u8 **, 0xC) = temp_s19;
        M2C_FIELD(temp_r5_2, s32 *, 0x14) = temp_r6;
        M2C_FIELD((temp_r5_2 + 0x14), s32 *, 8) = temp_r0_2;
        sub_DllRandomTrade_000001C8(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, u8 **, 0x38));
        var_r0_2 = M2C_FIELD(arg0, u32 *, 4) + 1;
block_11:
        M2C_FIELD(arg0, u32 *, 4) = var_r0_2;
        /* Duplicate return node #25. Try simplifying control flow for better match */
        return 0;
    case 1:
        var_r0_2 = 2;
        goto block_11;
    case 2:
        if (sub_DllRandomTrade_000001D0(M2C_FIELD(arg0, M2C_UNK32 *, 0x28), M2C_FIELD(arg0, M2C_UNK32 *, 0x20), &sp0, &sp4) == 0) {
            var_r0_2 = 4;
        } else {
            temp_r0_3 = sub_DllRandomTrade_00000198(0x20, M2C_FIELD(arg0, s32 *, 0xC));
            if (temp_r0_3 != 0) {
                M2C_FIELD(temp_r0_3, s32 *, 0) = 0;
                M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
                M2C_FIELD(temp_r0_3, s32 *, 8) = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0xC) = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x10) = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x14) = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x18) = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x1C) = 0;
            }
            M2C_FIELD(arg0, u8 **, 0x3C) = temp_r0_3;
            var_r0_3 = sub_DllRandomTrade_00000198(0x1C, M2C_FIELD(arg0, s32 *, 0xC));
            if (var_r0_3 != 0) {
                var_r0_3 = sub_DllRandomTrade_000001D8(var_r0_3, M2C_FIELD(arg0, s32 *, 0xC));
            }
            M2C_FIELD(arg0, u8 **, 0x40) = var_r0_3;
            sub_DllRandomTrade_000001E0(M2C_FIELD(arg0, M2C_UNK32 *, 0x24), M2C_FIELD(arg0, M2C_UNK32 *, 0x28));
            sub_DllRandomTrade_000001E8(M2C_FIELD(arg0, u8 **, 0x40), M2C_FIELD(arg0, M2C_UNK32 *, 0x24));
            sub_DllRandomTrade_000001E8(M2C_FIELD(arg0, u8 **, 0x40), M2C_FIELD(arg0, M2C_UNK32 *, 0x28));
            temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x3C);
            M2C_FIELD(temp_r0_4, s32 *, 4) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0) = (s32) M2C_FIELD((arg0 + 0x3C), s32 *, 4);
            M2C_FIELD(temp_r0_4, u16 *, 8) = sp0;
            M2C_FIELD(temp_r0_4, f32 *, 0xC) = sp4;
            M2C_FIELD(temp_r0_4, s8 *, 0x10) = 0;
            M2C_FIELD(temp_r0_4, s8 *, 0x11) = 0;
            M2C_FIELD(temp_r0_4, s8 *, 0x12) = 0;
            M2C_FIELD(temp_r0_4, s8 *, 0x13) = 1;
            M2C_FIELD(temp_r0_4, s32 *, 0x14) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r0_4, s8 *, 0x1C) = 0;
            sub_DllRandomTrade_000001F0(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, u8 **, 0x3C));
            var_r0_2 = M2C_FIELD(arg0, u32 *, 4) + 1;
        }
        goto block_11;
    case 3:
        temp_r5_3 = M2C_FIELD((arg0 + 0x40), u8 ***, 4);
        M2C_FIELD(*temp_r5_3, s32 (**)(u8 **, s32), 0xC)(temp_r5_3, sub_DllRandomTrade_000001F8(M2C_FIELD(arg0, u8 **, 0x40), 0));
        if (M2C_FIELD(arg0, u8 **, 0x40) != 0) {
            sub_DllRandomTrade_00000200();
            _ZdlPv();
        }
        _ZdlPv(M2C_FIELD(arg0, u8 **, 0x3C));
        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
        /* Duplicate return node #25. Try simplifying control flow for better match */
        return 0;
    case 4:
        sub_DllRandomTrade_00000208();
        return 1;
    }
}
