//! DllBox:0x00009620 sub_DllBox_00009620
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


extern "C" s32 sub_DllBox_000001D0(int, int, int, s32);
extern "C" s32 sub_DllBox_000001E0(s32);
extern "C" u32 sub_DllBox_000002A0(void* p);
extern "C" u32 sub_DllBox_000002A8(void* p);
extern "C" s32 sub_DllBox_000002B8(s32, int, int);
extern "C" s32 sub_DllBox_000002C0(s32);
extern "C" s32 sub_DllBox_00002154(u8 *, u32);
extern "C" s32 sub_DllBox_0001114C(...);
extern "C" s32 sub_DllBox_00011198(...);
extern "C" s32 sub_DllBox_000111F8(...);
extern "C" s32 sub_DllBox_00012334(...);











static __forceinline void Show(u8 *arg0, s32 msg, const s32 next) {
    sub_DllBox_000111F8(*M2C_FIELD(arg0, s32 **, 0x50), msg);
    sub_DllBox_000001D0(0x60004, 0, -1, 0);
    M2C_FIELD(arg0, s32 *, 0x40) = next;
}
static s32 sub_DllBox_00009620_body(u8 *arg0) {
    s32 var_r0_2;
    s32 *temp_r4;
    s32 temp_r0_2;
    u32 var_r0;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    temp_r4 = M2C_FIELD(arg0, s32 **, 0x50);
    temp_r5_2 = M2C_FIELD(temp_r4, u8 **, 4);
    u32 kind = sub_DllBox_000002A0(M2C_FIELD(temp_r5_2, void **, 0x18));
    u32 none;
    none = 0;
    switch (kind) {
    case 3:
        goto sw1_3;
    case 0:
        goto sw1_0;
    case 1:
        goto sw1_1;
    case 2:
        goto sw1_2;
    case 4:
        goto sw1_4;
    default:
        goto block_2;
    }
block_2:
    goto block_9;
sw1_3:
    var_r0 = sub_DllBox_000002A8(M2C_FIELD(temp_r5_2, void **, 0x18));
    goto block_16;
sw1_0:
block_9:
    if (!(sub_DllBox_000002B8(M2C_FIELD(temp_r5_2, s32 *, 0x10), 0x20, 0) == 0)) {
        var_r0 = 0x10;
        goto block_16;
    }
    if (!(sub_DllBox_000002B8(M2C_FIELD(temp_r5_2, s32 *, 0x10), 0x10, 0) == 0)) {
        var_r0 = 0xF;
        goto block_16;
    }
    if (!(sub_DllBox_000002C0(M2C_FIELD(temp_r5_2, s32 *, 0x1C)) != -3)) {
        var_r0 = 0xE;
        goto block_16;
sw1_1:
sw1_2:
sw1_4: ;
    }
    var_r0 = none;
block_16:
    switch (var_r0) {
    case 14:
    temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 4);
    Show(arg0, sub_DllBox_00012334(temp_r4_2, sub_DllBox_000001E0(M2C_FIELD(temp_r4_2, s32 *, 0x1C))), 0x63);
    return 0x53;
    case 15:
    temp_r0_2 = sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x1C));
    M2C_FIELD(temp_r4, s32 *, 0x560) = temp_r0_2;
    temp_r1 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), u8 **, 0x24);
    if (*(s32 *)(M2C_FIELD(temp_r1, s32 *, 0) + ((M2C_FIELD(temp_r1, s32 *, 4) * 0xC) - 8)) == temp_r0_2) {
        var_r0_2 = 0x60003;
    } else {
        var_r0_2 = 0x60001;
    }
    sub_DllBox_000001D0(var_r0_2, 0, -1, 0);
    temp_r5 = M2C_FIELD(temp_r4, u8 **, 4);
    s32 msg = sub_DllBox_00012334(temp_r5, sub_DllBox_000001E0(M2C_FIELD(temp_r5, s32 *, 0x1C)));
    s32 h = M2C_FIELD(temp_r4, s32 *, 0);
    return sub_DllBox_0001114C(arg0, sub_DllBox_00011198(h, msg), 0x64);
    case 16:
    sub_DllBox_000001D0(0x60003, 0, -1, 0);
    temp_r0_3 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), u8 **, 0x24);
    M2C_FIELD(temp_r4, s32 *, 0x560) = (s32) *(s32 *)(M2C_FIELD(temp_r0_3, s32 *, 0) + ((M2C_FIELD(temp_r0_3, s32 *, 4) * 0xC) - 8));
    return sub_DllBox_0001114C(arg0, 0x6E, 0x64);
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: 
    {
        u32 in = var_r0;
        return sub_DllBox_00002154(arg0, in);
    }
    default:
    {
        u32 in = var_r0;
        return sub_DllBox_00002154(arg0, in);
    }
    case 0:
        return 0x63;
    }
}

extern "C" s32 sub_DllBox_00009620(u8 *arg0) {
    return sub_DllBox_00009620_body(arg0);
}
