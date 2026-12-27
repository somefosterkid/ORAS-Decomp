//! DllBattle:0x00020B54 sub_DllBattle_00020B54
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u8 b, u32 c);
extern "C" s32 sub_DllBattle_0002ACDC(s32, u16, s32 *, u8 *);
extern "C" s32 sub_DllBattle_0006B990(u8 *);
extern "C" s32 sub_DllBattle_0006C034(u8 *);
extern "C" s32 sub_DllBattle_00070FD0(s32 *);
extern "C" s32 sub_DllBattle_00071F78(s32, int, u8, int);
extern "C" s32 sub_DllBattle_0007A934(s32, int);
extern "C" s32 sub_DllBattle_000A8754(void);
extern "C" s32 sub_DllBattle_000A8A38(s32, s32, s32, s32);









extern s32 data_DllBattle_000DC666;

//! DllBattle:0x00020B54 sub_DllBattle_00020B54
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" int FUN_0006bc94(...);
extern int data_000043EC;
extern u8 data_00020D38[];
#include "Unk_main_vtable_005DF560.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

extern "C" void sub_DllBattle_00020B54(s32 unused, u8 * arg1, u8 * arg0) {
    s32 h5;
    u8 sp4_t17;
    u16 a_38;
    u16 a_38_t98;
    u32 var_sb_t82;
    u8 sp8;
    u8 sp6;
    u8 sp7;
    u8 sp9;
    u8 spC;
    s32* sp10;
    u8 sp4;
    s32 sp0;
    u8 sp5;
    s32 temp_c;
    int temp_r5_3;
    s32 temp_r6_2;
    u8 temp_r5;
    u32 temp_r0;
    u32 var_r0;
    s32 temp_r6;
    u16 temp_r8;
    u8 *temp_r5_2;
    u8 *var_r2;
    sp4 = 0;
    u32 var_r4;
    sp8 = 0;
    u16 temp_sl;
    temp_r8 = M2C_FIELD(arg1, u8 *, 0x6E);
    var_r0 = 0;
    u32 h1 = var_r0;
    if ((u32) temp_r8 > 0U) {
        for (;;) {
            if ((u32) temp_r8 > var_r0) {
                var_r2 = ((u8 **) arg1)[h1];
            } else {
                var_r2 = 0;
            }
            u8 * h10 = var_r2;
            *(&sp4 + var_r0) = M2C_FIELD(h10, u8 *, 0x19);
            var_r0 += 1;
            if (!(var_r0 < (u32) temp_r8)) {
                break;
            }
        }
    }
    u32 var_sb = 0;
    u8 * val = arg0 + 0x4000;
    sp10 = (s32 *)(val + 0x37C);
    do {
        temp_r0 = var_sb;
        temp_c = var_sb >= 0x25U;
        var_sb += 1;
        if (temp_c) {
            break;
        }
        u32 h4 = (u32) temp_r8;
        temp_sl = ((u16 *) &data_DllBattle_000DC666)[temp_r0];
        if (temp_sl == 0) {
            break;
        }
        var_r4 = 0;
        if (IsIndexValid(0, h4)) {
            for (;;) {
                s32 h2 = *(&sp4 + var_r4);
                s32 h13 = M2C_FIELD(arg0, s32 *, 8);
                temp_r5 = h2;
                temp_r6 = h13;
                if ((u32) temp_r5 >= 0x18U) {
                    sub_DllBattle_000003A8(0, 0, (u16)0);
                }
                temp_r5_2 = (u8 *) (temp_r6 + (temp_r5 * 4));
                if (M2C_FIELD(temp_r5_2, s32 *, 0x84) == 0) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                temp_r5_3 = M2C_FIELD(temp_r5_2, s32 *, 0x84);
                u16 temp_sl_in = temp_sl;
                u16 h12 = temp_sl_in;
                u16 h0 = h12;
                if ((sub_DllBattle_0007A934(temp_r5_3, 0xD) != 0) && (sub_DllBattle_0002ACDC(temp_r5_3, h0, &sp0, &spC) != 0)) {
                    temp_r6_2 = sub_DllBattle_00070FD0(sp10);
                    if (spC != 0) {
                        h5 = 0;
                        sub_DllBattle_000A8A38(0, h5, 0, 0);
                    } else {
                        sub_DllBattle_000A8754();
                    }
                    *sp10 = temp_r6_2;
                }
                var_r4 += 1;
                if (!(var_r4 < h4)) {
                    break;
                }
            }
        }
    } while (sub_DllBattle_0006B990(arg0) == 0);
    sp4_t17 = sp4;
    s32 h8 = sp9 & 0x1F;
    s32 h9 = sp7 & 0x1F;
    u8 h3 = sp8;
    u32 h7 = sp6 & 0x1F;
    u32 h11 = ((sp4_t17 & 0xff) & 0x1F) | ((sp5 & 0x1F) << 5);
    sp0 = h11 | ((h7) << 0xA) | ((h9) << 0xF) | (((u8) h3 & 0x1F) << 0x14) | ((h8) << 0x19);
    a_38 = temp_r8;
    a_38_t98 = a_38;
    var_sb_t82 = (s8)var_sb;
    sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0x10), 0x16, a_38_t98, (u8) var_sb_t82);
    sub_DllBattle_0006C034(arg0);
}
