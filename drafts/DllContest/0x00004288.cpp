//! DllContest:0x00004288 sub_DllContest_00004288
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


extern "C" s32 sub_DllContest_00000200(s32, int);
extern "C" s32 sub_DllContest_00000208(s32, int);
extern "C" s32 sub_DllContest_00000220(u8 *, int, int);
extern "C" s32 sub_DllContest_000002D0(u8 *, int, int);
extern "C" s32 sub_DllContest_000003E0(int, int);
extern "C" s32 sub_DllContest_000003E8(u8 *);
extern "C" s32 sub_DllContest_000003F0(int, int);
extern "C" s32 sub_DllContest_000003F8(u8 *);
extern "C" s32 sub_DllContest_00000400(u8 *);
extern "C" s32 sub_DllContest_0000A4D0(u8 *);
extern "C" s32 sub_DllContest_0000A594(u8 *, int, int);
extern "C" s32 sub_DllContest_0000A654(u8 *, int);
extern "C" s32 sub_DllContest_0000A744(u8 *);
extern "C" s32 sub_DllContest_0000AC0C(u8 *, u32, s32, int);
extern "C" s32 sub_DllContest_0000AD0C(u8 *, int);
extern "C" s32 sub_DllContest_0000AE84(u8 *, int);
extern "C" s32 sub_DllContest_0000B794(u8 *);
extern "C" s32 sub_DllContest_0000B7E0(u8 *);
extern "C" s32 sub_DllContest_0000B96C(u8 *);
extern "C" s32 sub_DllContest_0000BA58(u8 *, int);
extern "C" s32 sub_DllContest_0000BB54(u8 *, int, int);
extern "C" s32 sub_DllContest_0000BC54(u8 *, s32, s32, u32);
extern "C" s32 sub_DllContest_0000ECCC(u8 *);























static __forceinline void Call1(u8 * a0, const s32 &a1) { sub_DllContest_0000AE84(a0, a1); }
static __forceinline void Call2(u8 * const &a0, s32 a1) { Call1(a0, a1); }
static __forceinline void Piece1(u8 *temp_r4) { sub_DllContest_0000AD0C(temp_r4, 0); }
extern "C" void sub_DllContest_00004288(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r2;
    s32 temp_r7;
    s32 var_r0_2;
    s32 var_r0_4;
    s32 var_r6;
    s32 var_r7;
    s32 var_r0;
    u32 temp_r0_7;
    u32 temp_r3;
    u32 var_r0_3;
    u32 var_r1_2;
    s32 var_r4;
    u8 **temp_r0_6;
    u8 **temp_r0_8;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *temp_r8;
    temp_r0 = M2C_FIELD(arg0, u8 **, 4);
    temp_r3 = M2C_FIELD((arg0 + 4), u32 *, 4);
    temp_r0_3 = temp_r0 + 0x1C;
    temp_r6 = M2C_FIELD(temp_r0_3, u8 **, 0);
    temp_r0_3 = temp_r0_3 + 8;
    temp_r8 = M2C_FIELD(temp_r0_3, u8 **, 0);
    temp_r7 = M2C_FIELD(temp_r0_3, s32 *, 8);
    { u8 * rc = M2C_FIELD(temp_r0_3, u8 **, 0xC); temp_r4 = rc; }
    switch (temp_r3) {
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    default:
        return;
    case 0:
        sub_DllContest_0000BC54(temp_r4, arg1, arg2, temp_r3);
        sub_DllContest_0000BB54(temp_r4, 2, 1);
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
        return;
    case 1:
        temp_r0_4 = M2C_FIELD(temp_r4, s32 *, 0x2B0);
        var_r6 = 1;
        var_r7 = 1;
        if (temp_r0_4 == 0) {
            goto block_19;
        }
        switch (temp_r0_4) {
        case 2:
block_19:
            var_r6 = sub_DllContest_00000200(M2C_FIELD(temp_r4, s32 *, 0x1C), 0);
            break;
        }
        temp_r0_5 = M2C_FIELD(temp_r4, s32 *, 0x2B0);
        switch (temp_r0_5) {
        case 1:
        case 2:
            var_r7 = sub_DllContest_00000200(M2C_FIELD(temp_r4, s32 *, 0x18), 5);
        default:
            if (!(var_r6 & var_r7)) {
                return;
            }
            sub_DllContest_00000208(M2C_FIELD(temp_r4, s32 *, 0x1C), 0);
            sub_DllContest_00000208(M2C_FIELD(temp_r4, s32 *, 0x18), 5);
            M2C_FIELD(temp_r4, s32 *, 0x2B0) = 0;
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
            sub_DllContest_000003E0(2, 2);
            return;
sw0_2:
            if (sub_DllContest_000003E8(temp_r0_3) == 0) {
                return;
            }
            sub_DllContest_000003F0(0x1009E, 0);
            goto block_47;
sw0_3:
            sub_DllContest_0000BA58(temp_r4, 0);
            goto block_47;
sw0_4:
            if (sub_DllContest_0000B96C(temp_r4) == 0) {
                return;
            }
            goto block_47;
sw0_5:
            if (sub_DllContest_000003F8(temp_r6) != 0) {
                return;
            }
            sub_DllContest_00000400(temp_r6);
            sub_DllContest_0000ECCC(temp_r6);
            var_r0 = 1;
loop_33:
            {
                s32 var_r0_4_in = var_r0;
                { u8 c100_0 = M2C_FIELD((temp_r6 + var_r0_4_in), u8 *, 0xCE9); M2C_FIELD((temp_r7 + (c100_0 * 0x10)), s8 *, 0xD) = var_r0_4_in; }
            }
            var_r0 += 1;
            if ((u32) var_r0 < 5U) {
                goto loop_33;
            }
            u8 *ptr0 = M2C_FIELD(arg0, u8 **, 4);
            if (M2C_FIELD(M2C_FIELD(ptr0, u8 **, 0x40), u8 *, 0x70) != 0) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            break;
        }
        temp_r0_6 = M2C_FIELD(temp_r6, u8 ***, 0x100);
        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32), 0x118)(temp_r0_6, var_r1);
        goto block_47;
    case 6:
        Call2(temp_r4, 1);
        sub_DllContest_0000AD0C(temp_r4, 1);
        var_r1_2 = 1;
