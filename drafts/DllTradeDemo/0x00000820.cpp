//! DllTradeDemo:0x00000820 sub_DllTradeDemo_00000820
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
extern "C" u8 **sub_DllTradeDemo_00000190(u32 size, void* heap);
extern "C" u8 **sub_DllTradeDemo_000001F8(u8 **, int, s32);
extern "C" s32 sub_DllTradeDemo_00000200(int, s32, int);
extern "C" s32 sub_DllTradeDemo_00000208(int);
extern "C" u8 **sub_DllTradeDemo_00000210(...);
extern "C" s32 sub_DllTradeDemo_00000218(s32, s32);
extern "C" s32 sub_DllTradeDemo_00000220(s32, int, s32);
extern "C" u8 **sub_DllTradeDemo_00000228(u8 **);
extern "C" s32 sub_DllTradeDemo_00000230(u8 **, u8);
extern "C" s32 sub_DllTradeDemo_00000238(u8 **, s32);
extern "C" s32 sub_DllTradeDemo_00000240(s32, int, u8 **);
extern "C" s32 sub_DllTradeDemo_00000248(s32);
extern "C" s32 sub_DllTradeDemo_00000250(s32);
extern "C" s32 sub_DllTradeDemo_00000258(s32);
extern "C" s32 sub_DllTradeDemo_00000260(u8 **, int, u8 **);
extern "C" s32 sub_DllTradeDemo_00000268(s32, s32, u8 **);
extern "C" s32 sub_DllTradeDemo_00000E3C(u8 *, u8 **, s32, u8 *, u8 *, int);


















static __forceinline u8 ** Step1(u8 *arg1, u8 **var_r0_3) {
    if (!(var_r0_3 == 0)) {
        var_r0_3 = sub_DllTradeDemo_000001F8(var_r0_3, 0x78, M2C_FIELD(arg1, s32 *, 4));
    }
    return var_r0_3;
}
extern "C" void sub_DllTradeDemo_00000820(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *arg1_c = arg1;
    u8 * arg1_self = arg1_c;
    u8 *arg2_s = arg2;
    u8 *arg2_s_s = arg2_s;
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_sb;
    s32 temp_sl;
    s32 temp_sl_2;
    s32 var_r0_2;
    s32 var_r4;
    s32 var_r4_2;
    u8 temp_r0_4;
    u8 **temp_r0_3;
    u8 **temp_r0_5;
    u8 **temp_r0_7;
    u8 **var_r0;
    u8 **var_r0_3;
    u8 **var_r8;
    u8 **var_sb;
    u8 **var_sb_2;
    u8 **var_sb_3;
    u8 *temp_r1;
    var_r4 = 0;
    do {
        {
            u8 ** rc = sub_DllTradeDemo_00000190(0x10, M2C_FIELD(arg1_self, void **, 4));
            var_r0 = rc;
        }
        if (!(var_r0 == 0)) {
            {
                u8 ** rc = sub_DllTradeDemo_000001F8(var_r0, 0x78, M2C_FIELD(arg1_self, s32 *, 4));
                var_r0 = rc;
            }
        }
        temp_r1 = arg0 + (var_r4 * 4);
        var_r4 += 1;
        M2C_FIELD(temp_r1, u8 ***, 0x50) = var_r0;
    } while (var_r4 < 3);
    temp_r0 = sub_DllTradeDemo_00000200(0x28, M2C_FIELD(arg1_self, s32 *, 4), 1);
    var_r8 = 0;
    if (!(temp_r0 == 0)) {
        {
            int k0 = 0;
            var_r8 = sub_DllTradeDemo_00000210(temp_r0, sub_DllTradeDemo_00000208(8), 0x1F, M2C_FIELD(arg1_self, s32 *, 4), k0, 5);
        }
    }
    temp_r0_2 = sub_DllTradeDemo_00000200(0x28, M2C_FIELD(arg1_self, s32 *, 4), 1);
    if (!(temp_r0_2 != 0)) {
        var_r4_2 = 0;
    } else {
        var_r4_2 = sub_DllTradeDemo_00000218(temp_r0_2, M2C_FIELD(arg1_self, s32 *, 4));
    }
    {
        s32 rc = M2C_FIELD(arg2, s32 *, 4);
        temp_r2 = rc;
    }
    if (!(temp_r2 == 0)) {
        sub_DllTradeDemo_00000220(var_r4_2, 0, temp_r2);
    }
    temp_r2_2 = M2C_FIELD(arg2, s32 *, 8);
    if (!(temp_r2_2 == 0)) {
        sub_DllTradeDemo_00000220(var_r4_2, 1, temp_r2_2);
    }
    const int &k2 = 2;
    if (!(M2C_FIELD(arg2, s32 *, 0x10) == 0)) {
        {
            void * ld0 = M2C_FIELD(arg1_self, void **, 4);
            temp_r0_3 = sub_DllTradeDemo_00000190(0x180, ld0);
        }
        if (!(temp_r0_3 != 0)) {
            var_sb = 0;
        } else {
            {
                u8 ** rc = sub_DllTradeDemo_00000228(temp_r0_3);
                var_sb = rc;
            }
        }
        sub_DllTradeDemo_00000230(var_sb, M2C_FIELD(arg2_s_s, u8 *, 0x18));
        const int &k2 = 2;
        sub_DllTradeDemo_00000238(var_sb, M2C_FIELD(arg2_s_s, s32 *, 0x10));
        sub_DllTradeDemo_00000240(var_r4_2, k2, var_sb);
        if (!(var_sb == 0)) {
            M2C_FIELD(*var_sb, s32 (**)(u8 **), 4)(var_sb);
        }
    }
    {
        u8 rc = *M2C_FIELD(arg0, u8 **, 0);
        temp_r0_4 = rc;
    }
    switch (temp_r0_4) {
        default:
        sub_DllTradeDemo_00000E3C(arg0, var_r8, var_r4_2, arg1_self, arg2_s_s, (s32) temp_r0_4);
block_24:
        if (!(var_r4_2 == 0)) {
            sub_DllTradeDemo_00000248(var_r4_2);
            _ZdlPv();
        }
        if (var_r8 == 0) {
            return;
        }
        M2C_FIELD(*var_r8, s32 (**)(u8 **), 4)(var_r8);
        return;
        case 1:
        case 0:
        temp_r0_5 = sub_DllTradeDemo_00000190(0x10, M2C_FIELD(arg1_self, void **, 4));
        if (!(temp_r0_5 != 0)) {
            var_sb_2 = 0;
            break;
        }
        var_sb_2 = sub_DllTradeDemo_000001F8(temp_r0_5, 0x78, M2C_FIELD(arg1_self, s32 *, 4));
        break;
    }
    temp_fp = sub_DllTradeDemo_00000250(M2C_FIELD(arg2_s_s, s32 *, 0xC));
    var_r0_2 = M2C_FIELD(arg2_s_s, s32 *, 4);
    temp_sl = M2C_FIELD(arg2_s, s32 *, 0x14);
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_DllTradeDemo_00000258(var_r0_2);
    }
    if (!(var_r0_2 == temp_fp)) {
        temp_r0_6 = M2C_FIELD(arg2_s, s32 *, 4);
        if (temp_r0_6 != 0) goto block_37;
    }
    goto block_39;
