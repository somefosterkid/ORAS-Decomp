//! 0x003B1784 sub_main_003B1784
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_sub_001532D8_Arg0.h"
#include "main/Unk_sub_00153310_Arg0.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" s16 sub_main_00112308(...);
extern "C" s32 sub_main_0011A2E0(...);
extern "C" s32 sub_main_0011CA10(...);
extern "C" s32 sub_main_00128E4C(...);
extern "C" u16 *sub_main_0012BB4C(...);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" u32 sub_main_0014EB30(void);
extern "C" u32 sub_main_0014EB40(int);
extern "C" u32 sub_main_0014EB54(u16);
extern "C" s32 sub_main_0014EB68(u16, u8);
extern "C" s32 sub_main_0014EB80(u16, u8);
extern "C" u16 sub_main_0014EBEC(u16);
extern "C" s32 sub_main_001532D8(Unk_sub_001532D8_Arg0 *);
extern "C" s32 sub_main_00153310(Unk_sub_00153310_Arg0 *);
extern "C" s32 sub_main_00168F48(s32, s32);
extern "C" u16 sub_main_003B0BCC(...);
extern "C" s32 sub_main_003B22F8(u8 *, int);
extern "C" s32 sub_main_003B23B0(u8 *, Unk_sub_00153310_Arg0 *, u16, u16 *);
extern "C" s32 sub_main_003B24C8(u8 *, u8 *);
extern "C" s32 sub_main_004D267C(Unk_sub_00153310_Arg0 *);
extern "C" s16 sub_main_004D270C(Unk_sub_00153310_Arg0 *);
extern "C" s32 sub_main_004D2720(Unk_sub_00153310_Arg0 *, int);
extern "C" s16 sub_main_004D2AB4(Unk_sub_00153310_Arg0 *, u8);
extern "C" s32 sub_main_004D2E78(Unk_sub_00153310_Arg0 *);
extern "C" u16 sub_main_004D3094(const void*);
extern "C" s32 data_00617A60;
extern "C" s32 data_00686F54;





















extern s32 data_005A6B40;
extern s32 data_005A6BAC;

