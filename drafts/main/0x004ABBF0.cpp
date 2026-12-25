//! 0x004ABBF0 sub_main_004ABBF0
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


extern "C" s32 sub_main_0017E9BC(void);
extern "C" s32 sub_main_0017EA10(s32);
extern "C" u8 *sub_main_0017F058(void);
extern "C" u8 sub_main_004AAAA8(...);




extern s32 data_006124E0;

extern "C" s32 sub_main_004ABBF0(u8 *arg0, u8 *arg1) {
    s32 uninit_r7;
    s32 var_r0;
    s32 var_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    if (arg1 == 0) {
        return 0;
    }
    var_r6 = 0;
    if (M2C_FIELD(&data_006124E0, u8 *, 0x11) != 0) {
        temp_r0 = sub_main_0017F058();
        if (temp_r0 != 0) {
            var_r6 = M2C_FIELD(temp_r0, s32 *, 0xC);
        }
        var_r0 = var_r6 + 0x88;
    } else {
        temp_r0_2 = sub_main_0017F058();
        if (temp_r0_2 != 0) {
            var_r6 = M2C_FIELD(temp_r0_2, s32 *, 0xC);
        }
        var_r0 = var_r6 + 0x58;
    }
    sub_main_0017E9BC();
    temp_r0_3 = arg0 + 0x270;
    M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x278);
    M2C_FIELD((arg1 + 8), s32 *, 4) = (s32) M2C_FIELD((arg0 + 0x278), s32 *, 4);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x280);
    M2C_FIELD(arg1, u8 *, 0x14) = (u8) M2C_FIELD(arg0, u8 *, 0x284);
    M2C_FIELD(arg1, u8 *, 0x15) = (u8) M2C_FIELD(arg0, u8 *, 0x285);
    M2C_FIELD(arg1, u8 *, 0x16) = (u8) M2C_FIELD(arg0, u8 *, 0x286);
    M2C_FIELD(arg1, u8 *, 0x17) = (u8) M2C_FIELD(arg0, u8 *, 0x287);
    M2C_FIELD(arg1, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x288);
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x1C);
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x20);
    M2C_FIELD(arg1, s32 *, 0x24) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x24);
    M2C_FIELD(arg1, s32 *, 0x28) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x28);
    M2C_FIELD(arg1, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x2C);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x30);
    M2C_FIELD(arg1, s32 *, 0x34) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x34);
    M2C_FIELD(arg1, s32 *, 0x38) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x38);
    M2C_FIELD(arg1, s32 *, 0x3C) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x3C);
    M2C_FIELD(arg1, s32 *, 0x40) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x40);
    M2C_FIELD(arg1, s32 *, 0x44) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x44);
    M2C_FIELD(arg1, s32 *, 0x48) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x48);
    M2C_FIELD(arg1, s32 *, 0x4C) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x4C);
    M2C_FIELD(arg1, s32 *, 0x50) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x50);
    M2C_FIELD(arg1, s32 *, 0x54) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x54);
    M2C_FIELD(arg1, s32 *, 0x58) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x58);
    M2C_FIELD(arg1, s32 *, 0x5C) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x5C);
    M2C_FIELD(arg1, s32 *, 0x60) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x60);
    M2C_FIELD(arg1, s32 *, 0x64) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x64);
    M2C_FIELD(arg1, s32 *, 0x68) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x68);
    M2C_FIELD(arg1, s32 *, 0x6C) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x6C);
    M2C_FIELD(arg1, s32 *, 0x70) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x70);
    M2C_FIELD(arg1, s32 *, 0x74) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x74);
    M2C_FIELD(arg1, s32 *, 0x78) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x78);
    M2C_FIELD(arg1, s32 *, 0x7C) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x7C);
    M2C_FIELD(arg1, s32 *, 0x80) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x80);
    M2C_FIELD(arg1, s32 *, 0x84) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x84);
    M2C_FIELD(arg1, s32 *, 0x88) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x88);
    M2C_FIELD(arg1, s32 *, 0x8C) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x8C);
    M2C_FIELD(arg1, s32 *, 0x90) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x90);
    M2C_FIELD(arg1, s32 *, 0x94) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x94);
    M2C_FIELD(arg1, s32 *, 0x98) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x98);
    M2C_FIELD(arg1, s32 *, 0x9C) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x9C);
    M2C_FIELD(arg1, s32 *, 0xA0) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0xA0);
    M2C_FIELD(arg1, s32 *, 0xA4) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0xA4);
    M2C_FIELD(arg1, s32 *, 0xA8) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0xA8);
    M2C_FIELD(arg1, s32 *, 0xAC) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0xAC);
    M2C_FIELD(arg1, s32 *, 0xB0) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0xB0);
    M2C_FIELD(arg1, s32 *, 0xB4) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0xB4);
    M2C_FIELD(arg1, s32 *, 0xB8) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0xB8);
    M2C_FIELD(arg1, s32 *, 0xBC) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0xBC);
    M2C_FIELD(arg1, s32 *, 0xC0) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0xC0);
    M2C_FIELD(arg1, s32 *, 0xC4) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0xC4);
    M2C_FIELD(arg1, s32 *, 0xC8) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0xC8);
    M2C_FIELD(arg1, u8 *, 0x14) = sub_main_004AAAA8(arg0 + 8, M2C_FIELD(&data_006124E0, s32 *, 0x164) + 0x14, 0);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x78);
    M2C_FIELD(arg1, u8 *, 0x15) = (u8) M2C_FIELD(arg0, u8 *, 0x149);
    M2C_FIELD(arg1, u8 *, 0x16) = (u8) M2C_FIELD(arg0, u8 *, 0x148);
    M2C_FIELD(arg1, s32 *, 0x18) = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x64)(arg0);
    M2C_FIELD(arg1, s32 *, 0x1C) = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x68)(arg0);
    M2C_FIELD(arg1, u8 *, 0x17) = (u8) M2C_FIELD(arg0, u8 *, 0x14A);
    if ((s8) ((uninit_r7 & ~0xFF) | 1) != 0) {
        sub_main_0017EA10(var_r0);
    }
    return 1;
}
