//@flags: fpreg
//! DllBattle:0x000A6CC4 sub_DllBattle_000A6CC4
#include "types.h"
#include "Unk_Rec20_DllBattle_00001C90.h"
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


extern "C" u8 **_ZnwjP13Unk_main_Heap(...);
extern "C" s32 sub_DllBattle_00000188(u8 **, int, s32);
extern "C" s32 sub_DllBattle_000001A0(s32, int, s32);
extern "C" s32 sub_DllBattle_000001A8(s32, s32, s32);
extern "C" s32 sub_DllBattle_000002F0(int);
extern "C" u8 **sub_DllBattle_000002F8(...);
extern "C" s32 sub_DllBattle_00000508(s32, s32);
extern "C" s32 sub_DllBattle_00000510(...);
extern "C" s32 sub_DllBattle_00000578(s32, s32 *, int);
extern "C" s32 sub_DllBattle_00000998(...);
extern "C" s32 sub_DllBattle_00000A30(...);
extern "C" s32 sub_DllBattle_00001108(s32 *);
extern "C" s32 sub_DllBattle_00001110(...);
extern "C" s32 sub_DllBattle_00001278(s32 *, int);
extern "C" s32 sub_DllBattle_00001570(s32);
extern "C" s32 sub_DllBattle_00001860(u8 **, u8 **, u8 **);
extern "C" s32 sub_DllBattle_00001C90(s32, s32 *, int, int);
extern "C" s32 sub_DllBattle_00001D60(s32, s32, s32, s32, int, M2C_UNK32 *);
extern "C" s32 sub_DllBattle_00001E10(s32, int, s32);
extern "C" s32 sub_DllBattle_00001E18(...);
extern "C" s32 sub_DllBattle_00012C24(u8 *, s32 *, s32, int);
extern "C" s32 sub_DllBattle_0005D248(u8 **, int, s32, M2C_UNK32 *);






















static inline void TwinHeld(Unk_Rec20_DllBattle_00001C90 rec_24, int kHeld)
{
    rec_24.m_10 = kHeld;
}

