//@flags: fpreg
//! DllBattle:0x0007CD84 sub_DllBattle_0007CD84
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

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


extern "C" s32 sub_DllBattle_00000240(s32, int, s32, s32);
extern "C" s32 sub_DllBattle_00000578(s32, s32 *, int);
extern "C" s32 sub_DllBattle_00000DE8(s32, s32, f32);
extern "C" s32 sub_DllBattle_00000DF0(s32, s32, s32, f32);
extern "C" s32 sub_DllBattle_00000DF8(s32, s32, f32);
extern "C" s32 sub_DllBattle_00000E00(s32, s32, f32);

extern f32 data_DllBattle_000E0CD0[];
extern f32 data_DllBattle_000E31E0[];
extern f32 data_DllBattle_000E31F0[];
extern f32 data_DllBattle_000E3208[];
extern f32 data_DllBattle_000E3220[];

extern "C" void sub_DllBattle_0007CD84(s32 arg0, u8 *arg1, u8 *arg2) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    f32 var_s16;
    f32 var_s1;
    f32 var_s20;
    s32 temp_r6;
    s32 id;
    s32 res;
    s32 var_r5;
    temp_r6 = M2C_FIELD(arg2, s32 *, 0xC);
    sub_DllBattle_00000578(arg0, &sp0, 1);
    sub_DllBattle_00000578(arg0, &sp10, 1);
    sub_DllBattle_00000578(arg0, &sp8, 1);
    sub_DllBattle_00000578(arg0, &sp4, 1);
    sub_DllBattle_00000578(arg0, &sp18, 1);
    sub_DllBattle_00000578(arg0, &sp14, 1);
    sub_DllBattle_00000578(arg0, &spC, 1);
    id = sp0;
    if (id == 0) {
        id = 0xD0038;
        sp0 = id;
    }
    if (id == 0xD0261) {
        u16 t = M2C_FIELD(arg1, u16 *, 0x6E8);
        if (t == 1) {
            res = 0xD0264;
        } else if (t == 2) {
            res = 0xD0263;
        } else if (t == 3) {
            res = 0xD0262;
        } else if (t != 4) {
            res = 0xD0265;
        } else {
            res = id;
        }
    } else {
        res = id;
    }
    sp0 = res;
    const f32 k = 0.007874016f;
    if (!(sp14 >= 0)) {
        var_s16 = 0.5f;
        var_s1 = (f32) (sp14 + 0x7F) * 0.5f;
    } else {
        var_s16 = 1.0f;
        var_s1 = (f32) sp14;
    }
    f32 vC = (f32) spC * k;
    f32 fma0 = var_s1 * k; f32 scale = var_s16 + (fma0);
    f32 v4 = (f32) sp4 * k;
    f32 v8 = (f32) sp8 * k;
    M2C_FIELD((arg1 + (temp_r6 * 4)), s32 *, 0x49C) = res;
    s32 kind = sp18;
    var_r5 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0x158)(arg1);
    var_s20 = 0.0f;
    if (kind != 0) {
        switch (kind) {
        case 1:
            {
                var_r5 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0x158)(arg1);
            }
            break;
        case 2:
            {
                var_r5 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *, s32), 0x160)(arg1, 0);
            }
            break;
        }
        switch (M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), u32 (**)(u8 *), 0x64)(arg1)) {
        case 0:
            var_s20 = data_DllBattle_000E0CD0[var_r5];
            break;
        case 1:
            var_s20 = data_DllBattle_000E31E0[var_r5];
            break;
        case 2:
            var_s20 = data_DllBattle_000E31F0[var_r5];
            break;
        case 3:
            var_s20 = data_DllBattle_000E3208[var_r5];
            break;
        case 4:
            var_s20 = data_DllBattle_000E3220[var_r5];
            break;
        default:
            break;
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0xE0)(arg1) == 0) {
        s32 var_r3 = sp10;
        if (var_r3 == -1) {
            var_r3 = 0;
        }
        sub_DllBattle_00000240(sp0, 0, temp_r6, var_r3);
        sub_DllBattle_00000DF0(sp0, 0, temp_r6, v8);
        sub_DllBattle_00000E00(sp0, temp_r6, scale);
        sub_DllBattle_00000DF8(sp0, temp_r6, v4 + var_s20);
        sub_DllBattle_00000DE8(sp0, temp_r6, vC);
    }
}
