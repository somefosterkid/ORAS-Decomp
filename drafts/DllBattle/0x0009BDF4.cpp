//! DllBattle:0x0009BDF4 sub_DllBattle_0009BDF4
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
extern "C" s32 sub_DllBattle_000554C8(u8 *, int);
extern "C" s32 sub_DllBattle_00055618(u8 *);
extern "C" s32 sub_DllBattle_00063FB4(u8 *, s32);













extern u8 data_DllBattle_00002320;
extern s32 data_DllBattle_000DB130;

static __forceinline u8 * Value1(u8 *g_d6_1, u8 val_1) { u8 *r = ( u8 * ) ( & data_DllBattle_00002320 + ( ( * g_d6_1 ) * 0x1518 ) + ( val_1 * 0x168 ) ); return r; }
extern "C" void sub_DllBattle_0009BDF4(u8 *arg0, s32 arg1) {
    u8 **var_r0_2;
    u8 temp_r0_5;
    u8 **temp_r0_2;
    u8 **temp_r0;
    u8 temp_r0_8;
    u8 temp_r0_7;
    u8 temp_r0_6;
    u8 **var_r0;
    u8 temp_r0_4;
    u8 temp_r0_3_c;
    u8 temp_r0_3;
    u8 temp_r0_11;
    u8 temp_r0_10;
    u8 *temp_r1;
    s32 var_r5_3;
    s32 var_r5_2;
    s32 var_r5;
    void *temp_r6;
    s32 temp_r5_2;
    void *temp_r5;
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
        {
            {
                u8 *g_d6 = &M2C_FIELD(arg0, u8 *, 0xD6);
                u8 * rc = Value1(g_d6, M2C_FIELD(arg0, u8 *, 0xD7));
                temp_r1 = rc;
            }
        }
        const s32 &k = 0xB;
        const s32 &k_2 = 1;
        {
            u8 * ha = temp_r1 + 0x110;
            var_r0 = sub_DllBattle_00001718(var_r0, ha, k, temp_r5, (s32) *temp_r1, k_2);
        }
    }
    M2C_FIELD(arg0, u8 ***, 0xF0) = var_r0;
    sub_DllBattle_00000190();
    temp_r5_2 = sub_DllBattle_00000200();
    temp_r6 = M2C_FIELD(arg0, void **, 0xC);
    var_r0_2 = sub_DllBattle_000001E8(0x30, temp_r6);
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_DllBattle_000017A0(var_r0_2, temp_r6, temp_r5_2, 7, 0x5F);
    }
    M2C_FIELD(arg0, u8 ***, 0xEC) = var_r0_2;
    sub_DllBattle_00055618(arg0);
    sub_DllBattle_000554C8(arg0, 0);
    sub_DllBattle_000554C8(arg0, 1);
    sub_DllBattle_000554C8(arg0, 2);
    sub_DllBattle_000554C8(arg0, 3);
    sub_DllBattle_000554C8(arg0, 4);
    sub_DllBattle_000554C8(arg0, 5);
    var_r5 = 0;
    do {
        sub_DllBattle_000016E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), var_r5 + 0x51, 1, 1);
        sub_DllBattle_000015F8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DB130) + (var_r5 * 4))), s32 *, 0));
        var_r5 += 1;
    } while (var_r5 < 0xD);
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 0xD7);
    temp_r0_3_c = temp_r0_3;
    switch (temp_r0_3_c) {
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
        return;
        case 0:
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x44);
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x46);
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x48);
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4A);
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4C);
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4E);
        sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x50);
        temp_r0_4 = M2C_FIELD(arg0, u8 *, 0xD6);
        switch (temp_r0_4) {
            case 0:
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x42);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3E);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3C);
            return;
            case 1:
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3E);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x42);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x38);
            return;
sw0_1:
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x44);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x46);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x48);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4A);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4C);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4E);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x50);
            temp_r0_5 = M2C_FIELD(arg0, u8 *, 0xD6);
            if (temp_r0_5 != 0) {
                if (temp_r0_5 == 1) {
                    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3E);
                    return;
                }
                if (temp_r0_5 != 2) {
                    break;
                }
                case 2:
