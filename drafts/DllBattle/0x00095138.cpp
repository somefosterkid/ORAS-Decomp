//! DllBattle:0x00095138 sub_DllBattle_00095138
#include "types.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_DllBattle_00000240(int, int, int, s32);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00001610(...);
extern "C" s32 sub_DllBattle_000016E0(u8 *, s32, int);
extern "C" s32 sub_DllBattle_000016E8(u8 *, s32, int, int, int);
extern "C" f32 sub_DllBattle_000016F0(u8 *, s32, int);
extern "C" s32 sub_DllBattle_000016F8(...);
extern "C" s32 sub_DllBattle_00001708(s32, u8);
extern "C" s32 sub_DllBattle_000584D4(...);
extern "C" s32 sub_DllBattle_0005BB9C(int);










extern s32 data_DllBattle_000D8E6C;

extern s32 data_DllBattle_00060010;
//! DllBattle:0x00095138 sub_DllBattle_00095138
extern "C" void sub_DllBattle_00095138(u8 *arg0, s32 arg1, s32 arg2) {
    {
        u8* arg0_c88;
        int k78 = 0x60010;
        u8 **var_r0;
        u8 var_r5;
        arg0_c88 = arg0;
        if (!(M2C_FIELD(arg0_c88, u8 *, 0x123) == 0)) {
            sub_DllBattle_000016E0(arg0_c88 + 4, M2C_FIELD(arg0_c88, s32 *, 0x110), 0xA);
            sub_DllBattle_000016E8(arg0_c88 + 4, M2C_FIELD(arg0_c88, s32 *, 0x110), 9, 1, 1);
            M2C_FIELD(arg0_c88, u8 *, 0x123) = 0U;
        }
        M2C_FIELD(arg0_c88, s8 *, 0x24) = 0;
        M2C_FIELD(arg0_c88, s8 *, 0xFC) = 7;
        {
            s8 *at_3 = &M2C_FIELD(arg0_c88, s8 *, 0x122);
            *at_3 = 0x2D;
        }
        {
            u8 rc = M2C_FIELD(arg0_c88, u8 *, 0xDA);
            var_r5 = rc;
        }
        if (!((u32) var_r5 < 4U)) {
            sub_DllBattle_000003A8(0, 0, 0);
            var_r5 = 0;
        }
        sub_DllBattle_0005BB9C(1);
        sub_DllBattle_000584D4(M2C_FIELD(arg0_c88, s32 *, 0x110), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D8E6C) + (var_r5 * 0x14))), s32 *, 4));
        sub_DllBattle_00001708(M2C_FIELD(arg0_c88, s32 *, 0x11C), var_r5);
        M2C_FIELD(arg0_c88, s8 *, 0xFC) = 6;
        sub_DllBattle_00001610(M2C_FIELD(arg0_c88, s32 *, 0x118));
        M2C_FIELD(arg0_c88, s8 *, 0x120) = 1;
        M2C_FIELD(arg0_c88, s8 *, 0x121) = 2;
        if (arg1 != 0) {
            M2C_FIELD(arg0_c88, s8 *, 0x122) = 7;
            sub_DllBattle_000016E8(arg0_c88 + 4, M2C_FIELD(arg0_c88, s32 *, 0x110), 7, 1, 1);
            if (arg2 == 0) {
                sub_DllBattle_000016F8(arg0_c88 + 4, M2C_FIELD(arg0_c88, s32 *, 0x110), 7, (u32) (sub_DllBattle_000016F0(arg0_c88 + 4, M2C_FIELD(arg0_c88, s32 *, 0x110), 7) - 2.0f));
            } else {
                {
                    u8 ** rc = M2C_FIELD(arg0_c88, u8 ***, 0x20);
                    var_r0 = rc;
                }
                u8 ** const &jt = var_r0;
                if (!(jt == 0)) {
                    var_r0 = M2C_FIELD(*var_r0, u8 **(**)(...), 0x34)(var_r0);
                }
                if (var_r0 == 0) {
                    {
                        int k0 ;
                        k0 = 0;
                        sub_DllBattle_00000240(k78, k0, -1, 0);
                    }
                }
            }
        }
    }
    sub_DllBattle_0005BB9C(1);
}