static __forceinline void Call1(void* const &a0, const void* a1) { sub_00145334(a0, a1, 0x6CU); }
extern "C" void sub_main_003B1784(s32 arg3, u8 * arg1, u8 * arg2, s32 arg0) {
    u8 **sp94;
    s32 spA0;
    u8 *sp4;
    u8 *sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp6C;
    s32 sp70;
    s32 sp74;
    s32 sp78;
    s32 sp7C;
    s32 sp80;
    s32 sp84;
    s32 sp88;
    Unk_sub_00153310_Arg0 *var_r0_4;
    s32 sp8C;
    Unk_sub_00153310_Arg0 *var_r0;
    Unk_sub_00153310_Arg0 *var_r0_12;
    Unk_sub_00153310_Arg0 *var_r0_2;
    Unk_sub_00153310_Arg0 *var_r0_3;
    Unk_sub_00153310_Arg0 *var_r0_7;
    Unk_sub_00153310_Arg0 *var_r0_8;
    Unk_sub_00153310_Arg0 *var_r6_2;
    Unk_sub_00153310_Arg0 *var_r6_3;
    s16 temp_fp;
    s16 temp_r6_2;
    s16 temp_sl;
    s16 var_r1_2;
    s32 temp_r0;
    s32 temp_r0_11;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_8;
    s32 temp_r1;
    s32 temp_r7_2;
    s32 temp_r8_2;
    s32 var_fp;
    s32 var_r6_4;
    s32 var_r8;
    s32 var_sb;
    s8 temp_r6_5;
    u16 *temp_r0_10;
    u16 temp_r0_5;
    u16 temp_r1_2;
    u16 temp_r1_4;
    u16 temp_r2_2;
    u16 temp_r6;
    u16 temp_r6_3;
    u16 temp_r7_3;
    u16 temp_r8;
    u16 var_r1;
    u16 var_r6;
    s32 var_r6_9;
    u32 temp_ip;
    u32 temp_r0_3;
    u32 temp_r0_9;
    u32 temp_r7;
    u32 var_r0_10;
    u32 var_r0_11;
    u32 var_r0_5;
    u32 var_r0_6;
    u32 var_r0_9;
    u32 var_r2;
    u32 var_r3;
    u32 var_r6_5;
    u32 var_r6_6;
    u32 var_r6_8;
    u32 var_r7;
    u32 var_r8_2;
    s32 var_r6_7;
    s32 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r3;
    u8 *temp_r6_4;
    sp4 = arg1;
    sp8 = arg2;
    spC = arg3;
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(spA0, s32 *, 0);
    M2C_FIELD(arg1, s32 *, 0x14) = 0;
    M2C_FIELD(arg1, s32 *, 0x14) = 0;
    M2C_FIELD(arg1, u16 *, 0x1C) = 1U;
    if (sub_main_00153310(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4)) == 0x84) {
        var_r0 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0);
    } else {
        var_r0 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4);
    }
    M2C_FIELD(arg1, u16 *, 0x18) = sub_main_003B0BCC(sub_main_00153310(var_r0));
    if (sub_main_00153310(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4)) == 0x84) {
        var_r0_2 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0);
    } else {
        var_r0_2 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4);
    }
    temp_r0 = sub_main_00153310(var_r0_2);
    if (temp_r0 != 0x1D) {
        if (temp_r0 == 0x20) {
            goto block_9;
        }
    } else {
block_9:
        goto block_13;
    }
    if (temp_r0 != 0x21) {
        if (temp_r0 == 0x22) {
            goto block_13;
        }
    } else {
block_13:
        if (sub_main_00112308(&data_00686F54, 2) == 0) {
            var_r1 = 0x20;
        } else {
            var_r1 = 0x1D;
        }
        M2C_FIELD(arg1, u16 *, 0x18) = var_r1;
    }
    if (sub_main_00153310(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4)) == 0x84) {
        var_r0_3 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0);
    } else {
        var_r0_3 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4);
    }
    temp_r0_2 = sub_main_00153310(var_r0_3);
    var_r6 = 0x13A;
    if (temp_r0_2 == 0x139) {
block_23:
        if (sub_main_00112308(&data_00686F54, 2) == 0) {
            var_r6 = 0x139;
        }
        M2C_FIELD(arg1, u16 *, 0x18) = var_r6;
    } else {
        if (temp_r0_2 == 0x13A) {
            goto block_23;
        }
    }
    if (sub_main_00153310(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4)) == 0x84) {
        var_r0_4 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0);
    } else {
        var_r0_4 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4);
    }
    if (((sub_main_00153310(var_r0_4) - 0x100) - 0xEA) == 0) {
        M2C_FIELD(arg1, u16 *, 0x18) = 0x1E9U;
    }
    sp6C = 0;
    sp70 = 0;
    sp74 = 0;
    sp78 = 0;
    sp7C = 0;
    sp80 = 0;
    sp84 = 0;
    sp88 = 0;
    sp8C = 0;
    Call1(&arg0, &data_005A6B40);
    if (sub_main_00153310(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4)) == 0x84) {
        var_r6_2 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0);
    } else {
        var_r6_2 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4);
    }
    sub_main_00153310(var_r6_2);
    sub_main_004D3094(var_r6_2);
    temp_r6 = sub_main_004D3094(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0));
    temp_r8 = sub_main_004D3094(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4));
    var_r0_5 = 0;
