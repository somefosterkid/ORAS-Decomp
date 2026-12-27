//! DllBattle:0x000AC994 sub_DllBattle_000AC994
#include "types.h"
#include "Unk_Rec16_DllBattle_000D2354.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_0005C3DC(u8 *, u8 *);
extern "C" s32 sub_DllBattle_0007C71C(...);
extern "C" s32 sub_DllBattle_000D2354(u8 *, s32 *, s8, int);




static inline void Part_sub_DllBattle_000AC994(s8 arg1_c, u8 *arg0_s, s32 temp_r2, s8 var_r7) {
    Unk_Rec16_DllBattle_000D2354 rec_0;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 *temp_r4;
    temp_r0_3 = M2C_FIELD(arg0_s, u8 ***, 0x7C);
    temp_r4 = arg0_s + 0x5C;
    int arg2_3 = (temp_r2 | var_r7) ^ 1;
    if (temp_r0_3 != 0) {
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0x10)(temp_r0_3, 0);
    }
    temp_r0_4 = M2C_FIELD(temp_r4, u8 ***, 0x28);
    if (temp_r0_4 != 0) {
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0x10)(temp_r0_4, 0);
    }
    sub_DllBattle_000D2354(temp_r4, (s32 *)&rec_0, arg1_c, arg2_3);
    temp_r0_5 = M2C_FIELD(temp_r4, u8 ***, 0x24);
    M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32 *), 0x18)(temp_r0_5, (s32 *)&rec_0);
    M2C_FIELD(*M2C_FIELD(temp_r4, u8 ***, 0x24), s32 (**)(...), 8)(M2C_FIELD(temp_r4, u8 ***, 0x24));
    temp_r0_6 = M2C_FIELD(temp_r4, u8 ***, 0x24);
    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32), 0x10)(temp_r0_6, 1);
    M2C_FIELD(temp_r4, u8 ***, 0x2C) = (u8 **) M2C_FIELD(temp_r4, u8 ***, 0x24);
    M2C_FIELD(temp_r4, s8 *, 0x37) = 2;
    M2C_FIELD(temp_r4, s8 *, 0x38) = arg1_c;
}
//! DllBattle:0x000AC994 sub_DllBattle_000AC994
extern "C" void sub_DllBattle_000AC994(u8 *arg0, s8 arg1) {
    u8 * arg0_l = arg0;
    s8 arg1_l = arg1;
    u8 *arg0_c = arg0_l;
    s8 arg1_c = arg1_l;
    u8 *arg0_s = arg0_c;
    s32 temp_r1_2;
    s32 temp_r2;
    s8 var_r7;
    u8 var_r4;
    u8 var_r0;
    int var_r4_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    var_r7 = 1;
    switch (M2C_FIELD(arg0_c, u8 *, 0xA0)) {
    case 0:
        M2C_FIELD(arg0_c, u8 *, 0xA0) = 1U;
        sub_DllBattle_0005C3DC(arg0_c + 0x5C, arg0_c + 0xA1);
        { s8 *g_8 = &M2C_FIELD(arg0_c, s8 *, 8); (*g_8) = 1;
        break; }
}
    M2C_FIELD(arg0_c, s32 *, 0x38) = 0;
    { s8 *g_41 = &M2C_FIELD(arg0_c, s8 *, 0x41); (*g_41) = 0;
    {
        s8 *at_4 = &M2C_FIELD(arg0_c, s8 *, 0x4B);
        *at_4 = 0;
    }
    {
        s8 *at_4 = &M2C_FIELD((arg0_c + arg1_c), s8 *, 0x43);
        *at_4 = 0;
    }
    var_r4 = 0;
    M2C_FIELD(arg0_c, s8 *, 0x40) = arg1_c;
    do {
        if (sub_DllBattle_0007C71C(M2C_FIELD(*M2C_FIELD(arg0_c, u8 ***, 0), s32 (**)(...), 0x44)(M2C_FIELD(arg0_c, u8 ***, 0)), var_r4) != M2C_FIELD((arg0_c + (var_r4 * 4)), s32 *, 0xA04)) {
            temp_r0 = arg0_s + 0x5C;
            if (var_r4 >= 3U) {
                sub_DllBattle_000003A8(0, 0, 0);
            } else {
                temp_r1 = temp_r0 + var_r4;
                M2C_FIELD(temp_r0, s8 *, 0x30) = 0;
                {
                    s8 *at_7 = &M2C_FIELD(temp_r1, s8 *, 0x31);
                    *at_7 = 0;
                }
                M2C_FIELD(temp_r1, s8 *, 0x34) = 0;
            }
        }
        var_r4 = (u32) (var_r4 + 1);
    } while (var_r4 < 3U);
    var_r4_2 = 0;
    do {
        temp_r1_2 = sub_DllBattle_0007C71C(M2C_FIELD(*M2C_FIELD(arg0_s, u8 ***, 0), s32 (**)(...), 0x44)(M2C_FIELD(arg0_s, u8 ***, 0)), (u8)((u32) var_r4_2));
        temp_r0_2 = arg0_s + (var_r4_2 * 4);
        var_r4_2 += 1;
        {
            s32 *at_8 = &M2C_FIELD(temp_r0_2, s32 *, 0xA04);
            *at_8 = temp_r1_2;
        }
    } while ((s32) var_r4_2 < 6);
    temp_r2 = M2C_FIELD(*M2C_FIELD(arg0_s, u8 ***, 0), s32 (**)(...), 0x128)(M2C_FIELD(arg0_s, u8 ***, 0));
    var_r0 = 0;
    if (IsIndexValid(0, (u32) arg1_c)) {
        for (;;) {
            if (M2C_FIELD((arg0_s + var_r0), u8 *, 0x43) != 0) {
                break;
            }
            var_r0 += 1;
            if ((u32) var_r0 >= (u32) arg1_c) {
                var_r7 = 0;
                break;
            }
        }
    } else {
        var_r7 = 0;
    }
    Part_sub_DllBattle_000AC994(arg1_c, arg0_s, temp_r2, var_r7); }
}
