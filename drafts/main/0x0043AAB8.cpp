//! 0x0043AAB8 sub_main_0043AAB8
#include "types.h"
#include "Unk_Rec8_0042D58C.h"
#include "main/Unk_main_Obj81.h"
#include "main/Unk_main_Obj4.h"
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


extern "C" u8 **sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0042C580(u8 **);
extern "C" s32 sub_main_0042C7C0(u8 **, u16);
extern "C" s32 sub_main_0042C810(u8 **, u16);
extern "C" s32 sub_main_0042C910(u8 **);
extern "C" s32 sub_main_0042D2B4(u8 **);
extern "C" s32 sub_main_0042D3FC(u8 **, u32, s32, s32);
extern "C" s32 sub_main_0042D4C0(u8 **, s32, s32);
extern "C" u8 **sub_main_0042D58C(u8 **, s32 * *, int);
extern "C" s32 sub_main_00430178(u8 *);
extern "C" s32 sub_main_00430458(u8 *);











extern "C" s32 sub_main_0043AAB8(u8 *arg0) {
    s32 temp_r1;
    u32 var_r5;
    u8 temp_r0_2;
    u8 var_r0_2;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **var_r0;
    u8 *temp_r0;
    Unk_main_Obj4 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_9;
    s32 flag80;
    Unk_Rec8_0042D58C rec_0;
    s32 (***temp_r0_12)(s32);
    s32 (***temp_r0_3)(void *);
    s32 (***temp_r0_4)(s32);
    s32 (***temp_r0_5)(s32);
    s32 (***temp_r0_6)(s32);
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x24);
    if (!(temp_r0 == 0)) {
        sub_main_00430178(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 4);
    switch (temp_r0_2) {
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
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
    default:
        goto block_4;
    }
block_4:
    goto block_19;
sw0_1:
    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), Unk_main_Obj81 **, 4)->Get81() == 0)) {
        rec_0.m_0 = (s32 *)2;
        rec_0.m_4 = M2C_FIELD(arg0, s32 *, 0x1C);
        var_r0 = sub_main_001235A8(0x468, M2C_FIELD(arg0, void **, 0x1C));
        if (!(var_r0 == 0)) {
            var_r0 = sub_main_0042D58C(var_r0, &rec_0.m_0, 0);
        }
        M2C_FIELD(arg0, u8 ***, 0x28) = var_r0;
        M2C_FIELD(arg0, u8 *, 4) = 2U;
    }
block_19:
    return;
sw0_2:
    sub_main_0042C580(M2C_FIELD(arg0, u8 ***, 0x28));
    var_r0_2 = 3;
    goto block_37;
sw0_3:
    if (!(sub_main_0042C910(M2C_FIELD(arg0, u8 ***, 0x28)) == 0)) {
        var_r0_2 = 4;
        goto block_37;
    }
    return;
sw0_4:
    temp_r0_3 = M2C_FIELD(arg0, s32 (****)(void *), 0x2C);
    if (!(temp_r0_3 == 0)) {
        (**temp_r0_3)(temp_r0_3);
    }
    var_r0_2 = 5;
    goto block_37;
sw0_5:
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r1 == 0) {
        goto block_34;
    }
    if (sub_main_0042D4C0(M2C_FIELD(arg0, u8 ***, 0x28), temp_r1, M2C_FIELD(arg0, s32 *, 0x18)) == 0) {
        goto block_19;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x14) == 0)) {
        temp_r0_4 = M2C_FIELD(arg0, s32 (****)(s32), 0x2C);
        if (temp_r0_4 == 0) {
            goto block_32;
        }
        goto block_33;
    }
block_32:
    goto block_34;
block_33:
    M2C_FIELD(*temp_r0_4, s32 (**)(s32 (***)(s32), s32), 0x10)(temp_r0_4, M2C_FIELD(arg0, s32 *, 0x18));
block_34:
    if (!(M2C_FIELD(arg0, u8 *, 8) != 0)) {
        var_r0_2 = 6;
        goto block_37;
    }
    sub_main_0042C810(M2C_FIELD(arg0, u8 ***, 0x28), M2C_FIELD(arg0, u16 *, 6));
    var_r0_2 = 7;
block_37:
    M2C_FIELD(arg0, u8 *, 4) = var_r0_2;
    return;
sw0_6:
    var_r5 = 0;
    do {
        rec_0.m_0 = &rec_0.m_4;
        if (!(sub_main_0042D3FC(M2C_FIELD(arg0, u8 ***, 0x28), var_r5, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10)) == 0)) {
            temp_r0_5 = M2C_FIELD(arg0, s32 (****)(s32), 0x2C);
            if (temp_r0_5 == 0) {
                goto block_42;
            }
            goto block_43;
        }
block_42:
        goto block_44;
block_43:
        M2C_FIELD(*temp_r0_5, s32 (**)(s32 (***)(s32), s32, u16, u32), 0xC)(temp_r0_5, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(&rec_0, u16 *, 4), var_r5);
block_44:
        var_r5 += 1;
    } while (var_r5 < 2U);
    return;
sw0_7:
    if (sub_main_0042C7C0(M2C_FIELD(arg0, u8 ***, 0x28), M2C_FIELD(arg0, u16 *, 6)) == 0) {
        goto block_19;
    }
    temp_r0_6 = M2C_FIELD(arg0, s32 (****)(s32), 0x2C);
    if (!(temp_r0_6 == 0)) {
        M2C_FIELD(*temp_r0_6, s32 (**)(s32 (***)(s32)), 8)(temp_r0_6);
    }
    M2C_FIELD(arg0, u8 *, 4) = 6U;
    return;
sw0_8:
    temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x28);
    if (!(temp_r0_7 == 0)) {
        sub_main_0042D2B4(temp_r0_7);
        temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x28);
        if (temp_r0_8 == 0) {
            goto block_53;
        }
        M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
        M2C_FIELD(arg0, u8 ***, 0x28) = 0;
    }
block_53:
    temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x24);
    if (!(temp_r0_9 == 0)) {
        goto block_56;
    }
    goto block_57;
block_56:
    sub_main_00430458(M2C_FIELD(temp_r0_9, u8 **, 4));
block_57:
    var_r0_2 = 9;
    goto block_37;
sw0_9:
    temp_r0_10 = M2C_FIELD(arg0, Unk_main_Obj4 **, 0x24);
    if (!(temp_r0_10 == 0)) {
        flag80 = M2C_FIELD(temp_r0_10->Get4(), s8 *, 0x80);
        if (flag80 == 0) {
            goto block_19;
        }
        temp_r0_11 = M2C_FIELD(arg0, u8 **, 0x24);
        if (temp_r0_11 == 0) {
            goto block_62;
        }
        M2C_FIELD(M2C_FIELD(temp_r0_11, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_11);
        M2C_FIELD(arg0, u8 **, 0x24) = 0;
    }
block_62:
    temp_r0_12 = M2C_FIELD(arg0, s32 (****)(s32), 0x2C);
    M2C_FIELD(arg0, u8 *, 4) = 0U;
    if (temp_r0_12 == 0) {
        goto block_19;
    }
    M2C_FIELD(*temp_r0_12, s32 (**)(s32 (***)(s32)), 4)(temp_r0_12);
}
