//! DllField:0x0009E3D4 sub_DllField_0009E3D4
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


extern "C" s32 sub_DllField_000001E0(...);
extern "C" s32 sub_DllField_000001E8(...);
extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00001410(...);
extern "C" s32 sub_DllField_000040B0(u8 **, int);
extern "C" s32 sub_DllField_000040C0(s32, int);
extern "C" s32 sub_DllField_000040C8(s32, s32, f32, f32, f32, f32);
extern "C" s32 sub_DllField_000040F8(...);
extern "C" u8 sub_DllField_00004C38(s32);
extern "C" s32 sub_DllField_00004C40(s32);
extern "C" s32 sub_DllField_00004C48(s32, u8 *);
extern "C" s32 sub_DllField_00004C50(s32, int);
extern "C" s32 sub_DllField_00004C58(...);
extern "C" s32 sub_DllField_00004C60(...);
extern "C" s32 sub_DllField_00004C68(s32);
extern "C" s32 sub_DllField_000881B8(u8 *, f32);
extern "C" s32 sub_DllField_00088FF4(u8 *, f32);
extern "C" s32 sub_DllField_0009F160(u8 *, u8 *, u8 *);
extern "C" s32 sub_DllField_0009FA74(u8 *, s32, s32, u8 **);




















extern s32 data_DllField_000F3270;
extern s32 data_DllField_000F32A8;
extern s32 data_DllField_00141690;
extern s32 data_DllField_00141FAC;

extern "C" void sub_DllField_0009E3D4(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4, u8 *arg5, s32 arg6) {
    u8 *arg0_c = arg0;
    s32 temp_r1_2;
    s32 var_r0_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r5;
    u32 var_r0;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_5;
    u8 **temp_r0;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *temp_sl;
    M2C_FIELD(arg0_c, u8 **, 0x1C) = arg5;
    M2C_FIELD(arg0_c, u8 **, 0x2C) = arg2;
    M2C_FIELD(arg0_c, u8 **, 0x14) = arg3;
    M2C_FIELD(arg0_c, u8 **, 0x28) = arg1;
    M2C_FIELD(arg0_c, s8 *, 0x20) = (s8) arg6;
    M2C_FIELD(arg0_c, s32 *, 0xA98) = 0;
    M2C_FIELD(arg0_c, u8 *, 0xAA8) = sub_DllField_00004C38(M2C_FIELD(M2C_FIELD(arg3, u8 **, 0x1C), s32 *, 0x28));
    M2C_FIELD(arg0_c, s32 *, 0x18) = arg4;
    s32 arg4_in = arg4;
    temp_sl = arg0_c + 0x1000 + 0x3A0;
    if (!(M2C_FIELD(arg0_c, u8 *, 0xAA8) == 0)) {
        if (!(sub_DllField_00004C40(arg4_in) != 0)) {
            M2C_FIELD(arg2, s8 *, 8) = 1;
            sub_DllField_00004C48(M2C_FIELD(arg0_c, s32 *, 0x18), arg2);
            sub_DllField_00004C50(M2C_FIELD(arg0_c, s32 *, 0x18), 1);
            M2C_FIELD(arg2, s8 *, 8) = 0;
        }
        sub_DllField_000881B8(temp_sl, 0.0f);
    } else {
        if (!(sub_DllField_00004C40(arg4_in) == 0)) {
            sub_DllField_000040C0(M2C_FIELD(arg0_c, s32 *, 0x18), 1);
        }
        sub_DllField_00088FF4(temp_sl, 0.0f);
    }
    sub_DllField_000040C8(M2C_FIELD(arg0_c, s32 *, 0x18), 0, 0.0f, 0.0f, 0.0f, 1.0f);
    sub_DllField_000040C8(M2C_FIELD(arg0_c, s32 *, 0x18), 1, 0.0f, 0.0f, 0.0f, 1.0f);
    M2C_FIELD(arg0_c, s32 *, 0x30) = (s32) M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), s32 *, 0x44);
    M2C_FIELD(arg0_c, u8 ***, 0x34) = (u8 **) M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), u8 ***, 0x48);
    if (!(M2C_FIELD(&data_DllField_00141690, s32 *, 0xC) & 1)) {
        if (sub_DllField_000001E0((s32 *)((u8 *)(&data_DllField_00141FAC) - 0x910)) == 0) {
            goto block_10;
        }
        {
            s32 *at = &M2C_FIELD(&data_DllField_00141FAC, s32 *, 0x14);
            *at = 0xDC;
        }
        sub_DllField_000001E8((s32 *)((u8 *)(&data_DllField_00141FAC) - 0x910));
    }
