//@flags: fpreg
//! DllSangoIntro:0x00004E90 sub_DllSangoIntro_00004E90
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


extern "C" u8 **sub_DllSangoIntro_00000190(u32 size, void* heap);
extern "C" s32 sub_DllSangoIntro_000003E0(...);
extern "C" u8 **sub_DllSangoIntro_00000670(u8 **);
extern "C" s32 sub_DllSangoIntro_00000678(...);
extern "C" s32 sub_DllSangoIntro_00000680(u8 **, s32, s32, int, int);
extern "C" u8 **sub_DllSangoIntro_00000780(u8 **, s32, s32, int, int, s32 *, s32);
extern "C" u8 **sub_DllSangoIntro_00000788(u8 **);
extern "C" u8 **sub_DllSangoIntro_00000790(u8 **);
extern "C" u8 **sub_DllSangoIntro_00000798(u8 **);
extern "C" u8 **sub_DllSangoIntro_000007A0(u8 **);
extern "C" s32 sub_DllSangoIntro_000007A8(u8 **, int);
extern "C" s32 sub_DllSangoIntro_000007B0(s32, s32, s32, int, int);












static inline void TwinHeld(s32 *sp10, int kHeld)
{
    sp10[1] = kHeld;
}

extern "C" void sub_DllSangoIntro_00004E90(u8 *arg0) {
    s32 sp10[4];
    s32 sp20[3];
    s32 var_r5;
    s32 var_r7;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 **var_r0_5;
    u8 **var_r0_6;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r6;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x18);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x18), s32 *, 0xC);
    if (sub_DllSangoIntro_000003E0(*M2C_FIELD(temp_r0, s32 **, 0x10) + 0x12000 + 0x9A0) == 0) {
        var_r7 = 0;
    } else {
        var_r7 = 3;
    }
    var_r5 = 0;
    do {
        var_r0 = sub_DllSangoIntro_00000190(0x4C, M2C_FIELD(arg0, void **, 8));
        if (var_r0 != 0) {
            var_r0 = sub_DllSangoIntro_00000670(var_r0);
        }
        temp_r6 = arg0 + (var_r5 * 4);
        M2C_FIELD(temp_r6, u8 ***, 0x7C) = var_r0;
        sub_DllSangoIntro_00000678(var_r0, M2C_FIELD((arg0 + ((var_r7 + var_r5) * 4)), s32 *, 0x50));
        sub_DllSangoIntro_00000680(M2C_FIELD(temp_r6, u8 ***, 0x7C), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD((arg0 + 0x10), s32 *, 4), 0, 1);
        var_r5 += 1;
    } while (var_r5 < 3);
    var_r0_2 = sub_DllSangoIntro_00000190(0x40, M2C_FIELD(arg0, void **, 8));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllSangoIntro_00000780(var_r0_2, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x68), 0, 1, 0, 2);
    }
    M2C_FIELD(arg0, u8 ***, 0x88) = var_r0_2;
    sp10[0] = 2;
    sp10[2] = 4;
    sp10[3] = 0;
    TwinHeld(sp10, 0);
    var_r0_3 = sub_DllSangoIntro_00000190(0x17C, M2C_FIELD(arg0, void **, 8));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllSangoIntro_00000788(var_r0_3);
    }
    M2C_FIELD(arg0, u8 ***, 0x8C) = var_r0_3;
    M2C_FIELD(*var_r0_3, s32 (**)(u8 **, s32, s32, s32, s32, s32 *), 0x104)(var_r0_3, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD((arg0 + 0x10), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x7C), 0, &sp10[0]);
    var_r0_4 = sub_DllSangoIntro_00000190(0x10, M2C_FIELD(arg0, void **, 8));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllSangoIntro_00000790(var_r0_4);
    }
    M2C_FIELD(arg0, u8 ***, 0x90) = var_r0_4;
    M2C_FIELD(*var_r0_4, s32 (**)(u8 **, s32, s32, s32, s32), 0xC)(var_r0_4, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD((arg0 + 0x10), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x80), 0);
    M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x8C), s32 (**)(u8 **, s32, u8 **, s32, s32, s32 *, s32), 0x108)(M2C_FIELD(arg0, u8 ***, 0x8C), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u8 ***, 0x90), 0, 0, (s32 *)-1, 0);
    var_r0_5 = sub_DllSangoIntro_00000190(0x1C, M2C_FIELD(arg0, void **, 8));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllSangoIntro_00000798(var_r0_5);
    }
    M2C_FIELD(arg0, u8 ***, 0x94) = var_r0_5;
    M2C_FIELD(*var_r0_5, s32 (**)(u8 **, s32, s32, s32, s32), 0xC)(var_r0_5, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD((arg0 + 0x10), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x84), 0);
    M2C_FIELD(*(M2C_FIELD(arg0, u8 ***, 0x8C)), s32 (**)(u8 **, s32, u8 **, s32, s32, s32 *, s32), 0x108)((M2C_FIELD(arg0, u8 ***, 0x8C)), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u8 ***, 0x94), 0, 1, (s32 *)-1, 0);
    sp20[1] = 0;
    sp20[2] = 0;
    sp20[0] = 1;
    var_r0_6 = sub_DllSangoIntro_00000190(0x90, M2C_FIELD(arg0, void **, 8));
    if (var_r0_6 != 0) {
        var_r0_6 = sub_DllSangoIntro_000007A0(var_r0_6);
    }
    {
        u8 ***at_6 = &M2C_FIELD(arg0, u8 ***, 0x98);
        *at_6 = var_r0_6;
    }
    M2C_FIELD(*var_r0_6, s32 (**)(u8 **, s32, s32, u8 **, s32, s32 *), 0x2C)(var_r0_6, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD((arg0 + 0x10), s32 *, 4), M2C_FIELD(arg0, u8 ***, 0x88), 0, &sp20[0]);
    sub_DllSangoIntro_000007A8(M2C_FIELD(arg0, u8 ***, 0x98), 1);
    temp_r4 = arg0 + 0x14;
    sub_DllSangoIntro_000007B0(M2C_FIELD((temp_r4 + 0x74), s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(temp_r4, s32 *, 0x74), 0, -1);
}
