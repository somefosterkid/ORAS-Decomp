//! DllBattle:0x0009A1B4 sub_DllBattle_0009A1B4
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
extern "C" s32 sub_DllBattle_00055E04(u8 *, int);
extern "C" s32 sub_DllBattle_00055F54(u8 *);
extern "C" s32 sub_DllBattle_00063FB4(u8 *, s32);













extern s32 data_DllBattle_00006268;
extern s32 data_DllBattle_000DB164;

//! DllBattle:0x0009A1B4 sub_DllBattle_0009A1B4
extern "C" void sub_DllBattle_0009A1B4(u8 *arg0, s32 arg1) {
    u8 *arg0_c2 = arg0;
    u8 *arg0_c = arg0_c2;
    void *temp_r5;
    void *temp_r5_c;
    s32 temp_r5_2;
    s32 temp_r5_2_c;
    void *temp_r6;
    void *temp_r6_c;
    s32 var_r5;
    s32 var_r5_2;
    u8 *temp_r1;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r0_7;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **var_r0;
    u8 **var_r0_2;
    s32 arg1_t60 = arg1;
    sub_DllBattle_00063FB4(arg0_c + 0xD4, arg1_t60);
    temp_r0 = M2C_FIELD(arg0_c, u8 ***, 0xF0);
    if (!(temp_r0 == 0)) {
        sub_DllBattle_000013C0(temp_r0);
        _ZdlPv();
    }
    temp_r0_2 = M2C_FIELD(arg0_c, u8 ***, 0xEC);
    if (!(temp_r0_2 == 0)) {
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 4)(temp_r0_2);
    }
    temp_r5 = M2C_FIELD(arg0_c, void **, 0xC);
    temp_r5_c = temp_r5;
    var_r0 = sub_DllBattle_000001E8(0x38, temp_r5_c);
    if (!(var_r0 == 0)) {
        s32* p_data_DllBattle_0000626864 = &data_DllBattle_00006268;
        {
            u8 *g_d7 = &M2C_FIELD(arg0_c, u8 *, 0xD7);
            temp_r1 = (u8 *)((s32 *)((u8 *)(&(*p_data_DllBattle_0000626864)) + ((*g_d7) * 0x128)));
            {
                u8 * ha = temp_r1 + 0xE0;
                var_r0 = sub_DllBattle_00001718(var_r0, ha, 9, temp_r5_c, (s32) *temp_r1, 1);
            }
        }
    }
    {
        u8 ***at_0 = &M2C_FIELD(arg0_c, u8 ***, 0xF0);
        *at_0 = var_r0;
    }
    sub_DllBattle_00000190();
    temp_r5_2 = sub_DllBattle_00000200();
    temp_r6 = M2C_FIELD(arg0_c, void **, 0xC);
    temp_r6_c = temp_r6;
    temp_r5_2_c = temp_r5_2;
    var_r0_2 = sub_DllBattle_000001E8(0x30, temp_r6_c);
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_DllBattle_000017A0(var_r0_2, temp_r6_c, temp_r5_2_c, 7, 0x41);
    }
    M2C_FIELD(arg0_c, u8 ***, 0xEC) = var_r0_2;
    sub_DllBattle_00055F54(arg0_c);
    sub_DllBattle_00055E04(arg0_c, 0);
    sub_DllBattle_00055E04(arg0_c, 1);
    sub_DllBattle_00055E04(arg0_c, 2);
    sub_DllBattle_00055E04(arg0_c, 3);
    sub_DllBattle_00055E04(arg0_c, 4);
    sub_DllBattle_00055E04(arg0_c, 5);
    var_r5 = 0;
    do {
        sub_DllBattle_000016E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), var_r5 + 0x33, 1, 1);
        sub_DllBattle_000015F8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DB164) + (var_r5 * 4))), s32 *, 0));
        var_r5 += 1;
    } while (var_r5 < 0xD);
    temp_r0_3 = M2C_FIELD(arg0_c, u8 *, 0xD7);
    switch (temp_r0_3) {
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
    case 9:
        goto sw0_9;
    case 13:
        goto sw0_13;
    case 14:
        goto sw0_14;
    case 10:
        goto sw0_10;
    default:
        return;
    case 0:
        sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 8);
        sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x38);
        sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xC);
        sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x3C);
        sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xE);
        sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xA);
        sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x3A);
        temp_r0_4 = M2C_FIELD(arg0_c, u8 *, 0xD6);
        switch (temp_r0_4) {
        case 0:
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x50);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x4C);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x4A);
            return;
        case 1:
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x4C);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x50);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x46);
            return;
sw0_1:
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 8);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x38);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xC);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x3C);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xE);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xA);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x3A);
            temp_r0_5 = M2C_FIELD(arg0_c, u8 *, 0xD6);
            if (!(temp_r0_5 == 0)) {
                if (temp_r0_5 != 1) {
                } else {
                    goto block_40;
                }
                if (temp_r0_5 != 2) {
                    break;
                }
                sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x4E);
                return;
            }
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x50);
            return;
        case 2:
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x4E);
            return;
block_40:
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x4C);
            return;
sw0_2:
            temp_r0_6 = M2C_FIELD(arg0_c, u8 *, 0xD6);
            if (!(temp_r0_6 == 0)) {
                if (temp_r0_6 == 1) {
                    goto block_46;
                }
                if (temp_r0_6 != 2) {
                    break;
                }
                sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x4E);
                sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x3C);
                sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xA);
                sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x3A);
                return;
            }
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x50);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xC);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xA);
            return;
block_46:
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x4C);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xE);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x3A);
            return;
sw0_3:
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 8);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x38);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xC);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x3C);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xE);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xA);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x3A);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x4C);
            goto block_54;
sw0_4:
sw0_12:
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x3C);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xA);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x3A);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x4E);
            return;
sw0_5:
sw0_6:
sw0_7:
sw0_9:
sw0_13:
sw0_14:
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 8);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x38);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xC);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x3C);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xE);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0xA);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x3A);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x4A);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x48);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x46);
            temp_r0_7 = M2C_FIELD(arg0_c, u8 *, 0xD6);
            if (!(temp_r0_7 == 0)) {
                if (temp_r0_7 == 1) {
                    goto block_54;
                }
                if (temp_r0_7 != 2) {
                    break;
                }
                sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x4C);
                s32 val = M2C_FIELD(arg0_c, s32 *, 0xE4);
                sub_DllBattle_000015E8(arg0_c + 4, val, 0x50);
                return;
            }
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x4E);
            goto block_40;
block_54:
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x4E);
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), 0x50);
            return;
sw0_10:
            var_r5_2 = 0;
            goto loop_58;
loop_56:
            if (!(var_r5_2 != 4)) {
                var_r5_2 = 5;
                goto loop_56;
            }
loop_58:
            sub_DllBattle_000015E8(arg0_c + 4, M2C_FIELD(arg0_c, s32 *, 0xE4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DB164) + (var_r5_2 * 4))), s32 *, 0));
            var_r5_2 += 1;
            if (var_r5_2 < 0xD) {
                goto loop_56;
            }
            break;
        }
        return;
    }
}
