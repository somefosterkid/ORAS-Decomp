//! DllTitle:0x00018184 sub_DllTitle_00018184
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


extern "C" s32 sub_DllTitle_00000528(...);
extern "C" s32 sub_DllTitle_00000550(s32, int, int);
extern "C" s32 sub_DllTitle_00000568(u8 **);
extern "C" u8 **sub_DllTitle_00000598(u32 size, void* heap);
extern "C" u8 **sub_DllTitle_000005A0(u8 **, s32);
extern "C" s32 sub_DllTitle_000005A8(void);
extern "C" void *sub_DllTitle_000005B0(void);
extern "C" s32 sub_DllTitle_000005B8(void* dev, u32 i);
extern "C" u8 **sub_DllTitle_000005C0(void);
extern "C" s32 sub_DllTitle_000005C8(u8 **, u8 **);
extern "C" s32 sub_DllTitle_00000710(s32, int);
extern "C" s32 sub_DllTitle_00000718(s32, int);
extern "C" s32 sub_DllTitle_00000720(s32, int);
extern "C" s32 sub_DllTitle_00000728(u8 **, u8 **);
extern "C" s32 sub_DllTitle_00000730(u8 **, u8 **);
extern "C" s32 sub_DllTitle_00000738(u8 **, int);
extern "C" s32 sub_DllTitle_00000740(u8 *, s32, s32, u8 **, u8 **);
extern "C" u8 **sub_DllTitle_00000748(u8 **);
extern "C" u8 **sub_DllTitle_00000750(u8 **, u8 *);
extern "C" s32 sub_DllTitle_00000758(u8 **, u8 *, int, int);
extern "C" s32 sub_DllTitle_00000760(u8 **, u8 *, int, int, int);
extern "C" s32 sub_DllTitle_00000768(s32, int, int, int, int);
extern "C" s32 sub_DllTitle_00000770(s32);
extern "C" s32 sub_DllTitle_00000778(s32);
extern "C" s32 sub_DllTitle_00000780(u32 a, u16 b, u8 c, u32 d, u32 e);
extern "C" s32 sub_DllTitle_00000788(s32, s32, f32);
extern "C" s32 sub_DllTitle_00000790(int);
extern "C" s32 sub_DllTitle_00000798(s32);
extern "C" s32 sub_DllTitle_000007A0(int);
extern "C" s32 sub_DllTitle_000007A8(void* p, u32 mask, u32 b);
extern "C" s32 sub_DllTitle_000007B0(int, int, int, int);
extern "C" s32 sub_DllTitle_000007B8(int);
extern "C" s32 sub_DllTitle_000007C0(int);
extern "C" s32 sub_DllTitle_000007C8(s32);
extern "C" s32 sub_DllTitle_000007D0(u8 **);
extern "C" s32 sub_DllTitle_000007D8(u8 **);
extern "C" s32 sub_DllTitle_000007E0(u8 *);
extern "C" s32 sub_DllTitle_000007E8(u8 **, int);
extern "C" s32 sub_DllTitle_000007F0(u8 **);
extern "C" s32 sub_DllTitle_000007F8(s32);
extern "C" s32 sub_DllTitle_00000800(u8 **);
extern "C" s32 sub_DllTitle_00011778(u8 *, s32);
extern "C" s32 sub_DllTitle_000175D8(u8 *);
extern "C" s32 sub_DllTitle_00017EA8(u8 *);











































//! DllTitle:0x00018184 sub_DllTitle_00018184
extern "C" s32 sub_DllTitle_00018184(u8 *arg0, s32 arg1) {
    u8* arg0_c78 ;
    arg0_c78 = arg0;
    void *temp_r0_2;
    s32 var_r0_5;
    u32 temp_r0;
    u32 var_r1;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 **var_r0_7;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x70);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    default:
        goto block_2;
    }
block_2:
    goto block_80;
