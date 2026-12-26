//! DllField:0x000D0F34 sub_DllField_000D0F34
#include "types.h"
struct Unk_DllBattle_Obj8;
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
extern "C" u8 * sub_DllField_000E5D98(const void *);


extern "C" u8 **sub_DllField_000001F8(u32 size, void* heap);
extern "C" u8 **sub_DllField_00000278(int);
extern "C" u8 **sub_DllField_00000280(u8 **, u8 **);
extern "C" u8 **sub_DllField_00000380(u8 **, s32);
extern "C" s32 sub_DllField_00000390(...);
extern "C" s32 sub_DllField_00000398(u8 **, int);
extern "C" s32 sub_DllField_000003D0(s32, int);
extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" u8 **sub_DllField_00000560(s32, int, int, int, int);
extern "C" s32 sub_DllField_00000600(s32);
extern "C" s32 sub_DllField_00000608(s32);
extern "C" s32 sub_DllField_00000B28(...);
extern "C" s32 sub_DllField_000011B8(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllField_00001318(...);
extern "C" s32 sub_DllField_00001358(void* data, s8 *);
extern "C" s32 sub_DllField_000016F0(Unk_DllBattle_Obj8 *, int);
extern "C" s32 sub_DllField_00001988(...);
extern "C" s32 sub_DllField_00003990(Unk_DllBattle_Obj8 *, int);
extern "C" s32 sub_DllField_000039C8(...);
extern "C" s32 sub_DllField_00003AE8(s32);
extern "C" s32 sub_DllField_00003AF0(s32, int);
extern "C" s32 sub_DllField_00003BD8(...);
extern "C" s32 sub_DllField_00003C68(Unk_DllBattle_Obj8 *, int);
extern "C" s32 sub_DllField_00003DA8(s32, int, int);
extern "C" s32 sub_DllField_00003DC8(void);
extern "C" s32 sub_DllField_00003DD0(...);
extern "C" s32 sub_DllField_00003F10(...);
extern "C" u8 **sub_DllField_000056B0(u8 **, u8 **, s32, int, s32, int);
extern "C" s32 sub_DllField_00005800(s32, u8 *);
extern "C" s32 sub_DllField_00005808(...);
extern "C" s32 sub_DllField_00005830(u8 **, u8 **, s32, int);
extern "C" s32 sub_DllField_00005838(u8 **);
extern "C" s32 sub_DllField_00005840(u8 **, u8 **, int);
extern "C" s32 sub_DllField_00005848(u8 **, int);
extern "C" s8 sub_DllField_0006B030(u8 *);
extern "C" s32 sub_DllField_0006B1C8(u8 *, u8);
extern "C" s32 sub_DllField_0006B670(u8 *, int);
extern "C" s32 sub_DllField_0006B97C(u8 *);
extern "C" s32 sub_DllField_0006BA40(u8 *);
extern "C" s32 sub_DllField_0006CF78(u8 *, int, u8, u8, int);
extern "C" s32 sub_DllField_0006D1EC(...);
extern "C" s32 sub_DllField_0006D3FC(u8 *, int);
extern "C" s32 sub_DllField_0006D594(u8 *, int, int, int);
extern "C" s32 sub_DllField_0007EC60(u8 *);
extern "C" s32 sub_DllField_0007ED84(u8 *);
extern "C" s32 sub_DllField_0008886C(u8 *);
extern "C" s32 sub_DllField_000CB960(u8 *);
extern "C" s32 sub_DllField_000CD588(u8 *);
extern "C" s32 sub_DllField_000CDB60(u8 *);
extern "C" s32 sub_DllField_000D9EA0(u8 *);
extern "C" s32 sub_DllField_000D9EAC(u8 *);



















































extern s32 data_DllField_000F95B8;
extern s32 data_DllField_000F9988;
extern s32 data_DllField_000FAB48;
extern s32 data_DllField_00142320;

static __forceinline u8 ** Step1(u8 *arg0, s32 temp_r6, s32 temp_r5, u8 **var_r0, const s32 &k_5) {
    const s32 &k_6 = 0xC4000;
    const s32 &k_7 = 0xED;
    const s32 &k_8 = 0;
    M2C_FIELD(arg0, u8 ***, 0x38) = sub_DllField_00000560(temp_r5, k_7, k_6, k_5, k_8);
    M2C_FIELD(arg0, u8 ***, 0x3C) = sub_DllField_00000560(temp_r6, 0xEE, 0x2F8000, 0, 0);
    {
        u8 ** rc = sub_DllField_000001F8(0xC, M2C_FIELD(arg0, u8 ***, 0x38));
        var_r0 = rc;
    }
    return var_r0;
}
static __forceinline void Piece1(u8 *arg0, s32 val1) { M2C_FIELD ( arg0 , s8 * , 0xC1 ) = 0 ; M2C_FIELD ( arg0 , s32 * , 0xA0 ) = val1 ; }
static __forceinline void Piece2(u8 *arg0_in_2, s32 val2, s32 val2_1) { M2C_FIELD ( arg0_in_2 , s8 * , 0xC1 ) = val2 ; M2C_FIELD ( arg0_in_2 , s32 * , 0xA0 ) = val2_1 ; }
extern "C" s32 sub_DllField_000D0F34(u8 *arg0, s32 arg1) {
    s32 h2 = 0;
    s32 h1 = 0;
    u8 * h0 = arg0;
    s32 sp40;
    void *spC;
    s8 sp10[40];
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5_2;
    Unk_DllBattle_Obj8 *temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r6;
    s32 temp_r5;
    s32 var_r5;
    s32 var_r5_3;
    s8 temp_r6_3;
    u32 temp_r0;
    u32 var_r5_2;
    u8 temp_r1;
    u8 var_r3;
    u8 **temp_r0_4;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r6_2;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 *temp_r0_8;
    s32 *temp_r6_4;
    {
        u32 rc = M2C_FIELD(arg0, u32 *, 4);
        temp_r0 = rc;
    }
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
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    default:
        goto block_2;
    }
block_2:
    goto block_78;
sw0_0:
    {
        s32 rc = sub_DllField_000D9EA0(arg0);
        temp_r5 = rc;
    }
    temp_r6 = sub_DllField_000D9EAC(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(sub_DllField_000E5D98(M2C_FIELD(arg0, u8 **, 0x1C)), s32 *, 0xAE8);
    const s32 &k_5 = 0;
    var_r0 = Step1(arg0, temp_r6, temp_r5, var_r0, k_5);
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00000280(var_r0, M2C_FIELD(arg0, u8 ***, 0x38));
    }
    M2C_FIELD(arg0, u8 ***, 0x40) = var_r0;
    var_r0_2 = sub_DllField_000001F8(0xC, M2C_FIELD(arg0, u8 ***, 0x3C));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllField_00000280(var_r0_2, M2C_FIELD(arg0, u8 ***, 0x3C));
    }
    M2C_FIELD(arg0, u8 ***, 0x44) = var_r0_2;
    temp_r5_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 *, 0x24);
    temp_r0_2 = sub_DllField_00000608(temp_r5_2);
    M2C_FIELD(arg0, s32 *, 0xD8) = temp_r0_2;
    sub_DllField_00003DA8(temp_r0_2, 0, 8);
    sub_DllField_00005800(M2C_FIELD(arg0, s32 *, 0xD8), arg0 + 0x28);
    sub_DllField_00003AE8(M2C_FIELD(arg0, s32 *, 0xD8));
    if (!(sub_DllField_00000600(temp_r5_2) != 0)) {
        sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0xD8), 1);
    }
    sub_DllField_00005808(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), u8 **, 0x1C), s32 *, 0x1EC), arg0 + 0x28);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x174) = arg0;
    M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
    if (!(M2C_FIELD(arg0, u8 *, 0x80) == 4)) {
        sub_DllField_00003F10(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), u8 **, 0x1C), s32 *, 0x1F0));
