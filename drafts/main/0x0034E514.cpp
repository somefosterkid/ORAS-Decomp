//@flags: fpreg
//! 0x0034E514 sub_main_0034E514
#include "types.h"
#include "Vec3.h"
#include "nw_gfx_SceneObject.h"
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


extern "C" s32 _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_003221E0(u8 *, u8 *);
extern "C" s32 sub_main_00322228(s32, u8 *);
extern "C" s32 sub_main_0034D964(u8 *, int, int);
extern "C" s32 sub_main_0034DC50(u8 *, f32);
extern "C" u8 *sub_main_004C8CE0(s32, int);
extern "C" u8 *sub_main_004C9138(...);








extern s32 data_005F3DC0;
extern s32 data_006173C0;

static inline void TwinHeld(s32 var_r1, u8 temp_r1, u8 * temp_r0_5, int kHeld)
{
    if (!(var_r1 == 0)) {
        temp_r1 = M2C_FIELD(temp_r0_5, u8 *, 0xFC);
        M2C_FIELD(temp_r0_5, u8 *, 0xFC) = (u8) (temp_r1 + (((u32) MULTU_HI(kHeld, temp_r1) >> 1) * -3) + 3);
    }
}

extern "C" void sub_main_0034E514(u8 * arg0, s16 arg1) {
    u8 *temp_r0_5;
    u8 *count;
    u8 *temp_r0_5_in_2;
    u8 *temp_r0_7_in;
    s32 sp0[3];
    s32 *var_r4;
    s32 temp_r0_2;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 *var_r4_in;
    s32 var_r1_2;
    s32 var_r4_2;
    s32 var_r6;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 **var_r7;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    s32 var_r1;
    u8 *temp_r0_7;
    temp_r0 = sub_main_004C9138(M2C_FIELD(arg0, s32 *, 8), 0x6E);
    u8 * arg0_in_2 = arg0;
    var_r4 = M2C_FIELD(temp_r0, s32 **, 0x14);
    var_r6 = 0;
    do {
        var_r4_in = var_r4;
        if ((u8 *)var_r4_in != (temp_r0 + 0x14)) {
            var_r7 = nw::ut::CheckedCastOrNull(((u8 **) ((s32 *)((u8 *)(var_r4) - 4))), &data_006173C0);
            var_r6 += 1;
            count = &M2C_FIELD(var_r7, u8 *, 0xB7);
            (*count) = (u8) (((*count) & 0xFE) | 1);
            var_r4 = *(s32 * *)var_r4;
        } else {
            break;
        }
    } while (var_r6 < 0x3E8);
    sub_main_0034D964(arg0_in_2, 0x6E, 1);
    sub_main_0034D964(arg0_in_2, 0x78, 1);
    var_r4_2 = 0;
    do {
        temp_r0_2 = M2C_FIELD(arg0_in_2, s32 *, 8);
        if (temp_r0_2 == 0) {
            sub_00126174(0, 0, 0);
        } else {
            temp_r0_3 = sub_main_004C9138(M2C_FIELD(arg0_in_2, s32 *, 8), *M2C_FIELD(((s32 *)((u8 *)(&data_005F3DC0) + (var_r4_2 * 0x34))), s32 **, 0));
            M2C_FIELD(temp_r0_3, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_3, u8 *, 0xB7) & 0xFE);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 0xE);
    s32 *sp0_at = sp0;
    M2C_FIELD(sp0_at, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    M2C_FIELD(arg0_in_2, M2C_UNK32 *, 0x18) = (M2C_UNK32) M2C_FIELD(sp0_at, M2C_UNK32 *, 8);
    M2C_UNK32 first1 = (M2C_UNK32) M2C_FIELD(sp0_at, M2C_UNK32 *, 0);
    M2C_UNK32 first2 = (M2C_UNK32) M2C_FIELD(sp0_at, M2C_UNK32 *, 4);
    M2C_FIELD(arg0_in_2, M2C_UNK32 *, 0x10) = first1;
    M2C_FIELD((arg0_in_2 + 0x10), M2C_UNK32 *, 4) = first2;
    M2C_FIELD(arg0_in_2, u16 *, 0x1C) = arg1;
    M2C_FIELD(arg0_in_2, u8 **, 0x30) = sub_main_004C9138(M2C_FIELD(arg0_in_2, s32 *, 8), *M2C_FIELD(((s32 *)((u8 *)(&data_005F3DC0) + (arg1 * 0x34))), s32 **, 0));
    M2C_FIELD(arg0_in_2, s16 *, 0x1E) = 0;
    M2C_FIELD(arg0_in_2, s16 *, 0x20) = 0;
    temp_r0_4 = sub_main_004C9138(M2C_FIELD(arg0_in_2, s32 *, 8), 0x78);
    sub_main_00322228(M2C_FIELD(temp_r0_4, s32 *, 0xC), temp_r0_4);
    sub_main_003221E0(M2C_FIELD(arg0_in_2, u8 **, 0x30), temp_r0_4);
    _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(sub_main_004C9138(M2C_FIELD(arg0_in_2, s32 *, 8), 0x78), arg0_in_2 + 0x10);
    M2C_FIELD(arg0_in_2, s32 *, 0x24) = 2;
    M2C_FIELD(arg0_in_2, f32 *, 0x28) = 0.0f;
    M2C_FIELD(arg0_in_2, f32 *, 0x2C) = 0.0f;
    temp_r0_5 = sub_main_004C8CE0(M2C_FIELD(arg0_in_2, s32 *, 8), 0x50);
    temp_r0_5_in_2 = temp_r0_5;
    u8 * arg0_in = arg0_in_2;
    u8 * arg2_2 = temp_r0_5_in_2;
    if (!(((u32) (M2C_FIELD(temp_r0_5, u8 *, 0xFC) * 0xAB) >> 9) == 1)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(temp_r0_5_in_2, u8 *, 0xFE) = (u8) (M2C_FIELD(temp_r0_5_in_2, u8 *, 0xFE) | var_r1);
    TwinHeld(var_r1, temp_r1, arg2_2, 2863311531);
    s32 (*fn)(u8 *, s32 *, s32) = M2C_FIELD(M2C_FIELD(temp_r0_5_in_2, u8 **, 0), s32 (**)(u8 *, s32 *, s32), 0x84);
    fn(temp_r0_5_in_2, 0x0, 0);
    temp_r0_6 = M2C_FIELD(((s32 *)((u8 *)(&data_005F3DC0) + (M2C_FIELD(arg0_in, u16 *, 0x1C) * 0x34))), s32 *, 0x1B);
    M2C_FIELD(temp_r0_5_in_2, s32 *, 0xD8) = temp_r0_6;
    M2C_FIELD(temp_r0_5_in_2, s32 *, 0xDC) = temp_r0_6;
    temp_r0_7 = sub_main_004C8CE0(M2C_FIELD(arg0_in, s32 *, 8), 0x52);
    if (!(((u32) (M2C_FIELD((temp_r0_7_in = temp_r0_7), u8 *, 0xFC) * 0xAB) >> 9) == 1)) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    {
        u8 *part = temp_r0_7_in + 0xFE;
        M2C_FIELD(part, u8 *, 0x0) = (u8) (M2C_FIELD(part, u8 *, 0x0) | var_r1_2);
    }
    if (!(var_r1_2 == 0)) {
        temp_r1_2 = M2C_FIELD(temp_r0_7_in, u8 *, 0xFC);
        M2C_FIELD(temp_r0_7_in, u8 *, 0xFC) = (u8) (temp_r1_2 + (((u32) MULTU_HI(0xAAAAAAAB, temp_r1_2) >> 1) * -3) + 3);
    }
    M2C_FIELD(M2C_FIELD(temp_r0_7_in, u8 **, 0), s32 (**)(u8 *, s32 *, s32), 0x84)(temp_r0_7_in, 0x0, 0);
    {
        u16 c99_0 = M2C_FIELD(arg0_in, u16 *, 0x1C);
        temp_r0_8 = M2C_FIELD(((s32 *)((u8 *)(&data_005F3DC0) + (c99_0 * 0x34))), s32 *, 0x1B);
    }
    M2C_FIELD(temp_r0_7_in, s32 *, 0xD8) = temp_r0_8;
    M2C_FIELD(temp_r0_7_in, s32 *, 0xDC) = temp_r0_8;
    sub_main_0034DC50(arg0_in, 1.0f);
}