sw0_0:
    M2C_FIELD(arg0_c78, s8 *, 0x78) = 0;
    M2C_FIELD(arg0_c78, u8 ***, 0x20) = 0;
    M2C_FIELD(arg0_c78, u8 ***, 0x24) = 0;
    M2C_FIELD(arg0_c78, u8 ***, 0x28) = 0;
    M2C_FIELD(arg0_c78, u8 ***, 0x44) = 0;
    M2C_FIELD(arg0_c78, u8 ***, 0x48) = 0;
    M2C_FIELD(arg0_c78, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0_c78, s32 *, 0x50) = 0;
    M2C_FIELD(arg0_c78, s32 *, 0x60) = 0;
    M2C_FIELD(arg0_c78, s32 *, 0x64) = 0;
    M2C_FIELD(arg0_c78, s32 *, 0xC) = 0;
    M2C_FIELD(arg0_c78, s32 *, 0x10) = 0;
    M2C_FIELD(arg0_c78, s32 *, 0x14) = 0;
    M2C_FIELD(arg0_c78, s32 *, 0x18) = 0;
    M2C_FIELD(arg0_c78, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0_c78, s32 *, 0x74) = 0;
    M2C_FIELD(arg0_c78, s32 *, 0x90) = 0;
    sub_DllTitle_000005A8();
    temp_r0_2 = sub_DllTitle_000005B0();
    M2C_FIELD(arg0_c78, void **, 0xC) = temp_r0_2;
    M2C_FIELD(arg0_c78, s32 *, 0x18) = sub_DllTitle_000005B8(temp_r0_2, 0);
    M2C_FIELD(arg0_c78, s32 *, 0x10) = sub_DllTitle_00000710(M2C_FIELD(arg0_c78, s32 *, 0xC), 0);
    M2C_FIELD(arg0_c78, s32 *, 0x14) = sub_DllTitle_00000718(M2C_FIELD(arg0_c78, s32 *, 0xC), 0);
    M2C_FIELD(arg0_c78, s32 *, 0x1C) = sub_DllTitle_00000720(M2C_FIELD(arg0_c78, s32 *, 0xC), 0);
    var_r0 = sub_DllTitle_00000598(0xC, M2C_FIELD(arg0_c78, void **, 4));
    if (!(var_r0 == 0)) {
        goto block_15;
    }
    goto block_16;
block_15:
    var_r0 = sub_DllTitle_000005A0(var_r0, M2C_FIELD(arg0, s32 *, 4));
block_16:
    M2C_FIELD(arg0_c78, u8 ***, 0x24) = var_r0;
    var_r0_2 = sub_DllTitle_00000598(0xC, M2C_FIELD(arg0_c78, void **, 8));
    if (!(var_r0_2 == 0)) {
        goto block_19;
    }
    goto block_20;
block_19:
    var_r0_2 = sub_DllTitle_000005A0(var_r0_2, M2C_FIELD(arg0, s32 *, 8));
block_20:
    M2C_FIELD(arg0, u8 ***, 0x28) = var_r0_2;
    sub_DllTitle_000005A8();
    M2C_FIELD(arg0_c78, u8 ***, 0x20) = sub_DllTitle_000005C0();
    sub_DllTitle_00000728(M2C_FIELD(arg0_c78, u8 ***, 0x24), M2C_FIELD(arg0_c78, u8 ***, 0x28));
    sub_DllTitle_000005C8(M2C_FIELD(arg0_c78, u8 ***, 0x20), M2C_FIELD(arg0_c78, u8 ***, 0x28));
    sub_DllTitle_00000730(M2C_FIELD(arg0_c78, u8 ***, 0x20), M2C_FIELD(arg0_c78, u8 ***, 0x28));
    sub_DllTitle_00000738(M2C_FIELD(arg0_c78, u8 ***, 0x20), 1);
    sub_DllTitle_00000740(arg0_c78 + 0x2C, M2C_FIELD(arg0_c78, s32 *, 4), M2C_FIELD((arg0_c78 + 4), s32 *, 4), M2C_FIELD(arg0_c78, u8 ***, 0x24), M2C_FIELD(arg0_c78, u8 ***, 0x28));
    var_r0_3 = sub_DllTitle_00000598(0x4C, M2C_FIELD(arg0_c78, void **, 0x30));
    if (!(var_r0_3 == 0)) {
        var_r0_3 = sub_DllTitle_00000748(var_r0_3);
    }
    M2C_FIELD(arg0_c78, u8 ***, 0x48) = var_r0_3;
    var_r0_4 = sub_DllTitle_00000598(0x40, M2C_FIELD(arg0_c78, void **, 0x30));
    if (!(var_r0_4 == 0)) {
        goto block_25;
    }
    goto block_26;