block_10:
    var_r4 = 0;
    do {
        sub_DllField_000040F8(M2C_FIELD(arg0_c, u8 ***, 0x34), var_r4, M2C_FIELD(((s32 *)((u8 *)(&data_DllField_00141FAC) + (var_r4 * 4))), s32 *, 0));
        var_r4 += 1;
    } while (var_r4 < 8U);
    M2C_FIELD(arg0_c, s32 *, 0xB68) = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x14), u8 **, 0x2C), s32 *, 0x10);
    u8 * arg8_1 = arg1;
    sub_DllField_0009F160(arg0_c, arg8_1, arg2);
    M2C_FIELD(arg0_c, s32 *, 0x84) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x88) = 0;
    var_r4_2 = 0;
    M2C_FIELD(arg0_c, s32 *, 0x8C) = 0;
    do {
        temp_r5 = M2C_FIELD(arg0_c, u8 **, 0x1C);
        var_r0 = var_r4_2;
        if (!(var_r4_2 < 2U)) {
            sub_DllField_00000330(0, 0, 0);
            var_r0 = 0;
        }
        temp_r1 = arg0_c + (var_r4_2 * 4);
        var_r4_2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0xAE4) = (s32) M2C_FIELD((temp_r5 + (var_r0 * 4)), s32 *, 0x4C);
    } while (var_r4_2 < 2U);
    M2C_FIELD(arg0_c, s16 *, 0xA94) = 0;
    M2C_FIELD(arg0_c, s16 *, 0xA92) = 0;
    sub_DllField_0009FA74(arg0_c, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg0_c, s32 *, 0x18), M2C_FIELD(arg0_c, u8 ***, 0x34));
    sub_DllField_000040B0(M2C_FIELD(arg0_c, u8 ***, 0x34), 0xF1);
    temp_r0 = M2C_FIELD(arg0_c, u8 ***, 0x34);
    M2C_FIELD(*temp_r0, s32 (**)(u8 **), 8)(temp_r0);
    if ((temp_r1_2 = M2C_FIELD(arg0_c, s32 *, 0x80)) != 0) {
        sub_DllField_00004C58(M2C_FIELD(arg0_c, u8 ***, 0x34), temp_r1_2);
block_18:
        {
            const s32 &jt1 = 0;
            var_r5 = jt1;
        }
loop_19:
        var_r4_3 = var_r5;
        if (!(var_r5 < 0x11)) {
            sub_DllField_00000330(0, 0, 0);
            var_r4_3 = 0;
        }
        if (M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F32A8) + (var_r4_3 * 4))), s32 *, 0) != 0) {
            goto block_27;
        }
    } else {
        var_r4_4 = 0;
        s32 h0 = (s32) M2C_FIELD(arg0_c, s32 *, 0x8C) <= 0;
        if (h0) {
            goto block_18;
        }
        do {
            sub_DllField_00004C58(M2C_FIELD(arg0_c, u8 ***, 0x34), M2C_FIELD((arg0_c + (var_r4_4 * 4)), s32 *, 0x60));
            var_r4_4 += 1;
        } while ((s32) M2C_FIELD(arg0_c, s32 *, 0x8C) > var_r4_4);
        goto block_18;
    }
    sub_DllField_00000330(0, 0, 0);
block_27:
    s32 * arg7_2 = ((s32 *)((u8 *)(&data_DllField_000F32A8) + (var_r4_3 * 4)));
    sub_DllField_00004C60(M2C_FIELD(arg0_c, u8 ***, 0x34), var_r5, M2C_FIELD(arg7_2, s32 *, 0));
    var_r5 += 1;
    if ((u32) var_r5 < 0x11U) {
        goto loop_19;
    }
    sub_DllField_00004C60(M2C_FIELD(arg0_c, u8 ***, 0x34), 0xE, 0);
    u8 * arg1_in = arg1;
    var_r4_5 = 0;
    do {
        sub_DllField_00001410(M2C_FIELD(arg0_c, u8 ***, 0x34), M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F3270) + (var_r4_5 * 4))), s32 *, 0), M2C_FIELD(arg0_c, s32 *, 0xAA4));
        var_r4_5 += 1;
    } while (var_r4_5 < 0xEU);
    sub_DllField_00001410(M2C_FIELD(arg0_c, u8 ***, 0x34), 0xB, M2C_FIELD(arg0_c, s32 *, 0xAAC));
    sub_DllField_00001410(M2C_FIELD(arg0_c, u8 ***, 0x34), 0xD, M2C_FIELD(arg0_c, s32 *, 0xAB4));
    M2C_FIELD(arg0_c, s8 *, 0xA90) = 1;
    M2C_FIELD(arg0_c, s8 *, 0xA91) = 1;
    M2C_FIELD(arg0_c, s32 *, 0xB70) = 0;
    M2C_FIELD((arg0_c + 0xB70), s32 *, 4) = 1;
    var_r0_2 = sub_DllField_000001F8(0x188, M2C_FIELD(arg1_in, void **, 4));
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_DllField_00004C68(var_r0_2);
    }
    M2C_FIELD(arg0_c, s32 *, 0xBC0) = var_r0_2;
    return;
}
