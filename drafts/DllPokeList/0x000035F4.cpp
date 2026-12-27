//@flags: fpreg
//! DllPokeList:0x000035F4 sub_DllPokeList_000035F4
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


extern "C" s32 sub_DllPokeList_0000040C(...);
extern "C" s32 sub_DllPokeList_00000464(void);
extern "C" s32 sub_DllPokeList_0000046C(void);
extern "C" s32 sub_DllPokeList_00000474(void);
extern "C" s32 sub_DllPokeList_0000047C(s32);
extern "C" s32 sub_DllPokeList_00000484(s32);
extern "C" s32 sub_DllPokeList_00008450(u8 *, s32);
extern "C" s32 sub_DllPokeList_00008A40(u8 *);
extern "C" s32 sub_DllPokeList_0000E4FC(u8 *);









extern s32 data_DllPokeList_00011200;
extern s32 data_DllPokeList_00011228;

static __forceinline u8 * Step1(u8 *arg0) {
    u8 *temp_r0_5;
    temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x24);
    {
        u8 * c67_0 = M2C_FIELD(temp_r0_5, u8 **, 0x3C);
        M2C_FIELD(c67_0, s8 *, 0x3C) = 0;
    }
    return temp_r0_5;
}
extern "C" void sub_DllPokeList_000035F4(u8 *arg0) {
    s32 held1;
    u8 * arg0_self = arg0;
    f32 temp_s17;
    s32 (*temp_s16)();
    s32 (*var_r1)();
    s32 temp_r0;
    u32 temp_r0_4;
    s32 temp_r3;
    s32 var_r6;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 temp_r1_2;
    u32 temp_r1_3;
    u32 var_r0;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 * h2 = arg0_self;
    if ((M2C_FIELD(arg0_self, s32 (**)(), 0x3C) != 0) || ((temp_r0 = M2C_FIELD(arg0_self, s32 *, 0x40), ((temp_r0 & 1) != 0)) && (temp_r0 != 0))) {
        if ((M2C_FIELD(arg0_self, u8 *, 0x35) != 0) && ((sub_DllPokeList_00000464(), (sub_DllPokeList_0000046C() != 0)) || (sub_DllPokeList_00000464(), (sub_DllPokeList_00000474() != 0)))) {
            {
                s8 *at_0 = &M2C_FIELD(arg0_self, s8 *, 0x36);
                *at_0 = 0xD;
            }
            goto block_24;
        }
        temp_r5 = M2C_FIELD(arg0_self, u8 **, 0x1C);
        var_r6 = 0;
        u8 * h3 = temp_r5;
        if ((M2C_FIELD(h3, u8 *, 0x24) == 1) && (sub_DllPokeList_0000047C(M2C_FIELD(h3, s32 *, 0x5C)) != 0)) {
            M2C_FIELD(arg0_self, s8 *, 0x36) = 9;
            temp_r1 = h3 + 0x28;
            s32 h1 = 0x3C;
            u8 * h4 = temp_r1;
            if (M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x1C), s32 *, 0x38) == 0) {
                sub_DllPokeList_00008450(arg0_self, (s32)h4);
                var_r6 = 1;
                M2C_FIELD(arg0_self, s32 (**)(), 0x3C) = (s32 (*)()) M2C_FIELD(&data_DllPokeList_00011200, s32 (**)(), 0);
                M2C_FIELD(arg0_self, s32 *, 0x40) = (s32) M2C_FIELD(&data_DllPokeList_00011200, s32 *, 4);
            } else {
                temp_r0_2 = M2C_FIELD(h4, u8 **, 0x10);
                temp_r1_2 = *temp_r0_2;
                if (temp_r1_2 != 0) {
                } else {
                    *temp_r0_2 = 0;
                    sub_DllPokeList_00008450(arg0_self, temp_r1_2);
                    {
                        u8 * c38_0 = M2C_FIELD(arg0_self, u8 **, 0x24);
                        u8 * c38_1 = M2C_FIELD(c38_0, u8 **, 0x3C);
                        sub_DllPokeList_0000040C(M2C_FIELD(c38_1, s32 *, 0xE4), 0);
                    }
                    var_r0 = 0;
                    do {
                        temp_r3 = var_r0 + 6;
                        u8 * h5 = h3;
                        temp_r1_3 = M2C_FIELD((h5 + (u8)var_r0), u8 *, 0x50);
                        var_r0 += 1;
                        {
                            M2C_FIELD((M2C_FIELD(h3, s32 *, 0x64) + temp_r3), u8 *, 0) = temp_r1_3;
                        }
                    } while ((s32) var_r0 < 6);
                    temp_s16 = M2C_FIELD(&data_DllPokeList_00011228, s32 (**)(), 0);
                    temp_s17 = M2C_FIELD(&data_DllPokeList_00011228, f32 *, 4);
                    sub_DllPokeList_00008A40(arg0_self);
                    M2C_FIELD(arg0_self, s32 (**)(), h1) = temp_s16;
                    M2C_FIELD((arg0_self + 0x3C), f32 *, 4) = temp_s17;
                    M2C_FIELD(arg0_self, s32 *, 0x44) = 0;
                }
            }
        }
        sub_DllPokeList_0000E4FC(M2C_FIELD(h2, u8 **, 0x24));
        if (var_r6 == 0) {
            {
                u8 * c57_0 = M2C_FIELD(arg0_self, u8 **, 0x1C);
                u8 * h6 = M2C_FIELD(c57_0, u8 **, 0x3C);
                temp_r0_3 = h6;
            }
            if ((temp_r0_3 == 0) || (*temp_r0_3 != 1)) {
                temp_r0_4 = M2C_FIELD(arg0_self, s32 *, 0x40);
                temp_r1 = arg0_self;
                if (!(temp_r0_4 & 1)) {
                    var_r1 = M2C_FIELD(arg0_self, s32 (**)(), 0x3C);
                } else {
                    {
                        s32 arg1_2 = 0;
                        u8 * h0 = temp_r1 + (temp_r0_4 >> 1);
                        held1 = M2C_FIELD((h0), s32 *, 0);
                        s32 held2 = M2C_FIELD(arg0_self, s32 *, 0x3C);
                        var_r1 = M2C_FIELD((held1 + held2), s32 (**)(), arg1_2);
                    }
                }
                if (var_r1() != 0) {
                    temp_r0_5 = Step1(arg0);
                    sub_DllPokeList_00000484(M2C_FIELD(temp_r0_5, s32 *, 0x58));
                    goto block_24;
                }
            } else {
block_24:
                s32 ahead = M2C_FIELD(&data_DllPokeList_00011200, s32 *, 4);
                M2C_FIELD(arg0_self, s32 (**)(), 0x3C) = (s32 (*)()) M2C_FIELD(&data_DllPokeList_00011200, s32 (**)(), 0);
                M2C_FIELD(arg0_self, s32 *, 0x40) = (s32) ahead;
            }
        }
    }
}