block_37:
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x40);
                return;
sw0_2:
                temp_r0_6 = M2C_FIELD(arg0, u8 *, 0xD6);
                if (!(temp_r0_6 == 0)) {
                    if (temp_r0_6 == 1) goto block_43;
                    if (temp_r0_6 != 2) {
                        break;
                    }
                    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x40);
                    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4A);
                    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4E);
                    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x50);
                    return;
                }
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x42);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3C);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3E);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x48);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x46);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4C);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x50);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4E);
                return;
block_43:
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3E);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x38);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x42);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4C);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x44);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x48);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4E);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x50);
                return;
sw0_3:
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x44);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x46);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x48);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4A);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4C);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4E);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x50);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3E);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x40);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x42);
                if (!(M2C_FIELD(arg0, u8 *, 0xD6) != 0)) {
                    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3C);
                }
                if (M2C_FIELD(arg0, u8 *, 0xD6) != 1) {
                    break;
                }
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x38);
                return;
sw0_4:
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x48);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4A);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4C);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4E);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x50);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3E);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x40);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x42);
                temp_r0_7 = M2C_FIELD(arg0, u8 *, 0xD6);
                if (!(temp_r0_7 == 0)) {
                    if (temp_r0_7 != 1) {
                        break;
                    }
                    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x38);
                    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x44);
                    return;
                }
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3C);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x46);
                return;
sw0_12:
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x48);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4A);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4C);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4E);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x50);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3E);
                goto block_70;
sw0_5:
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x44);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x46);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x48);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4A);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4C);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4E);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x50);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3C);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3A);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x38);
                temp_r0_8 = M2C_FIELD(arg0, u8 *, 0xD6);
                if (!(temp_r0_8 == 0)) {
                    if (temp_r0_8 != 1) {
                        break;
                    }
                    goto block_57;
                }
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3E);
                return;
            }
block_57:
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x42);
            return;
sw0_6:
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x44);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x46);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x48);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4A);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4C);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4E);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x50);
            if (!(M2C_FIELD(arg0, u8 *, 0xD6) == 0)) {
                {
                    u8 *g_d6 = &M2C_FIELD(arg0, u8 *, 0xD6);
                    if ((*g_d6) == 1) goto block_63;
                    if ((*g_d6) != 2) {
                        break;
                    }
                    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3C);
                    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3A);
                    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x38);
                    goto block_37;
                }
            }
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3C);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3A);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x38);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x42);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3E);
            return;
block_63:
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3C);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3A);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x38);
            goto block_68;
sw0_7:
sw0_13:
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x44);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x46);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x48);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4A);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4C);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3C);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3A);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x38);
            return;
sw0_9:
sw0_14:
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x44);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x46);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x48);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4A);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4C);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x4E);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x50);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3C);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3A);
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x38);
            temp_r0_10 = M2C_FIELD(arg0, u8 *, 0xD6);
            if (temp_r0_10 == 0) goto block_69;
            if (temp_r0_10 != 1) {
                if (temp_r0_10 != 2) {
                    break;
                }
block_68:
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3E);
                goto block_57;
block_69:
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x40);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3E);
                return;
            }
block_70:
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x40);
            goto block_57;
sw0_10:
            temp_r0_11 = M2C_FIELD(arg0, u8 *, 0xD6);
            switch (temp_r0_11) {
                case 0:
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x40);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3E);
                break;
                case 2:
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x42);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x3E);
                break;
                case 1:
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x42);
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), 0x40);
                break;
            }
            var_r5_2 = 0;
            do {
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DB130) + (var_r5_2 * 4))), s32 *, 0));
                var_r5_2 += 1;
            } while (var_r5_2 <= 2);
            var_r5_3 = 6;
            do {
                sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DB130) + (var_r5_3 * 4))), s32 *, 0));
                var_r5_3 += 1;
            } while (var_r5_3 <= 0xC);
            break;
        }
        return;
    }
}