block_25:
    var_r0_4 = sub_DllTitle_00000750(var_r0_4, arg0 + 0x2C);
block_26:
    M2C_FIELD(arg0_c78, u8 ***, 0x44) = var_r0_4;
    sub_DllTitle_00000758(var_r0_4, arg0_c78 + 0x2C, 0x80, 0xA);
    sub_DllTitle_00000760(M2C_FIELD(arg0_c78, u8 ***, 0x44), arg0_c78 + 0x2C, 1, 0, 0);
    sub_DllTitle_000175D8(arg0_c78);
    {
        int k0 = 3;
        sub_DllTitle_00000768(M2C_FIELD(arg0, s32 *, 0x60), 0xA2, k0, 0, -1);
    }
    if (M2C_FIELD(arg0, u8 *, 0xA4) != 0) {
        goto block_64;
    }
    {
        int k1 = 0x56;
        sub_DllTitle_00000768(M2C_FIELD(arg0, s32 *, 0x64), 0xA2, k1, 0, -1);
    }
    goto block_64;
sw0_1:
    if (sub_DllTitle_00000770(M2C_FIELD(arg0, s32 *, 0x60)) == 0) {
        goto block_80;
    }
    if (sub_DllTitle_00000770(M2C_FIELD(arg0, s32 *, 0x64)) == 0) {
        goto block_80;
    }
    sub_DllTitle_00000778(M2C_FIELD(arg0_c78, s32 *, 0x60));
    sub_DllTitle_00000778(M2C_FIELD(arg0_c78, s32 *, 0x64));
    if (!(M2C_FIELD(arg0_c78, u8 *, 0xA4) == 0)) {
        sub_DllTitle_00000780(0U, 0x17EU, 1U, 0U, 0U);
        sub_DllTitle_00000788(0, 0, 0.7f);
    }
    sub_DllTitle_00000790(2);
    M2C_FIELD(arg0_c78, s8 *, 0x78) = 1;
    var_r1 = M2C_FIELD(arg0_c78, u32 *, 0x70) + 1;
    goto block_60;
sw0_2:
    sub_DllTitle_00011778(arg0_c78, arg1);
    if (M2C_FIELD(arg0_c78, u8 *, 0xA4) != 0) {
        goto block_64;
    }
    if (sub_DllTitle_00000798(M2C_FIELD(arg0, s32 *, 0x60)) == 0) {
        goto block_80;
    }
    if (sub_DllTitle_00000798(M2C_FIELD(arg0, s32 *, 0x64)) == 0) {
        goto block_80;
    }
    if (sub_DllTitle_000007A0(0x10000) == 0) {
        goto block_80;
    }
    goto block_64;
sw0_3:
    sub_DllTitle_00011778(arg0_c78, arg1);
    if (!(sub_DllTitle_00000550(M2C_FIELD(arg0_c78, s32 *, 0x18), 0x10, 0) != 0)) {
        if (sub_DllTitle_00000550(M2C_FIELD(arg0_c78, s32 *, 0x18), 0x1000, 0) == 0) {
            goto block_41;
        }
    }
    sub_DllTitle_00000780(0U, 0x17EU, 1U, 0U, 0U);
    sub_DllTitle_00000788(0, 0, 0.7f);
    var_r0_5 = 2;
    goto block_49;
block_41:
    if (!(sub_DllTitle_000007A8(M2C_FIELD(arg0_c78, void **, 0x18), 4, 0) == 0)) {
        if (sub_DllTitle_000007A8(M2C_FIELD(arg0_c78, void **, 0x18), 0x20, 0) == 0) {
            goto block_45;
        }
        if (sub_DllTitle_000007A8(M2C_FIELD(arg0, void **, 0x18), 0x40, 0) == 0) {
            goto block_45;
        }
        sub_DllTitle_000007B0(0x60001, 0, -1, 0);
        var_r0_5 = 3;
        goto block_49;
    }
block_45:
    if (!((s32) M2C_FIELD(arg0_c78, s32 *, 0x98) <= 0xBEA)) {
        if (M2C_FIELD(arg0_c78, u8 *, 0xA4) == 0) {
            goto block_48;
        }
        var_r0_5 = 2;
        goto block_49;
    }
block_48:
    var_r0_5 = 0;