loop_35:
    if (M2C_FIELD(arg1, u16 *, 0x18) == M2C_FIELD(((s32 *)((u8 *)(&arg0) + (var_r0_5 * 0xC))), s32 *, 0)) {
        s32 temp_r2;
        temp_r2 = M2C_FIELD(((s32 *)((u8 *)(&arg0) + (var_r0_5 * 0xC))), s32 *, 4);
        if (temp_r2 == temp_r6) {
            goto block_39;
        }
        if (temp_r2 == temp_r8) {
            goto block_39;
        }
        M2C_FIELD(arg1, u16 *, 0x18) = (u16) M2C_FIELD(((s32 *)((u8 *)(&arg0) + (var_r0_5 * 0xC))), s32 *, 8);
    } else {
block_39:
        var_r0_5 += 1;
        if (var_r0_5 < 0xCU) {
            goto loop_35;
        }
    }
    M2C_FIELD(arg1, u8 *, 0x1A) = 0U;
    Unk_sub_00153310_Arg0 * h0 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4);
    if (sub_main_00153310(h0) == 0x84) {
        var_r6_3 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0);
    } else {
        var_r6_3 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4);
    }
    temp_r1 = sub_main_00153310(var_r6_3);
    var_r0_6 = 0;
loop_44:
    if (M2C_FIELD(((s32 *)((u8 *)(&data_005A6BAC) + (var_r0_6 * 2))), u16 *, 0) == temp_r1) {
        M2C_FIELD(arg1, u8 *, 0x1A) = (u8) sub_main_001532D8((Unk_sub_001532D8_Arg0 *) var_r6_3);
    } else {
        var_r0_6 += 1;
        if (var_r0_6 < 0xCU) {
            goto loop_44;
        }
    }
    if (sub_main_00153310(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4)) == 0x84) {
        var_r0_7 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0);
    } else {
        var_r0_7 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4);
    }
    if (sub_main_003B0BCC(sub_main_00153310(var_r0_7)) == 0x298) {
        {
            u8 *at = &M2C_FIELD(arg1, u8 *, 0x1A);
            *at = (u8) M2C_FIELD(spA0, u8 *, 0x19);
        }
    }
    u16 arg0_345 = M2C_FIELD(arg1, u16 *, 0x18);
    sub_main_0014EB68(arg0_345, M2C_FIELD(arg1, u8 *, 0x1A));
    temp_r0_3 = sub_main_0014EB40(0x14);
    if (temp_r0_3 == 0) {
        M2C_FIELD(arg1, s16 *, 0x1E) = 0;
    } else {
        if (temp_r0_3 == 0xFE) {
            M2C_FIELD(arg1, s16 *, 0x1E) = 1;
            goto block_62;
        }
        if (temp_r0_3 == 0xFF) {
            M2C_FIELD(arg1, s16 *, 0x1E) = 2;
            goto block_62;
        }
        if (!((u32) (sub_main_00112308(&data_00686F54, 0xFC) + 1) >= temp_r0_3)) {
            var_r1_2 = 1;
        } else {
            var_r1_2 = 0;
        }
        M2C_FIELD(arg1, s16 *, 0x1E) = var_r1_2;
    }
block_62:
    M2C_FIELD(arg1, s16 *, 0x20) = sub_main_00112308(&data_00686F54, 0x19);
    if (sub_main_004D3094(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0)) == 0xE5) {
        var_r6_4 = 1;
    } else {
        var_r6_4 = 0;
    }
    if (sub_main_004D3094(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4)) == 0xE5) {
        var_r8 = 1;
    } else {
        var_r8 = 0;
    }
    temp_sl = sub_main_004D270C(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0));
    u8 * arg2_in = arg2;
    temp_fp = sub_main_004D270C(M2C_FIELD(arg2_in, Unk_sub_00153310_Arg0 **, 4));
    if (var_r6_4 & var_r8) {
        if (sub_main_00112308(&data_00686F54, 2) == 0) {
            M2C_FIELD(arg1, s16 *, 0x20) = temp_sl;
            goto block_75;
        }
        goto block_74;
    }
    if (var_r6_4 != 0) {
block_72:
        M2C_FIELD(arg1, s16 *, 0x20) = temp_sl;
    } else {
        if (var_r8 != 0) {
block_74:
            M2C_FIELD(arg1, s16 *, 0x20) = temp_fp;
        }
    }
