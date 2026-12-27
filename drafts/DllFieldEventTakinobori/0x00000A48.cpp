//@flags: fpreg
//! DllFieldEventTakinobori:0x00000A48 sub_DllFieldEventTakinobori_00000A48
#include "types.h"
struct Unk_main_Heap;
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


extern "C" s32 sub_DllFieldEventTakinobori_00000180(s32, int);
extern "C" u8 *sub_DllFieldEventTakinobori_000001B8(u8 *);
extern "C" s32 sub_DllFieldEventTakinobori_000001C0(s32, u8, s32, f32);
extern "C" s32 sub_DllFieldEventTakinobori_000001C8(s32);
extern "C" s32 sub_DllFieldEventTakinobori_000001D8(...);
extern "C" s32 sub_DllFieldEventTakinobori_000001E0(s32 *, u8 *);
extern "C" s32 sub_DllFieldEventTakinobori_000001E8(s32, s32 *);
extern "C" s32 sub_DllFieldEventTakinobori_000001F0(s32);
extern "C" s32 sub_DllFieldEventTakinobori_00000200(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000218(u8 **, u8 *);
extern "C" u8 *sub_DllFieldEventTakinobori_00000220(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000228(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000230(s32, int);
extern "C" Unk_main_Heap *sub_DllFieldEventTakinobori_00000238(void* a0);
extern "C" u8 *sub_DllFieldEventTakinobori_00000240(u32 size, Unk_main_Heap* heap);
extern "C" u8 *sub_DllFieldEventTakinobori_00000248(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000250(...);
extern "C" s32 sub_DllFieldEventTakinobori_00000258(void* a0, void* a1);
extern "C" s32 sub_DllFieldEventTakinobori_00000260(u8 *, int, s32, int);
extern "C" s32 sub_DllFieldEventTakinobori_00000268(int, int);
extern "C" s32 sub_DllFieldEventTakinobori_00000270(u32, u8 *, s32);
extern "C" s32 sub_DllFieldEventTakinobori_00000278(...);
extern "C" s32 sub_DllFieldEventTakinobori_00001A84(u8 *);























extern s32 data_DllFieldEventTakinobori_00003015;
extern s32 data_DllFieldEventTakinobori_00003029;
extern s32 data_DllFieldEventTakinobori_0000304D;
extern s32 data_DllFieldEventTakinobori_00003064;

extern "C" s32 sub_DllFieldEventTakinobori_00000A48(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 sp0;
    s32 *var_r1;
    bool var_r2;
    void *temp_r7;
    s32 var_r5;
    s32 var_r6;
    u32 temp_r0;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 *temp_r0_2;
    u8 *var_r0;
    var_r6 = 0;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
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
    default:
        return var_r6;
    }
block_2:
    return var_r6;
sw0_0:
    temp_r7 = M2C_FIELD(arg1, void **, 0x18);
    var_r0 = sub_DllFieldEventTakinobori_00000240(0xA0, sub_DllFieldEventTakinobori_00000238(temp_r7));
    if (!(var_r0 == 0)) {
        temp_r0_2 = sub_DllFieldEventTakinobori_00000248(var_r0, sub_DllFieldEventTakinobori_00000238(temp_r7));
        M2C_FIELD(temp_r0_2, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0) = 0;
        var_r0 = (u8 *) (sub_DllFieldEventTakinobori_00000250(temp_r0_2 + 0x18 + 8) - 0x20);
        M2C_FIELD(var_r0, s32 *, 0x78) = 0x25;
        M2C_FIELD(var_r0, s8 *, 0x91) = 1;
        M2C_FIELD(var_r0, s8 *, 0x92) = 0;
    }
    sub_DllFieldEventTakinobori_00000258(temp_r7, var_r0);
    u8 * var_r0_c = var_r0;
    bool h0 = !(M2C_FIELD(arg0, u8 *, 0xA1) != 0);
    sp0 = -1;
    if (h0) {
        var_r2 = 0x24;
    } else {
        var_r2 = 0x23;
    }
    sub_DllFieldEventTakinobori_00000260(var_r0_c, 0, var_r2, -1);
    goto block_18;
sw0_1:
    if (sub_DllFieldEventTakinobori_00001A84(arg0) != 0) {
        s32 r_ = sub_DllFieldEventTakinobori_00000180(M2C_FIELD(arg0, s32 *, 0x50), 0x800);
        sub_DllFieldEventTakinobori_000001D8(r_, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x10C), s32 *, 0x7C));
        sub_DllFieldEventTakinobori_000001E0(&sp0, arg0 + 0x2C);
        sub_DllFieldEventTakinobori_000001E8(M2C_FIELD(arg0, s32 *, 0x50), &sp0);
        sub_DllFieldEventTakinobori_000001F0(M2C_FIELD(arg0, s32 *, 0x50));
        sub_DllFieldEventTakinobori_00000268(0, 8);
        goto block_18;
sw0_2:
        if (sub_DllFieldEventTakinobori_00000270(temp_r0, arg1, arg2) == 0) {
            goto block_29;
        }
block_18:
        M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 1);
        goto block_29;
sw0_3:
        sub_DllFieldEventTakinobori_00000278(sub_DllFieldEventTakinobori_00000220(M2C_FIELD(sub_DllFieldEventTakinobori_000001B8(M2C_FIELD(arg0, u8 **, 0x18)), s32 *, 0xC)));
        if (!(M2C_FIELD(sub_DllFieldEventTakinobori_000001B8(M2C_FIELD(arg0, u8 **, 0x18)), s32 *, 0x10) != 1)) {
            var_r1 = &data_DllFieldEventTakinobori_00003015;
        } else {
            var_r1 = &data_DllFieldEventTakinobori_00003029;
        }
        u8 *val = (u8 *)var_r1 + 0x10;
        {
            u8 c81_0 = M2C_FIELD(arg0, u8 *, 0xA2);
            sub_DllFieldEventTakinobori_000001C0(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD((c81_0 + val), u8 *, 0), 0, 0.0f);
        }
        sub_DllFieldEventTakinobori_000001C0(M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD((M2C_FIELD(arg0, u8 *, 0xA2) + (u8 *)&data_DllFieldEventTakinobori_0000304D), u8 *, 0), 0, 0.0f);
        temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x78);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0x48)(temp_r0_3, 1);
        sub_DllFieldEventTakinobori_00000218(M2C_FIELD(arg0, u8 ***, 0x78), arg0 + 0x2C);
        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x78);
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_4, 0, 1.0f);
        temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x78);
        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_5, 1, 1.0f);
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x78);
        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_6, 2, 1.0f);
        sub_DllFieldEventTakinobori_00000200(M2C_FIELD(((s32 *)((u8 *)(&data_DllFieldEventTakinobori_00003064) + (M2C_FIELD(arg0, u8 *, 0xA2) * 4))), s32 *, 0), &data_DllFieldEventTakinobori_00003064);
        temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x74);
        M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32), 0x48)(temp_r0_7, 0);
        goto block_18;
sw0_4:
        M2C_FIELD(sub_DllFieldEventTakinobori_00000220(M2C_FIELD(sub_DllFieldEventTakinobori_000001B8(M2C_FIELD(arg0, u8 **, 0x18)), s32 *, 0xC)), s8 *, 0x29E) = 1;
        if (!(sub_DllFieldEventTakinobori_000001C8(M2C_FIELD(arg0, s32 *, 0x20)) == 0)) {
            var_r5 = 0;
        } else {
            goto block_29;
        }
loop_26:
        sub_DllFieldEventTakinobori_00000228(M2C_FIELD(arg0, s32 *, 0x84), M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x74));
        var_r5 += 1;
        if (var_r5 < 2) {
            goto loop_26;
        }
        goto block_18;
sw0_5:
        sub_DllFieldEventTakinobori_00000230(M2C_FIELD(arg0, s32 *, 0x50), 0x800);
        var_r6 = 1;
    }
block_29:
    return var_r6;
}
