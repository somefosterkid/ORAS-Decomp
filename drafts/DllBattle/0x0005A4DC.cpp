//! DllBattle:0x0005A4DC sub_DllBattle_0005A4DC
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllBattle_000003A8(...);
extern "C" s32 sub_DllBattle_00000828(...);
extern "C" s32 *sub_DllBattle_0005F938(...);
extern "C" s32 sub_DllBattle_00063DCC(...);
extern "C" s32 sub_DllBattle_000D2A3C(...);





//! DllBattle:0x0005A4DC sub_DllBattle_0005A4DC
#include "DllBattle/Unk_DllBattle_flow_0004D58C_A0.h"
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
extern "C" u8 kTable0E0B93[];
extern "C" void sub_DllBattle_0005A4DC(u8 *arg0, u8 *arg1) {
    u8 temp_fp;
    u8 temp_fp_c;
    uint uVar6;
    u8* arg1_c16 = arg1;
    s32 sp4;
    s32 *temp_r0;
    s32 *temp_r0_c;
    s32 temp_r8;
    u32 var_r7;
    u8 temp_r0_2;
    u8 temp_r5;
    u8 temp_sb;
    u8 temp_sb_c;
    u8 *var_r5;
    u8 * h1 = arg0;
    temp_r0 = sub_DllBattle_0005F938(h1, M2C_FIELD(h1, u8 *, 0x74));
    temp_r0_c = temp_r0;
    s32 *sp0;
    sp0 = temp_r0_c;
    sp4 = *temp_r0_c;
    {
        u8 rc = M2C_FIELD(h1, u8 *, 0x74);
        temp_fp = rc;
    }
    temp_fp_c = temp_fp;
    var_r5 = 0;
    u8 * h4 = h1;
    {
        s32 rc = M2C_FIELD(h4, s32 *, 0x3C) + 0x144;
        temp_r8 = rc;
    }
loop_1:
    u8 * h13 = arg1;
    u8 * arg1_c = h13;
    temp_r0_2 = kTable0E0B93[(u32) var_r5];
    switch (temp_r0_2) {
        /* irregular */
    case 0:
        uVar6 = 0;
block_8:
        if (var_r7 >= 6U) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        u32 var_r7_t40 = var_r7;
        s32 h6 = temp_r8;
        {
            u32 var_r7_t7 = var_r7_t40;
            u32 h14 = var_r7_t7;
            temp_sb = M2C_FIELD(((h14 * 5) + h6), u8 *, 9);
        }
        temp_sb_c = temp_sb;
        bool h9 = M2C_FIELD((var_r7 + h6), u8 *, 0x7C) != 0;
        temp_fp_c = temp_fp_c;
        if (!(!(h9))) {
            if ((u32) temp_sb_c >= 6U) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            u8 h10 = temp_sb_c;
            if (M2C_FIELD(((h10 * 5) + h6), u8 *, 9) == temp_fp_c) {
                M2C_FIELD(arg1_c16, s8 *, 8) = 6;
                M2C_FIELD(arg1_c16, s8 *, 9) = 0;
                M2C_FIELD(arg1_c16, s8 *, 0xA) = 1;
                M2C_FIELD(arg1_c16, s8 *, 0xB) = 1;
            } else {
                goto block_15;
            }
        } else {
        default:
block_15:
            var_r5 += 1;
            u8 * h12 = var_r5;
            bool h7 = (u32) h12 >= 3U;
            u8 * h5 = h1;
            if (h7) {
                u8 * h3 = arg1_c16;
                if (sub_DllBattle_00000828(sp4, 2) != 0) {
                    M2C_FIELD(arg1_c16, s8 *, 8) = 3;
                    M2C_FIELD(arg1_c16, s8 *, 9) = 0;
                    M2C_FIELD(arg1_c16, s8 *, 0xA) = 0;
                    M2C_FIELD(h3, s8 *, 0xB) = 0;
                } else {
                    u8 h11 = M2C_FIELD(h5, u8 *, 0x74);
                    if ((u32) (M2C_FIELD(h1, u8 *, 0x74)) >= 6U) {
                        sub_DllBattle_000003A8(0, 0, 0);
                    }
                    if (!(M2C_FIELD((((h11) * 5) + h5), u8 *, 8) != 1)) {
                        u8 * h2 = arg1_c16;
                        M2C_FIELD(h2, s8 *, 8) = 4;
                        M2C_FIELD(h2, s8 *, 9) = 0;
                        M2C_FIELD(h2, s8 *, 0xA) = 1;
                        M2C_FIELD(h2, s8 *, 0xB) = 1;
                    } else {
                        if (sub_DllBattle_00063DCC(sp0) != 0) {
                            M2C_FIELD(arg1_c16, s8 *, 8) = 2;
                            M2C_FIELD(arg1_c16, s8 *, 9) = 0;
                            M2C_FIELD(arg1_c16, s8 *, 0xA) = 1;
                            M2C_FIELD(arg1_c16, s8 *, 0xB) = 1;
                        } else {
                            if (sub_DllBattle_000D2A3C(h5, M2C_FIELD(h5, u8 *, 0x74)) != 0) {
                                M2C_FIELD(arg1_c16, s8 *, 8) = 1;
                                M2C_FIELD(arg1_c16, s8 *, 9) = 0;
                                M2C_FIELD(arg1_c16, s8 *, 0xA) = 1;
                                M2C_FIELD(arg1_c16, s8 *, 0xB) = 1;
                            } else if (M2C_FIELD(h5, u8 *, 0x48) == 0) {
                                M2C_FIELD(arg1_c16, s8 *, 8) = 5;
                                M2C_FIELD(arg1_c16, s8 *, 9) = 0;
                                M2C_FIELD(arg1_c16, s8 *, 0xA) = 1;
                                M2C_FIELD(arg1_c16, s8 *, 0xB) = 1;
                            } else {
                                M2C_FIELD(arg1_c, s8 *, 8) = 0;
                                u8 * h8 = arg1_c;
                                M2C_FIELD(h8, s8 *, 9) = 0;
                                M2C_FIELD(h8, s8 *, 0xA) = 1;
                                M2C_FIELD(h8, s8 *, 0xB) = 1;
                            }
                        }
                    }
                }
            } else {
                goto loop_1;
            }
        }
        break;
    case 2:
        var_r7 = 1;
        goto block_8;
    case 4:
        u32 h0 = 2;
        goto block_8;
    }
    M2C_FIELD(arg1_c, s32 **, 0) = sp0;
    M2C_FIELD(arg1_c, u8 *, 0xC) = (u8) M2C_FIELD(h1, u8 *, 0x70);
}