block_75:
    temp_r6_2 = sub_main_00112308(&data_00686F54, 0x64);
    if (sub_main_00153310(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4)) == 0x84) {
        var_r0_8 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0);
    } else {
        var_r0_8 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4);
    }
    temp_r0_4 = sub_main_004D2E78(var_r0_8);
    if (temp_r0_4 != 0) {
        if (temp_r0_4 == 1) {
            goto block_85;
        }
        if (temp_r0_4 == 2) {
            goto block_87;
        }
        if ((u32) temp_r6_2 >= 0x32U) {
            goto block_90;
        }
block_82:
        M2C_FIELD(arg1, s8 *, 0x22) = 0;
    } else {
        if ((u32) temp_r6_2 < 0x50U) {
            goto block_82;
        }
        goto block_90;
block_85:
        if ((u32) temp_r6_2 < 0x14U) {
            goto block_82;
        }
        goto block_90;
block_87:
        if ((u32) temp_r6_2 < 0x14U) {
            goto block_82;
        }
        if (!((u32) temp_r6_2 < 0x28U)) {
            M2C_FIELD(arg1, s8 *, 0x22) = 2;
            goto block_91;
        }
block_90:
        M2C_FIELD(arg1, s8 *, 0x22) = 1;
    }
block_91:
    sub_main_0014EB68(M2C_FIELD(arg1, u16 *, 0x18), M2C_FIELD(arg1, u8 *, 0x1A));
    M2C_FIELD(arg1, u32 *, 0x30) = sub_main_0014EB40(0x15);
    temp_r6_3 = sub_main_004D3094(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0));
    temp_r0_5 = sub_main_004D3094(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4));
    if (temp_r6_3 != 0x118) {
        if (temp_r0_5 == 0x118) {
            goto block_94;
        }
        var_r0_9 = 3;
        M2C_FIELD(arg1, u32 *, 0x58) = var_r0_9;
    } else {
block_94:
        var_r0_9 = 5;
        M2C_FIELD(arg1, u32 *, 0x58) = var_r0_9;
    }
    temp_r0_6 = (s32 *)((u8 *)(&data_005A6B40) + 0x84);
    var_sb = 0;
    sp10 = M2C_FIELD(&data_005A6B40, s32 *, 0x94);
    sp14 = M2C_FIELD(&data_005A6B40, s32 *, 0x98);
    arg0 = M2C_FIELD(&data_005A6B40, s32 *, 0x94);
    sp4 = M2C_FIELD(temp_r0_6, u8 **, 4);
    sp8 = M2C_FIELD(temp_r0_6, u8 **, 8);
    spC = M2C_FIELD(temp_r0_6, s32 *, 0xC);
    temp_r2_2 = sub_main_004D3094(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0));
    {
        const u32 &jt1 = 0;
        var_r0_10 = jt1;
    }
    var_r6_5 = 0;
loop_96:
    if ((&arg0)[var_r0_10] == temp_r2_2) {
        var_r6_5 = var_r0_10;
        var_sb = 1;
    } else {
        var_r0_10 += 1;
        if (var_r0_10 < 6U) {
            goto loop_96;
        }
    }
    var_fp = 0;
    temp_r1_2 = sub_main_004D3094(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4));
    var_r8_2 = 0;
    var_r0_11 = 0;
loop_100:
    if ((&arg0)[var_r0_11] == temp_r1_2) {
        var_r8_2 = var_r0_11;
        var_fp = 1;
    } else {
        var_r0_11 += 1;
        if (var_r0_11 < 6U) {
            goto loop_100;
        }
    }
    if (var_sb & var_fp) {
        if (sub_main_00112308(&data_00686F54, 2) == 0) {
            goto block_107;
        }
        goto block_109;
    }
    if (var_sb != 0) {
block_107:
        M2C_FIELD((arg1 + var_r6_5), s8 *, 0x48) = 1;
        M2C_FIELD(arg1, u32 *, 0x54) = (u32) (M2C_FIELD(arg1, u32 *, 0x54) + 1);
    } else {
        if (var_fp != 0) {
block_109:
            M2C_FIELD((arg1 + var_r8_2), s8 *, 0x4E) = 1;
            M2C_FIELD(arg1, u32 *, 0x54) = (u32) (M2C_FIELD(arg1, u32 *, 0x54) + 1);
        }
    }
    if (!((u32) M2C_FIELD(arg1, u32 *, 0x54) >= (u32) M2C_FIELD(arg1, u32 *, 0x58))) {
loop_111:
        temp_r6_4 = arg1 + sub_main_00112308(&data_00686F54, 6);
        if (M2C_FIELD(temp_r6_4, u8 *, 0x48) == 0) {
            if (M2C_FIELD(temp_r6_4, u8 *, 0x4E) != 0) {
                goto block_114;
            }
            goto block_131;
        }
block_114:
        if ((u32) M2C_FIELD(arg1, u32 *, 0x54) < (u32) M2C_FIELD(arg1, u32 *, 0x58)) {
            goto loop_111;
        }
    }
    var_r6_6 = 0;
