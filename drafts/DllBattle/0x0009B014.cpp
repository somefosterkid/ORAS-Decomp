//! DllBattle:0x0009B014 sub_DllBattle_0009B014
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllBattle_00000190(void);
extern "C" u8 **sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_00000200(void);
extern "C" s32 sub_DllBattle_000013C0(u8 **);
extern "C" s32 sub_DllBattle_000015E8(...);
extern "C" s32 sub_DllBattle_000015F8(...);
extern "C" s32 sub_DllBattle_000016E8(u8 *, s32, s32, int, int);
extern "C" u8 **sub_DllBattle_00001718(u8 **, u8 *, int, void *, s32, int);
extern "C" u8 **sub_DllBattle_000017A0(u8 **, void *, s32, int, int);
extern "C" s32 sub_DllBattle_0005598C(u8 *, int);
extern "C" s32 sub_DllBattle_00055ADC(u8 *);
extern "C" s32 sub_DllBattle_00063FB4(u8 *, s32);













extern u8 data_DllBattle_00000000;
extern s32 data_DllBattle_000DB110;

static __forceinline u8 * Value1(u8 val_1, u8 held1_1) { u8 *r = ( u8 * ) ( & data_DllBattle_00000000 + ( val_1 * 0x1158 ) + ( held1_1 * 0x128 ) ); return r; }
extern "C" void sub_DllBattle_0009B014(u8 *arg0, s32 arg1) {
    void *temp_r5;
    s32 temp_r5_2;
    void *temp_r6;
    s32 var_r5;
    s32 var_r5_2;
    u8 *temp_r1;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r0_7;
    u8 temp_r0_8;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **var_r0;
    u8 **var_r0_2;
    sub_DllBattle_00063FB4(arg0 + 0xD4, arg1);
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0xF0);
    if (!(temp_r0 == 0)) {
        sub_DllBattle_000013C0(temp_r0);
        _ZdlPv();
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0xEC);
    if (!(temp_r0_2 == 0)) {
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 4)(temp_r0_2);
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0xC);
    var_r0 = sub_DllBattle_000001E8(0x38, temp_r5);
    if (!(var_r0 == 0)) {
        u8 held1 = M2C_FIELD(arg0, u8 *, 0xD7);
        temp_r1 = Value1(M2C_FIELD(arg0, u8 *, 0xD6), held1);
        var_r0 = sub_DllBattle_00001718(var_r0, temp_r1 + 0xE0, 9, temp_r5, (s32) *temp_r1, 1);
    }
    M2C_FIELD(arg0, u8 ***, 0xF0) = var_r0;
    sub_DllBattle_00000190();
    {
        s32 rc = sub_DllBattle_00000200();
        temp_r5_2 = rc;
    }
    temp_r6 = M2C_FIELD(arg0, void **, 0xC);
    const s32 &k = 0x30;
    var_r0_2 = sub_DllBattle_000001E8(k, temp_r6);
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_DllBattle_000017A0(var_r0_2, temp_r6, temp_r5_2, 5, 0x41);
    }
    M2C_FIELD(arg0, u8 ***, 0xEC) = var_r0_2;
    sub_DllBattle_00055ADC(arg0);
    sub_DllBattle_0005598C(arg0, 0);
    sub_DllBattle_0005598C(arg0, 1);
    sub_DllBattle_0005598C(arg0, 2);
    sub_DllBattle_0005598C(arg0, 3);
    var_r5 = 0;
    do {
        sub_DllBattle_000016E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), var_r5 + 0x38, 1, 1);
        sub_DllBattle_000015F8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DB110) + (var_r5 * 4))), s32 *, 0));
        var_r5 += 1;
    } while (var_r5 < 8);
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 0xD7);
    switch (temp_r0_3) {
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
    case 12:
        goto sw0_12;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 13:
        goto sw0_13;
    case 9:
        goto sw0_9;
    case 14:
        goto sw0_14;
    case 10:
        goto sw0_10;
    default:
        goto block_12;
    }
block_12:
    return;
sw0_0:
sw0_1:
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x30);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x36);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x32);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x34);
    temp_r0_4 = M2C_FIELD(arg0, u8 *, 0xD6);
    if (!(temp_r0_4 == 0)) {
        if (temp_r0_4 != 1) {
            goto block_55;
        }
        goto block_32;
    }
block_31:
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x2E);
    return;
block_32:
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x2C);
    return;
sw0_2:
    temp_r0_5 = M2C_FIELD(arg0, u8 *, 0xD6);
    if (!(temp_r0_5 == 0)) {
        if (temp_r0_5 != 1) {
            goto block_55;
        }
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x2C);
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x36);
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x34);
        return;
    }
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x2E);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x36);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x32);
    return;
sw0_3:
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x30);
sw0_4:
sw0_12:
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x36);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x32);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x34);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x2C);
    goto block_31;
sw0_5:
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x30);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x36);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x32);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x34);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x2A);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x28);
    return;
sw0_6:
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x30);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x36);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x32);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x34);
    temp_r0_6 = M2C_FIELD(arg0, u8 *, 0xD6);
    if (!(temp_r0_6 == 0)) {
        if (temp_r0_6 != 1) {
            goto block_55;
        }
        goto block_47;
sw0_7:
sw0_13:
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x30);
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x32);
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x34);
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x2A);
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x28);
        return;
sw0_9:
sw0_14:
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x30);
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x36);
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x32);
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x34);
        temp_r0_7 = M2C_FIELD(arg0, u8 *, 0xD6);
        switch (temp_r0_7) {
        case 0:
            goto block_47;
        case 1:
            break;
        default:
            goto block_55;
        }
    }
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x2A);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x28);
    goto block_31;
block_47:
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x2A);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x28);
    goto block_32;
sw0_10:
    temp_r0_8 = M2C_FIELD(arg0, u8 *, 0xD6);
    if (!(temp_r0_8 == 0)) {
        if (temp_r0_8 != 1) {
            goto block_53;
        }
        goto block_52;
    }
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x2C);
    goto block_53;
block_52:
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x2E);
block_53:
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x28);
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x2A);
    var_r5_2 = 4;
    do {
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DB110) + (var_r5_2 * 4))), s32 *, 0));
        var_r5_2 += 1;
    } while (var_r5_2 <= 7);
block_55:
    return;
}