sw0_1:
    }
    temp_r0_3 = sub_DllField_0008886C(M2C_FIELD(arg0, u8 **, 0x1C));
    spC = (void *) (temp_r0_3);
    temp_r6_2 = sub_DllField_00000278(0xC);
    sp10[0] = 0x10;
    M2C_FIELD(sp10, s32 *, 0x4) = 0;
    sp10[12] = 0;
    M2C_FIELD(sp10, s32 *, 0x10) = 0;
    M2C_FIELD(sp10, u8 ** *, 0x18) = 0;
    M2C_FIELD(sp10, s32 *, 0x1C) = 0;
    M2C_FIELD(sp10, u8 * *, 0x20) = 0;
    M2C_FIELD(sp10, s32 *, 0x24) = 0;
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x38);
    sub_DllField_00001988(temp_r0_3, M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 0x34)(temp_r0_4), 0x18, 0);
    var_r5 = 0;
    do {
        M2C_FIELD(sp10, s32 *, 0x4) = M2C_FIELD((&data_DllField_000F95B8 + (var_r5 * 4)), s32 *, 0);
        sp10[12] = 1;
        {
            s32 *at = &M2C_FIELD(sp10, s32 *, 0x8);
            *at = M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F95B8) + 8) + var_r5), s32 *, 0);
        }
        M2C_FIELD(sp10, s32 *, 0x10) = M2C_FIELD(*temp_r6_2, s32 (**)(u8 **), 0x34)(temp_r6_2);
        M2C_FIELD(sp10, u8 ** *, 0x14) = temp_r6_2;
        M2C_FIELD(sp10, u8 * *, 0x20) = arg0 + (var_r5 * 4) + 0x60;
        M2C_FIELD(sp10, u8 ** *, 0x18) = M2C_FIELD(arg0, u8 ***, 0x3C);
        M2C_FIELD(sp10, s32 *, 0x1C) = 0x80;
        if (!(sub_DllField_00001358(spC, &sp10[0]) != 0)) {
            sub_DllField_00000420(0, 0, 0);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
sw0_2:
    if (sub_DllField_000CB960(arg0) != 0) {
        sub_DllField_0007EC60(arg0);
        if (!(M2C_FIELD(arg0, u8 *, 0x80) != 3)) {
            if (sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 1) == 0) {
                goto block_36;
            }
        }
        if (!(M2C_FIELD(arg0, u8 *, 0x80) != 1)) {
            if (sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 0) == 0) {
                goto block_36;
            }
        }
        if (!(M2C_FIELD(arg0, u8 *, 0x80) != 2)) {
            if (sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 2) == 0) {
                goto block_36;
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x80) == 0) {
block_36:
            sub_DllField_0006BA40(arg0);
        }
        if (!(M2C_FIELD(arg0, u8 *, 0x119) == 0)) {
            var_r3 = 1;
        } else {
            var_r3 = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x119) = var_r3;
        sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x70), 0xA5, var_r3);
        M2C_FIELD(arg0, s8 *, 0x11A) = 0;
        M2C_FIELD(arg0, s16 *, 0x11C) = 0;
        if (!(M2C_FIELD(arg0, u8 *, 0x80) == 0)) {
            if (sub_DllField_0006B670(arg0, 1) != M2C_FIELD(arg0, u8 *, 0x80)) {
                goto block_43;
            }
        }
        const s32 &k = 0x4C;
        const u32 &k_2 = 0U;
        sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x70), k, k_2);
        const s32 &k_4 = 0x49;
        s32 val = M2C_FIELD(arg0, s32 *, 0x70);
        sub_DllField_0006D1EC(arg0, val, k_4, h2);