block_37:
    if (!(temp_sl != sub_DllTradeDemo_00000258(temp_r0_6))) {
        sub_DllTradeDemo_00000260(var_r8, 0x1E, var_sb_2);
        goto block_40;
    }
block_39:
    sub_DllTradeDemo_00000260(var_r8, 0x1D, var_sb_2);
block_40:
    sub_DllTradeDemo_00000268(var_r4_2, M2C_FIELD(arg0, s32 *, 0x50), var_sb_2);
    if (!(var_sb_2 == 0)) {
        M2C_FIELD(*var_sb_2, s32 (**)(u8 **), 4)(var_sb_2);
    }
    temp_r0_7 = sub_DllTradeDemo_00000190(0x10, M2C_FIELD(arg1_self, void **, 4));
    var_sb_3 = (temp_r0_7 != 0) ? sub_DllTradeDemo_000001F8(temp_r0_7, 0x78, M2C_FIELD(arg1_self, s32 *, 4)) : 0;
    temp_sl_2 = sub_DllTradeDemo_00000250(M2C_FIELD(arg2_s, s32 *, 0xC));
    temp_r1_2 = M2C_FIELD(arg2_s, s32 *, 8);
    s32 temp_sl_2_in = temp_sl_2;
    if (temp_r1_2 != 0 && temp_sl_2_in == sub_DllTradeDemo_00000258(temp_r1_2)) {
        sub_DllTradeDemo_00000260(var_r8, 0x20, var_sb_3);
    } else {
        sub_DllTradeDemo_00000260(var_r8, 0x1F, var_sb_3);
    }
    sub_DllTradeDemo_00000268(var_r4_2, M2C_FIELD(arg0, s32 *, 0x54), var_sb_3);
    if (!(var_sb_3 == 0)) {
        M2C_FIELD(*var_sb_3, s32 (**)(u8 **), 4)(var_sb_3);
    }
    var_r0_3 = sub_DllTradeDemo_00000190(0x10, M2C_FIELD(arg1_self, void **, 4));
    var_r0_3 = Step1(arg1_c, var_r0_3);
    temp_sb = sub_DllTradeDemo_00000250(M2C_FIELD(arg2_s, s32 *, 0xC));
    temp_r0_8 = M2C_FIELD(arg2_s, s32 *, 8);
    if (temp_r0_8 == 0) {
        sub_DllTradeDemo_00000260(var_r8, 0x21, var_r0_3);
    } else if (temp_sb == sub_DllTradeDemo_00000258(temp_r0_8)) {
        sub_DllTradeDemo_00000260(var_r8, 0x22, var_r0_3);
    } else {
        sub_DllTradeDemo_00000260(var_r8, 0x21, var_r0_3);
    }
    sub_DllTradeDemo_00000268(var_r4_2, M2C_FIELD(arg0, s32 *, 0x58), var_r0_3);
    if (var_r0_3 == 0) goto block_24;
    M2C_FIELD(*var_r0_3, s32 (**)(u8 **), 4)(var_r0_3);
    goto block_24;
    return;
}
