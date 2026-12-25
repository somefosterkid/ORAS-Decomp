//! 0x003D4DEC sub_main_003D4DEC
#include "types.h"
#include "main/Unk_main_ObjD.h"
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
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" void *sub_main_0010E080(u8 *);
extern "C" s32 sub_main_00117550(void* dev, u32 i);
extern "C" u16 *sub_main_0011FBB8(...);
extern "C" s32 sub_main_001209CC(u8);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" u8 *sub_main_0012BA8C(void);
extern "C" Unk_main_Heap *sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_0012BCA4(int);
extern "C" s32 sub_main_003691F4(s32, u8 *);
extern "C" s32 sub_main_0036A3B0(s32, u8 *);
extern "C" s32 sub_main_003D4AC0(u8 *, s32 *, s32);
extern "C" s32 sub_main_003DA118(s32 **, u8 *, s32 *);
extern "C" s32 **sub_main_003DB7E0(...);
extern "C" s32 sub_main_003FE95C(s32, s32, int);
extern "C" s32 sub_main_00406E94(...);
extern "C" s32 sub_main_004405D4(s32, int);
extern "C" s32 sub_main_0044FF04(s32);
extern "C" s32 sub_main_0046EE80(s32);
extern "C" s32 sub_main_0048B04C(void);
extern "C" s32 sub_main_004A6E48(u8 *);
extern "C" s32 sub_main_004A6ED8(s32 *);
extern "C" s32 sub_main_004C82D4(...);
extern "C" s32 sub_main_0052B114(s32);
extern "C" u8 **sub_main_0052B1FC(s32);

extern s32 data_005DF26C;

extern "C" s32 sub_main_003D4DEC(u8 *arg0, u8 *arg1) {
    s32 sp0[4];
    s32 **temp_r0_5;
    s32 **var_r6;
    s32 var_r0;
    s16 var_r0_3;
    s32 *temp_r6;
    s32 *temp_r6_2;
    s32 temp_r0_4;
    s32 temp_r7;
    s32 temp_r7_c;
    void *temp_r7_2;
    s32 temp_r8;
    s32 var_r0_2;
    u16 temp_r6_3;
    u8 temp_r0;
    u32 temp_r0_3;
    u8 **temp_r0_2;
    sub_main_004C82D4(sub_main_00117550(sub_main_0010E080(arg1), 0), 0);
    temp_r6 = M2C_FIELD(arg1, s32 **, 0x1C);
    temp_r8 = sub_main_0012BCA4(8);
    temp_r7 = M2C_FIELD(arg1, s32 *, 0x14);
    temp_r7_c = temp_r7;
    temp_r0 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x1C)), u8 *, 0);
    switch (temp_r0) {
    case 0:
        sub_main_001209CC(temp_r0);
        sub_main_004405D4(M2C_FIELD(sub_main_0012BA8C(), s32 *, 0x24), 1);
        var_r0 = 0x5A;
        goto block_19;
    case 1:
        sub_main_003FE95C(M2C_FIELD(arg1, s32 *, 0x54), temp_r8, 2);
        sub_main_003D4AC0(arg0, temp_r6, temp_r8);
        sub_main_00406E94(M2C_FIELD(temp_r6, s32 *, 0) + 0x13140, 0xAA0);
        var_r0 = 0xA;
block_19:
        sub_main_0044FF04(var_r0);
        goto block_58;
    case 2:
        temp_r0_2 = sub_main_0052B1FC(M2C_FIELD(arg1, s32 *, 0x18));
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0x20)(temp_r0_2, 1);
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32, s32), 0x18)(temp_r0_2, 0, 0);
        goto block_58;
    case 3:
        sub_main_0052B114(M2C_FIELD(arg1, s32 *, 0x18));
        goto block_58;
    case 4:
        if (sub_main_004A6ED8(temp_r6) == 0) {
            sub_main_0036A3B0(temp_r7_c, arg0 + 0x2C);
            goto block_58;
        case 5:
            if (sub_main_004A6E48(arg1) != 0) {
                break;
            }
            goto block_58;
        case 6:
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
            if (M2C_FIELD(arg0, u8 *, 0x70) != 0) {
block_27:
                var_r0_2 = 1;
            } else {
block_28:
                var_r0_2 = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x28) = var_r0_2;
            sub_main_003691F4(temp_r7_c, arg0 + 0x24);
            goto block_58;
        case 7:
            if (sub_main_004A6E48(arg1) != 0) {
                break;
            }
            goto block_58;
        case 8:
            sub_main_0046EE80(M2C_FIELD(temp_r6, s32 *, 0x14));
            temp_r6_2 = M2C_FIELD(arg1, s32 **, 0x1C);
            sp0[0] = 0;
            sp0[1] = 0;
            sp0[2] = 0;
            sp0[3] = 0;
            temp_r6_3 = *sub_main_0011FBB8(M2C_FIELD(temp_r6_2, s32 *, 0) + 0x13140, 0x4030);
            s32 val = M2C_FIELD(temp_r6_2, s32 *, 0);
            temp_r0_3 = M2C_FIELD(val, Unk_main_ObjD *, 0x129A0).GetD();
            switch (temp_r6_3) {
            case 2:
                if (!(temp_r0_3 == 0)) {
                    var_r0_3 = 0x2BB;
                } else {
                    var_r0_3 = 0x38A;
                }
block_38:
                M2C_FIELD(sp0, s16 *, 4) = var_r0_3;
            default:
                M2C_FIELD(sp0, u8 *, 0xC) = 0x5A;
                M2C_FIELD(sp0, u8 *, 0xD) = 0x5A;
                M2C_FIELD(sp0, u8 *, 0) = 0;
                temp_r7_2 = M2C_FIELD(arg1, void **, 0x18);
                temp_r0_4 = sub_main_001235A8(0x290, sub_main_0012BC9C(temp_r7_2));
                if (!(temp_r0_4 != 0)) {
                    var_r6 = 0;
                } else {
                    s32 temp_r0_4_in = temp_r0_4;
                    temp_r0_5 = sub_main_003DB7E0(temp_r0_4_in, sub_main_0012BC9C(temp_r7_2));
                    var_r6 = temp_r0_5;
                    *temp_r0_5 = &data_005DF26C;
                }
                sub_main_00108D40(temp_r7_2, var_r6);
                sub_main_003DA118(var_r6, arg1, &sp0[0]);
                goto block_58;
            case 0:
                if (!(temp_r0_3 != 0)) {
                    var_r0_3 = 0x38B;
                } else {
                    var_r0_3 = 0x2BC;
                }
                goto block_38;
            case 1:
                if (!(temp_r0_3 == 0)) {
                    var_r0_3 = 0x2BD;
                    break;
                }
                var_r0_3 = 0x38C;
                break;
            }
            goto block_38;
        case 9:
            M2C_FIELD(arg0, s32 *, 0x24) = 3;
            if (M2C_FIELD(arg0, u8 *, 0x70) == 0) {
                goto block_28;
            }
            goto block_27;
        case 10:
            if (sub_main_004A6E48(arg1) != 0) {
                break;
            }
            goto block_58;
        case 11:
            M2C_FIELD(arg0, s32 *, 0x24) = 4;
            if (M2C_FIELD(arg0, u8 *, 0x70) == 0) {
                goto block_28;
            }
            goto block_27;
        case 12:
            if (sub_main_004A6E48(arg1) != 0) {
                break;
            }
        }
block_58:
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
        break;
    case 13:
        sub_main_0048B04C();
        return 1;
    default:
        sub_00126174(0, 0, 0);
        break;
    }
    return 0;
}