block_43:
        temp_r6_3 = M2C_FIELD(arg0, s8 *, 0x9C);
        if (!(temp_r6_3 != 1)) {
            var_r5_2 = 0;
        } else {
            u8 temp_r0_5;
            temp_r0_5 = M2C_FIELD(arg0, u8 *, 0x80);
            if (!(temp_r0_5 == 4)) {
                if (temp_r0_5 == 5) {
                    goto block_48;
                }
            } else {
block_48:
                goto block_58;
            }
            if (!(temp_r0_5 == 6)) {
                if (temp_r0_5 == 7) {
                    goto block_52;
                }
            } else {
block_52:
                goto block_58;
            }
            goto block_59;
        }
loop_54:
        sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x74), M2C_FIELD((&data_DllField_000FAB48 + (var_r5_2 * 4)), s32 *, 0), temp_r6_3);
        var_r5_2 += 1;
        if (var_r5_2 < 4U) {
            goto loop_54;
        }
        M2C_FIELD(arg0, s8 *, 0x9C) = temp_r6_3;
        u8 * arg0_in_4 = arg0;
        temp_r5_3 = M2C_FIELD(arg0_in_4, Unk_DllBattle_Obj8 **, 0x70);
        if (!(sub_DllField_000016F0(temp_r5_3, 1) == 0)) {
            sub_DllField_00003990(temp_r5_3, 1);
        }
        sub_DllField_000011B8(temp_r5_3, 1, 1);
        const s32 &k_10 = 1;
        sub_DllField_00003C68(temp_r5_3, k_10);
        const s32 &k_11 = 1;
        sub_DllField_00001318(temp_r5_3, k_11);
        goto block_59;