loop_116:
    M2C_FIELD(((u8 *) (arg1 + (var_r6_6 * 2))), s16 *, 0x24) = sub_main_00112308(&data_00686F54, 0x20);
    var_r6_6 += 1;
    if (var_r6_6 < 6U) {
        goto loop_116;
    }
    var_r6_7 = 0;
loop_118:
    temp_r0_7 = arg1 + var_r6_7;
    if (M2C_FIELD(temp_r0_7, u8 *, 0x48) != 0) {
        var_r0_12 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0);
    } else {
        goto block_135;
    }
block_121:
    if (var_r0_12 != 0) {
        M2C_FIELD((arg1 + (var_r6_7 * 2)), s16 *, 0x24) = sub_main_004D2AB4(var_r0_12, var_r6_7);
    }
block_123:
    var_r6_7 += 1;
    if ((u32) var_r6_7 < 6U) {
        goto loop_118;
    }
    M2C_FIELD(arg1, s32 *, 0) = sub_main_0011A2E0(&data_00686F54);
    var_r7 = 0;
    M2C_FIELD(arg1, s32 *, 4) = 0;
    temp_r6_5 = M2C_FIELD(spA0, s8 *, 8);
    temp_r8_2 = sub_main_004D267C(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0));
    if (temp_r8_2 != sub_main_004D267C(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4))) {
        var_r7 = 6;
    }
    if (temp_r6_5 != 0) {
        var_r7 += 2;
    }
    var_r6_8 = 0;
    if (!(var_r7 <= 0U)) {
loop_129:
        temp_r0_8 = sub_main_0011A2E0(&data_00686F54);
        M2C_FIELD(arg1, s32 *, 8) = temp_r0_8;
        M2C_FIELD(arg1, s32 *, 0xC) = 0;
        if (sub_main_00168F48(M2C_FIELD(arg1, s32 *, 0x10), temp_r0_8) != 0) {
            goto block_139;
        }
        goto block_138;
block_131:
        if (sub_main_00112308(&data_00686F54, 2) == 0) {
            M2C_FIELD(temp_r6_4, u8 *, 0x48) = 1U;
        } else {
            M2C_FIELD(temp_r6_4, u8 *, 0x4E) = 1U;
        }
        M2C_FIELD(arg1, u32 *, 0x54) = (u32) (M2C_FIELD(arg1, u32 *, 0x54) + 1);
        goto block_114;
block_135:
        if (M2C_FIELD(temp_r0_7, u8 *, 0x4E) != 0) {
            var_r0_12 = M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4);
            goto block_121;
        }
        goto block_123;
block_138:
        var_r6_8 += 1;
        if (var_r6_8 < var_r7) {
            goto loop_129;
        }
    }