block_49:
    s32 var_r0_5_t15 = var_r0_5;
    M2C_FIELD(arg0_c78, s32 *, 0x74) = var_r0_5_t15;
    if (!(var_r0_5 == 0)) {
        s32 var_r0_6;
        var_r0_6 = M2C_FIELD(arg0_c78, s32 *, 0x98);
        s32 var_r1_2;
        if (!(var_r0_6 > 0xBD6)) {
            var_r0_6 = 0xBD6;
        }
        var_r1_2 = M2C_FIELD(arg0_c78, s32 *, 0x9C);
        M2C_FIELD(arg0_c78, s32 *, 0x98) = var_r0_6;
        if (!(var_r1_2 > 0xD7A)) {
            var_r1_2 = 0xD7A;
        }
        M2C_FIELD(arg0, s32 *, 0x9C) = var_r1_2;
        sub_DllTitle_000007B8(0x3C);
        goto block_64;
    }
    if (!(sub_DllTitle_000007A0(0x10000) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0xA4) != 0) {
            goto block_58;
        }
        goto block_59;
    }
block_58:
    goto block_80;
block_59:
    var_r1 = M2C_FIELD(arg0_c78, u32 *, 0x70) + 1;
    M2C_FIELD(arg0_c78, s32 *, 0x74) = 4;
block_60:
    M2C_FIELD(arg0_c78, u32 *, 0x70) = var_r1;
    goto block_80;
sw0_4:
    sub_DllTitle_00011778(arg0, arg1);
    goto block_64;
sw0_5:
    if (sub_DllTitle_00000528(sub_DllTitle_00011778(arg0, arg1)) == 0) {
        goto block_80;
    }
    if (sub_DllTitle_000007C0(0) == 0) {
        goto block_80;
    }
block_64:
    M2C_FIELD(arg0_c78, u32 *, 0x70) = (u32) (M2C_FIELD(arg0_c78, u32 *, 0x70) + 1);
    goto block_80;
sw0_6:
    M2C_FIELD(arg0_c78, s8 *, 0x78) = 0;
    sub_DllTitle_000007C8(M2C_FIELD(arg0_c78, s32 *, 0x60));
    sub_DllTitle_000007C8(M2C_FIELD(arg0_c78, s32 *, 0x64));
    goto block_64;
sw0_7:
    sub_DllTitle_00017EA8(arg0_c78);
    sub_DllTitle_000007D0(M2C_FIELD(arg0_c78, u8 ***, 0x44));
    sub_DllTitle_000007D8(M2C_FIELD(arg0_c78, u8 ***, 0x44));
    temp_r0_3 = M2C_FIELD(arg0_c78, u8 ***, 0x44);
    if (!(temp_r0_3 == 0)) {
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 4)(temp_r0_3);
    }
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x48);
    if (!(temp_r0_4 == 0)) {
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
    }
    sub_DllTitle_000007E0(arg0_c78 + 0x2C);
    sub_DllTitle_000007E8(M2C_FIELD(arg0_c78, u8 ***, 0x20), 1);
    goto block_64;
sw0_8:
    var_r0_7 = M2C_FIELD(arg0, u8 ***, 0x20);
    if (!(var_r0_7 == 0)) {
        u8 **temp_r0_6;
        s32 temp_r0_5;
        temp_r0_5 = sub_DllTitle_000007F0(var_r0_7);
        if (temp_r0_5 == 0) {
            goto block_80;
        }
        sub_DllTitle_000007F8(temp_r0_5);
        sub_DllTitle_00000568(M2C_FIELD(arg0_c78, u8 ***, 0x20));
        temp_r0_6 = M2C_FIELD(arg0_c78, u8 ***, 0x28);
        if (!(temp_r0_6 == 0)) {
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
        }
        var_r0_7 = M2C_FIELD(arg0, u8 ***, 0x24);
        if (!(var_r0_7 == 0)) {
            var_r0_7 = M2C_FIELD(*var_r0_7, u8 **(**)(u8 **), 4)(var_r0_7);
        }
        M2C_FIELD(arg0_c78, u8 ***, 0x20) = 0;
    }
    if (!(sub_DllTitle_00000800(var_r0_7) != 0)) {
        M2C_FIELD(arg0_c78, u32 *, 0x70) = 0U;
        return M2C_FIELD(arg0_c78, s32 *, 0x74);
    }
block_80:
    return 0;
}