block_58:
        sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x70), 0x43, 0U);
block_59:
        if (M2C_FIELD(arg0, u8 *, 0x80) == 8) {
            sub_DllField_0006B97C(arg0);
        }
        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
sw0_3:
        temp_r5_4 = sub_DllField_0008886C(M2C_FIELD(arg0, u8 **, 0x1C));
        var_r0_3 = sub_DllField_000001F8(0x24, M2C_FIELD(arg0, u8 ***, 0x38));
        if (!(var_r0_3 == 0)) {
            var_r0_3 = sub_DllField_000056B0(var_r0_3, M2C_FIELD(arg0, u8 ***, 0x38), M2C_FIELD((arg0 + 0x38), s32 *, 4), 2, temp_r5_4, 0);
        }
        M2C_FIELD(arg0, u8 ***, 0x10C) = var_r0_3;
        sub_DllField_000CDB60(arg0);
        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
sw0_4:
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x10C);
        const s32 &k_9 = 0;
        temp_r5_5 = M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32), 0xC)(temp_r0_6, k_9);
        temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x10C);
        const s32 &k_3 = 1;
        if (!(M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32), 0xC)(temp_r0_7, k_3) & temp_r5_5)) {
            goto block_78;
        }
        if (!(!(M2C_FIELD(arg0, u8 *, 0x81) & 4))) {
            if (sub_DllField_00000B28(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), u8 **, 0x1C), s32 *, 0x14)) == 0) {
                goto block_71;
            }
            sub_DllField_000039C8(M2C_FIELD(arg0, u8 ***, 0x10C), 0, sub_DllField_000003D0(M2C_FIELD(arg0, s32 *, 0x70), 0x86), 0, h2);
            const s32 &k_12 = 1;
            sub_DllField_000039C8(M2C_FIELD(arg0, u8 ***, 0x10C), k_12, sub_DllField_000003D0(M2C_FIELD(arg0, s32 *, 0x70), 0x82), h1, 0);
        }
block_71:
        s32 h4 = M2C_FIELD(arg0, u32 *, 4) + 1;
        M2C_FIELD(arg0, u32 *, 4) = (u32) (h4);
sw0_5:
        var_r0_4 = sub_DllField_000001F8(0x18, M2C_FIELD(arg0, u8 ***, 0x38));
        if (var_r0_4 != 0) {
            var_r0_4 = sub_DllField_00000380(var_r0_4, M2C_FIELD(arg0, s32 *, 0x34));
        }
        M2C_FIELD(arg0, u8 ***, 0x110) = var_r0_4;
        u8 ** h3 = M2C_FIELD(arg0, u8 ***, 0x38);
        sub_DllField_00005830(var_r0_4, h3, M2C_FIELD((arg0 + 0x38), s32 *, 4), 0x10);
        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
sw0_6:
        if (sub_DllField_00005838(M2C_FIELD(arg0, u8 ***, 0x110)) == 0) {
            goto block_79;
        }
    }
block_78:
    return 0;
block_79:
    sub_DllField_00005840(M2C_FIELD(arg0, u8 ***, 0x110), M2C_FIELD(arg0, u8 ***, 0x44), 1);
    sub_DllField_00000390(M2C_FIELD(arg0, u8 ***, 0x110), &data_DllField_00142320, 1);
    sub_DllField_00005848(M2C_FIELD(arg0, u8 ***, 0x110), 0xB);
    sub_DllField_00000398(M2C_FIELD(arg0, u8 ***, 0x110), 1);
    M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