loop_39:
        temp_ip = (u8 *) (temp_r7 + (var_r1_2 * 0x10));
        var_r1_2 += 1;
        temp_r2 = M2C_FIELD(temp_ip, s32 *, 8);
        var_r0_2 = temp_r2 & 0x20040;
        if (!(!(temp_r2 & 0x10))) {
            var_r0_2 |= 0x20;
        }
        if (!(!(temp_r2 & 0x40000))) {
            var_r0_2 |= 0x80000;
        }
        if (!(!(temp_r2 & 0x200000))) {
            var_r0_2 |= 0x40;
        }
        M2C_FIELD(temp_ip, s32 *, 8) = var_r0_2;
        if (var_r1_2 < 5U) {
            goto loop_39;
        }
        M2C_FIELD(temp_r8, s32 *, 4) = 0;
        M2C_FIELD(temp_r8, s8 *, 8) = 0;
        M2C_FIELD(temp_r8, s8 *, 9) = 0;
        sub_DllContest_0000AC0C(temp_r4, var_r1_2, temp_r2, 0x20040);
        sub_DllContest_0000A744(temp_r4);
        sub_DllContest_0000A654(temp_r4, 0);
        Piece1(temp_r4);
block_47:
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
        return;
    case 7:
        var_r0_3 = 1;
loop_49:
        if (!(M2C_FIELD(temp_r6, u8 *, 0xCE5) != M2C_FIELD((temp_r6 + var_r0_3), u8 *, 0xCE9))) {
            M2C_FIELD(arg0, u32 *, 0x10) = var_r0_3;
        } else {
            var_r0_3 += 1;
            if (var_r0_3 < 5U) {
                goto loop_49;
            }
        }
        var_r0_4 = temp_r3 + 1;
block_53:
        M2C_FIELD(arg0, s32 *, 8) = var_r0_4;
        return;
    case 8:
        temp_r0_7 = M2C_FIELD(arg0, u32 *, 0x10);
        if (temp_r0_7 != 1) {
            sub_DllContest_00000220(temp_r6, 4U, (u8) temp_r0_7);
            var_r4 = 4;
loop_56:
            sub_DllContest_00000220(temp_r6, (u8)var_r4, (u8) (var_r4 - 1));
            var_r4 -= 1;
            if ((u32) var_r4 > 1U) {
                goto loop_56;
            }
        }
        M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 (**)(u8 *), 0x134)(temp_r6);
        sub_DllContest_000002D0(temp_r6, 0, 0);
        sub_DllContest_0000B7E0(temp_r6);
    case 9:
        sub_DllContest_0000B794(temp_r6);
        temp_r0_8 = M2C_FIELD(temp_r6, u8 ***, 0x100);
        M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32), 0x118)(temp_r0_8, 0);
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        goto block_47;
    case 10:
        sub_DllContest_0000A594(temp_r4, 2, 0);
        var_r0_4 = M2C_FIELD(arg0, s32 *, 8) + 1;
        M2C_FIELD(arg0, s32 *, 8) = var_r0_4;
        return;
    case 11:
        if (sub_DllContest_0000A4D0(temp_r4) == 0) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 8) = 0;
        {
            s8 *at_4 = &M2C_FIELD(arg0, s8 *, 0xC);
            *at_4 = 1;
        }
        return;
    }
}