extern "C" void sub_DllBattle_000A6CC4(s32 arg0, u8 *arg1, u8 *arg2) {
    u8 *arg1_c = arg1;
    u8 *arg1_c_s = arg1_c;
    s32 arg0_c = arg0;
    s32 uninit_r7;
    Unk_Rec20_DllBattle_00001C90 rec_10;
    Unk_Rec20_DllBattle_00001C90 rec_24;
    Unk_Rec20_DllBattle_00001C90 rec_48;
    s32 sp74;
    s32 temp_r5;
    s32 var_r7;
    u8 *temp_r5_2;
    var_r7 = uninit_r7;
    temp_r5 = M2C_FIELD(arg2, s32 *, 0xC);
    rec_10.m_0 = 0;
    rec_10.m_4 = 0;
    rec_10.m_8 = 0;
    rec_10.m_C = 0;
    rec_10.m_10 = 0;
    rec_24.m_0 = 0;
    rec_24.m_4 = 0;
    rec_24.m_0 = 0;
    rec_24.m_8 = 0;
    rec_24.m_C = 0;
    TwinHeld(rec_24, 0);
    rec_48.m_0 = 0;
    rec_48.m_4 = 0;
    rec_48.m_8 = 0;
    rec_48.m_C = 0;
    rec_48.m_10 = 0;
    sub_DllBattle_00000578(arg0_c, &sp74, 1);
    sub_DllBattle_00001C90(arg0_c, (s32 *)&rec_10, 0x10, 1);
    sub_DllBattle_00001C90(arg0_c, (s32 *)&rec_24, 0x10, 1);
    sub_DllBattle_00001C90(arg0_c, (s32 *)&rec_48, 0x10, 1);
    if ((temp_r5_2 = M2C_FIELD((arg1_c_s + (temp_r5 * 4)), u8 **, 0x418)) != 0) {
        u8 **var_r6_2;
        s32 var_r6;
        s32 temp_sl;
        s32 temp_sb;
        s32 temp_r7_2;
        s32 temp_r7_2_c;
        s32 temp_r4;
        s32 temp_r0_2;
        s32 temp_fp;
        M2C_UNK32 sp8;
        sp8 = 0;
        s32 sp60;
        if ((sp74 != 0) && (sp74 != 1) && (sp74 != 2)) {
        } else {
            u16 temp_r6;
            u16 temp_r6_c;
            s32 var_r0;
            temp_r6 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0), u8 *(**)(u8 *), 0x188)(arg1_c), u16 *, 2);
            temp_r6_c = temp_r6;
            sub_DllBattle_00001108(&sp60);
            sub_DllBattle_00001110(&sp60, M2C_FIELD(*M2C_FIELD(arg1_c, u8 ***, 0x1C), s32 (**)(...), 0x34)(M2C_FIELD(arg1_c, u8 ***, 0x1C)), temp_r6_c);
            var_r0 = sub_DllBattle_00001278(&sp60, (u8) sp74);
            if (var_r0 == -1) {
                var_r0 = 0;
            }
            var_r7 = var_r0;
        }
        var_r6 = sub_DllBattle_0005D248(M2C_FIELD(arg1_c, u8 ***, 0x1A0), 0xA0, var_r7, &sp8);
        if (var_r6 == 0) {
            u8 **temp_r7;
            u8 **temp_r0;
            s32 arg3_199 = M2C_FIELD(arg1_c, s32 *, 0x20);
            temp_r7 = M2C_FIELD(arg1_c, u8 ***, 0x1A0);
            var_r6 = sub_DllBattle_00001D60(M2C_FIELD(arg1_c, s32 *, 0xE8), var_r7, M2C_FIELD(arg1_c, s32 *, 0x28), arg3_199, 0x80, &sp8);
            temp_r0 = _ZnwjP13Unk_main_Heap(0x24, M2C_FIELD(*temp_r7, u8 ***, 0x1C));
            if (temp_r0 != 0) {
                M2C_FIELD(temp_r0, u8 **, 0) = 0;
                M2C_FIELD(temp_r0, s32 *, 4) = 0;
                M2C_FIELD(temp_r0, s32 *, 8) = 0;
                M2C_FIELD(temp_r0, M2C_UNK32 *, 0xC) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
            }
            M2C_FIELD(temp_r0, s32 *, 4) = var_r7;
            M2C_FIELD(temp_r0, u8 **, 0) = (u8 *)0x21;
            M2C_FIELD(temp_r0, M2C_UNK32 *, 0xC) = sp8;
            M2C_FIELD(temp_r0, s32 *, 0x10) = var_r6;
            sub_DllBattle_00001860((u8 **)((u8 *)(temp_r7) + 4), (u8 **)((u8 *)(temp_r7) + 8), (u8 **)((u8 *)(temp_r0) + 0x1C));
        }
        sub_DllBattle_00012C24(temp_r5_2, (s32 *)&rec_10, var_r6, sp8);
        var_r6_2 = _ZnwjP13Unk_main_Heap(0x28, M2C_FIELD(arg1_c, u8 ***, 0x1C));
        if (var_r6_2 != 0) {
            var_r6_2 = sub_DllBattle_000002F8(var_r6_2, sub_DllBattle_000002F0(8), 0x8C, M2C_FIELD(arg1_c, u8 ***, 0x1C), 0, 5);
        }
        temp_fp = M2C_FIELD(arg1_c, s32 *, 0x1E0);
        temp_sb = M2C_FIELD(arg1_c, s32 *, 0x1E4);
        temp_sl = M2C_FIELD((arg1_c + 0x1E4), s32 *, 4);
        temp_r0_2 = M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0), s32 (**)(u8 *), 0x18C)(arg1_c);
        sub_DllBattle_00001E10(temp_sl, 0, temp_r0_2);
        sub_DllBattle_000001A0(temp_sl, 1, temp_r0_2);
        sub_DllBattle_00000188(var_r6_2, 0, temp_fp);
        sub_DllBattle_000001A8(temp_sl, temp_sb, temp_fp);
        s32 h1 = sub_DllBattle_00000508(M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 *, 0x80), M2C_FIELD(temp_r5_2, s32 *, 4));
        temp_r7_2 = sub_DllBattle_00000998(M2C_FIELD(temp_r5_2, s32 *, 8), sub_DllBattle_00000510(h1, (s32 *)&rec_24));
        temp_r7_2_c = temp_r7_2;
        sub_DllBattle_00001E18(temp_r7_2_c, sub_DllBattle_00001570(temp_sb), -1);
        sub_DllBattle_00000A30(temp_sl, 0, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0), u8 *(**)(u8 *), 0x188)(arg1_c), u8 *, 1), 1, 0, 1);
        sub_DllBattle_00000188(var_r6_2, 1, temp_fp);
        sub_DllBattle_000001A8(temp_sl, temp_sb, temp_fp);
        s32 h0 = sub_DllBattle_00000508(M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 *, 0x80), M2C_FIELD(temp_r5_2, s32 *, 4));
        temp_r4 = sub_DllBattle_00000998(M2C_FIELD(temp_r5_2, s32 *, 8), sub_DllBattle_00000510(h0, (s32 *)&rec_48));
        sub_DllBattle_00001E18(temp_r4, sub_DllBattle_00001570(temp_sb), -1);
        if (var_r6_2 != 0) {
            M2C_FIELD(*var_r6_2, s32 (**)(u8 **), 4)(var_r6_2);
        }
    }
}