sw0_7:
    sub_DllField_000CD588(arg0);
    var_r5_3 = 0;
    do {
        temp_r6_4 = (s32 *)((u8 *)&data_DllField_000F9988 + (var_r5_3 * 0x18));
        sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(temp_r6_4, s32 *, 0x10), 0U);
        sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(temp_r6_4, s32 *, 8), 0U);
        var_r5_3 += 1;
    } while (var_r5_3 < 6);
    sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x70), 0x9A, 0U);
    sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x70), 0x7D, 0U);
    if (!((u8) M2C_FIELD(arg0, s8 *, 0x9C) == 1)) {
        temp_r0_8 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), u8 **, 0x1C);
        if (M2C_FIELD(temp_r0_8, u8 *, 0x1F4) == 0) {
            goto block_94;
        }
        if (M2C_FIELD(arg0, u8 *, 0x80) == 3) {
            goto block_98;
        }
        goto block_99;
    }
    sub_DllField_0007ED84(arg0);
    if (!(M2C_FIELD(h0, u8 *, 0x80) != 3)) {
        if (sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(h0, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 1) == 0) {
            goto block_92;
        }
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x80) != 1)) {
        if (sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 0) == 0) {
            goto block_92;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x80) == 2) {
        if (sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 2) != 0) {
            goto block_93;
        }
block_92:
        u8 *part = arg0 + 0x80;
        sub_DllField_0006CF78(arg0, 1, M2C_FIELD(part, u8 *, 0x0), M2C_FIELD(part, u8 *, 0x0), 0);
        Piece1(arg0, 3);
    }
block_93:
    sub_DllField_0006D3FC(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0xCC) = 0x2B;
    goto block_105;
block_94:
    M2C_FIELD(temp_r0_8, u8 *, 0x1F4) = 1U;
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x80);
    if (!((u32) (temp_r1 - 4) < 4U)) {
        if (temp_r1 == 8) {
            goto block_97;
        }
        u8 * arg0_in_2 = h0;
        sub_DllField_0006CF78(arg0_in_2, 1, temp_r1, temp_r1, 0);
        Piece2(arg0_in_2, 0, 3);
        M2C_FIELD(arg0_in_2, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0_in_2, s8 *, 0xCC) = 0x30;
    } else {
block_97:
        sub_DllField_0006B1C8(arg0, M2C_FIELD(arg0, u8 *, 0x80));
        M2C_FIELD(arg0, s32 *, 0xA0) = 0x1F;
        u8 * arg0_in_3 = arg0;
        M2C_FIELD(arg0_in_3, s8 *, 0xCD) = sub_DllField_0006B030(arg0_in_3);
        M2C_FIELD(arg0, s8 *, 0xCC) = 0x32;
        goto block_105;
block_98:
        if (sub_DllField_00003BD8(M2C_FIELD(temp_r0_8, s32 *, 0) + 0x3400 + 0x18, 1) != 0) {
block_99:
            if (!(M2C_FIELD(arg0, u8 *, 0x80) != 1)) {
                if (sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 0) == 0) {
                    goto block_104;
                }
            }
            if (!(M2C_FIELD(arg0, u8 *, 0x80) != 2)) {
                if (sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 2) == 0) {
                    goto block_104;
                }
            }
            goto block_97;
        }
block_104:
        u8 * arg0_in = arg0;
        sub_DllField_0006CF78(arg0_in, 1, M2C_FIELD(arg0_in, u8 *, 0x80), M2C_FIELD(arg0_in, u8 *, 0x80), 0);
        M2C_FIELD(arg0_in, s8 *, 0xC1) = 0;
        M2C_FIELD(arg0_in, s32 *, 0xA0) = 3;
        M2C_FIELD(arg0_in, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0_in, s8 *, 0xCC) = 0x30;
    }
block_105:
    if (!(sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 1) == 0)) {
        sub_DllField_0006D594(arg0, 0, 0xE5, 0);
        sub_DllField_0006D594(arg0, 0, 0xEC, 0);
    }
    if (!(sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 0) == 0)) {
        sub_DllField_0006D594(arg0, 0, 0xE7, 0);
        sub_DllField_0006D594(arg0, 0, 0xEB, 0);
    }
    if (!(sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 2) == 0)) {
        sub_DllField_0006D594(arg0, 0, 0xFA, 0);
        sub_DllField_0006D594(arg0, 0, 0xFC, 0);
    }
    sub_DllField_00003DD0(sub_DllField_00003DC8(), arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x104) = sp40;
    M2C_FIELD(arg0, s8 *, 0xA4) = 1;
    return 1;
}
