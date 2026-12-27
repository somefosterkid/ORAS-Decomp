//@flags: fpreg
//! DllKawaigari:0x00041ED0 sub_DllKawaigari_00041ED0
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


#include "Vec3.h"
#include "Unk_DllKawaigari_Slots.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00041ED0_Arg0.h"
extern "C" s32 sub_DllKawaigari_00000280(s32, s32, s32, Vec3 *);
extern "C" s32 sub_DllKawaigari_00000630(s32, int);
extern "C" s32 sub_DllKawaigari_00000638(s32);
extern "C" s32 sub_DllKawaigari_00000650(s32, u16 *, u16 *);
extern "C" s32 sub_DllKawaigari_00000C90(s32, u16, int, int);
extern "C" s32 sub_DllKawaigari_00000C98(u32 a, u32 b, s32 c, u32 d);
extern "C" s32 sub_DllKawaigari_00000CA0(s32, int, int);
extern "C" u32 sub_DllKawaigari_00000CE8(void* p);
extern "C" s32 sub_DllKawaigari_00000CF0(void* p);
extern "C" s32 sub_DllKawaigari_00000CF8(s32, s32, s32);
extern "C" s32 sub_DllKawaigari_0001DC18(u8 *, int, int);
extern "C" s32 sub_DllKawaigari_0001DE80(u8 *, u32, int);













static __forceinline bool IsZero_00000C90_0x89(s32 a, const u16 &b, s32 c) {
    if (sub_DllKawaigari_00000C90(a, b, c, 0x89) == 0) {
        return true;
    }
    return false;
}

static __forceinline void Part1(u8 *obj1, s32 temp_r0_5_1, f32 val_1, u16 sp20_1) { M2C_FIELD ( obj1 , s8 * , 0x8D ) = ( s8 ) ( temp_r0_5_1 + ( u32 ) val_1 ) ; M2C_FIELD ( obj1 , s32 * , 0x4C ) = 6 ; M2C_FIELD ( obj1 , u16 * , 0x84 ) = sp20_1 ; }
extern "C" s32 sub_DllKawaigari_00041ED0(u8 *arg0) {
    s32 sp8;
    u16 sp20;
    u16 sp24;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r7;
    u32 temp_r0;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    s32 *temp_r6;
    u8 *arg0_in;
    Vec3 sp14;
    void * h0 = M2C_FIELD(arg0, void **, 0x48);
    temp_r0 = sub_DllKawaigari_00000CE8(h0);
    switch (temp_r0) {
    default:
        goto block_2;
    case 3:
        goto sw0_3;
    case 1:
        return 8;
    case 2:
        return 8;
    case 4:
        return 8;
    case 0:
        goto sw0_0;
    }
block_2:;
    goto block_14;
sw0_3:;
    u32 h3 = sub_DllKawaigari_00000CF0(M2C_FIELD(arg0, void **, 0x48));
    temp_r0_2 = h3;
    M2C_FIELD(arg0, s32 *, 0x58) = temp_r0_2;
    if (temp_r0_2 != 0) {
    } else {
        var_r4 = 0;
loop_11:;
        sub_DllKawaigari_0001DE80(arg0, var_r4, 0);
        var_r4 += 1;
        if (var_r4 < 7U) {
            goto loop_11;
        }
        sub_DllKawaigari_00000CA0(M2C_FIELD(arg0, s32 *, 0x48), 0, 0x10000B);
        sub_DllKawaigari_0001DC18(arg0, 0x24, 5);
    }
    return 8;
sw0_0:;
block_14:;
    temp_r0_3 = sub_DllKawaigari_00000630(M2C_FIELD(arg0, s32 *, 8), 0);
    if (sub_DllKawaigari_00000638(temp_r0_3) != 0) {
        u16 *sp20_at = &sp20;
        sub_DllKawaigari_00000650(temp_r0_3, sp20_at, &sp24);
        s32 h4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xc), s32 *, 0x38);
        sp8 = (s32) sp24;
        var_r4_2 = 0;
        temp_r7 = (u8)h4;
        do {
            temp_r6 = (s32 *)((u8 *)(&data_DllKawaigari_000E0FF0) + (var_r4_2 * 8));
            u8 * h1 = arg0;
            if (!(sub_DllKawaigari_00000C90(temp_r7, sp20, sp8, M2C_FIELD(temp_r6, s32 *, 4)) == 0)) {
                if (sub_DllKawaigari_00000CF8(M2C_FIELD(arg0, s32 *, 0x20), temp_r7, M2C_FIELD(temp_r6, s32 *, 4)) == 0) {
                } else {
                    sub_DllKawaigari_00000280(M2C_FIELD(arg0, s32 *, 0x20), temp_r7, M2C_FIELD(temp_r6, s32 *, 0), &sp14);
                    temp_r0_4 = (s32)(sp14.x - 25.0f) / 45;
                    if (temp_r0_4 < 1 || (u32) temp_r0_4 > 5U) {
                    } else {
                        temp_r0_5 = temp_r0_4 - 1;
                        M2C_FIELD(h1, s32 *, 0x80) = (s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_000E0FF0) + (var_r4_2 * 8))), s32 *, 0);
                        if (temp_r0_5 == 7) {
                            goto block_23;
                        }
                        M2C_FIELD(arg0, s8 *, 0x8E) = 0;
                        arg0_in = arg0;
                        Part1(arg0_in, temp_r0_5, M2C_FIELD(arg0_in, f32 *, 0xA0), sp20);
                        M2C_FIELD(arg0_in, u16 *, 0x86) = sp20;
                        goto block_27;
                    }
                }
            }
            var_r4_2 += 1;
        } while (var_r4_2 < 7U);
block_23:;
        if (IsZero_00000C90_0x89(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0xC), sp20, (s32) sp24)) {
            sub_DllKawaigari_00000C98(0x100018, 0, -1, 0);
            var_r4_3 = 0;
            do {
                sub_DllKawaigari_0001DE80(arg0, var_r4_3, 0);
                var_r4_3 += 1;
            } while (var_r4_3 < 7U);
            sub_DllKawaigari_00000CA0(M2C_FIELD(arg0, s32 *, 0x48), 0, 0x10000B);
            sub_DllKawaigari_0001DC18(arg0, 0x24, 5);
        }
    }
block_27:;
    return 0;
}