block_139:
    sub_main_0014EB80(M2C_FIELD(arg1, u16 *, 0x18), M2C_FIELD(arg1, u8 *, 0x1A));
    temp_r0_9 = sub_main_0014EB30();
    var_r6_9 = 0;
    if (IsIndexValid(0, temp_r0_9)) {
loop_140:
        temp_r7 = sub_main_0014EB54(var_r6_9);
        temp_r1_4 = sub_main_0014EBEC(var_r6_9);
        if (temp_r7 > (u32) M2C_FIELD(arg1, u16 *, 0x1C)) {
            goto block_156;
        }
        if (temp_r1_4 != 0) {
            temp_ip = M2C_FIELD(arg1, u32 *, 0x38);
            if (temp_ip != 0) {
                {
                    const u32 &jt1_2 = temp_ip & 1;
                    var_r2 = jt1_2;
                }
                var_r3 = 0;
                if (!(var_r2 <= 0U)) {
loop_144:
                    if (M2C_FIELD((arg1 + (var_r3 * 2)), u16 *, 0x3C) == temp_r1_4) {
                        goto block_155;
                    }
                    var_r3 += 1;
                    if (var_r2 > var_r3) {
                        goto loop_144;
                    }
                }
                if (!(temp_ip <= var_r2)) {
loop_147:
                    temp_r3 = arg1 + (var_r2 * 2);
                    if (M2C_FIELD(temp_r3, u16 *, 0x3C) != temp_r1_4) {
                        if (M2C_FIELD(temp_r3, u16 *, 0x3E) == temp_r1_4) {
                            goto block_150;
                        }
                    } else {
block_150:
                        goto block_155;
                    }
                    var_r2 += 2;
                    if (temp_ip > var_r2) {
                        goto loop_147;
                    }
                }
                if (temp_ip >= 4U) {
                    goto block_154;
                }
            }
            M2C_FIELD((arg1 + (temp_ip * 2)), u16 *, 0x3C) = temp_r1_4;
            M2C_FIELD(arg1, u32 *, 0x38) = (u32) (M2C_FIELD(arg1, u32 *, 0x38) + 1);
            goto block_155;
block_154:
            M2C_FIELD(arg1, u16 *, 0x3C) = (u16) M2C_FIELD(arg1, u16 *, 0x3E);
            M2C_FIELD(arg1, u16 *, 0x3E) = (u16) M2C_FIELD(arg1, u16 *, 0x40);
            M2C_FIELD(arg1, u16 *, 0x40) = (u16) M2C_FIELD(arg1, u16 *, 0x42);
            M2C_FIELD(arg1, u16 *, 0x42) = temp_r1_4;
        }
block_155:
        var_r6_9 += 1;
        if ((u32) var_r6_9 < temp_r0_9) {
            goto loop_140;
        }
    }
block_156:
    sub_main_003B24C8(arg1, arg2);
    temp_r7_2 = sub_main_0011CA10(data_00617A60, M2C_FIELD(arg1, u16 *, 0x18));
    temp_r0_10 = sub_main_0012BB4C(sp94, temp_r7_2, 0 - M2C_FIELD(*sp94, s32 (**)(u8 **), 0x1C)(sp94));
    sub_main_00128E4C(data_00617A60, M2C_FIELD(arg1, u16 *, 0x18), temp_r0_10);
    temp_r7_3 = *temp_r0_10;
    sub_main_003B23B0(arg1, M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0), temp_r7_3, temp_r0_10);
    sub_main_003B23B0(arg1, M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4), temp_r7_3, temp_r0_10);
    sub_main_00139DA4(temp_r0_10);
    if (M2C_FIELD(arg1, u16 *, 0x18) == 0xAC) {
        if (sub_main_004D3094(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 0)) != 0xEC) {
            if (sub_main_004D3094(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4)) != 0xEC) {
                goto block_160;
            }
        }
        sub_main_003B22F8(arg1, 0x158);
    }
block_160:
    if (sub_main_00153310(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4)) == 0x84) {
        M2C_FIELD(arg1, s32 *, 0x44) = 4;
        return;
    }
    temp_r0_11 = sub_main_004D2720(M2C_FIELD(arg2, Unk_sub_00153310_Arg0 **, 4), 8);
    M2C_FIELD(arg1, s32 *, 0x44) = temp_r0_11;
    if (temp_r0_11 != 1) {
        if (temp_r0_11 == 0x10) {
            M2C_FIELD(arg1, s32 *, 0x44) = 4;
            return;
        }
        return;
    }
block_164:
    M2C_FIELD(arg1, s32 *, 0x44) = 4;
    return;
}
