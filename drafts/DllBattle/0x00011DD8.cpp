//! DllBattle:0x00011DD8 sub_DllBattle_00011DD8
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_DllBattle_00000470(int);
extern "C" s16 sub_DllBattle_00074A14(u8 *);


extern s32 data_DllBattle_000DB258;
extern s32 data_DllBattle_000DB368;
extern s32 data_DllBattle_000DB370;
extern s32 data_DllBattle_000DB380;
extern s32 data_DllBattle_000DB388;
extern s32 data_DllBattle_000DB390;

#include "DllUSShrine/Shrine.h"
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
extern "C" int _ZdlPv(...);
extern "C" int f_DllBattle_00000470(...);
extern "C" int f_DllUSShrine_00000190(...);
extern "C" int f_DllUSShrine_00000198(...);
#include "DllBattle/Unk_DllBattle_flow_00015180_A0.h"
extern undefined4 data_DllBattle_000DB36C;
extern undefined4 data_DllBattle_000DB374;
extern undefined4 data_DllBattle_000DB37C;
extern undefined4 data_DllBattle_000DB384;
extern undefined4 data_DllBattle_000DB38C;
extern undefined4 data_DllBattle_000DB394;
extern "C" s32 sub_DllBattle_00011DD8(u8 *arg0) {
    s16 temp_r0;
    u8 var_r3;
    u8 *temp_r0_2;
    u8 *temp_r2;
    undefined4 uVar5;
    temp_r0 = sub_DllBattle_00074A14(M2C_FIELD(arg0, u8 **, 0x10));
    M2C_FIELD(arg0, s16 *, 0xA8) = temp_r0;
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x10);
    u8 * temp_r0_2_in = temp_r0_2;
    M2C_FIELD(arg0, s16 *, 0xA6) = (s16) M2C_FIELD(temp_r0_2_in, s8 *, 0x815);
    temp_r2 = M2C_FIELD(temp_r0_2, u8 **, 0x10);
    if (M2C_FIELD(temp_r2, u8 *, 0x4B) != 2) {
        var_r3 = M2C_FIELD(temp_r2, u8 *, 0);
    } else if (M2C_FIELD(temp_r2, s32 *, 0x60) == 0) {
        var_r3 = 2;
    } else {
        uVar5 = data_DllBattle_000DB394;
    }
    goto block_9;
    for (;;) {
        switch (var_r3) {
        default:
            if (temp_r0 != 1) {
                goto block_26;
            }
            goto block_28;
block_9:
            s32 val = M2C_FIELD(temp_r2, s32 *, 0x60);
            if ((!(val != 1))) {
                var_r3 = 2;
            } else {
                var_r3 = 3;
            }
            continue;
        case 1:
            CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(arg0, s32 *, 0), (const u32 *) &M2C_FIELD(&data_DllBattle_000DB368, s32 *, 0));
            M2C_FIELD(arg0, s32 *, 8) = 0;
            break;
        case 2:
            CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(arg0, s32 *, 0), (const u32 *) &M2C_FIELD(&data_DllBattle_000DB368, s32 *, 0));
            M2C_FIELD(arg0, s32 *, 8) = 0;
            break;
        case 3:
            CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(arg0, s32 *, 0), (const u32 *) &M2C_FIELD(&data_DllBattle_000DB370, s32 *, 0));
            M2C_FIELD(arg0, s32 *, 8) = 0;
            break;
        case 0:
            if (!(temp_r0 == 1)) {
                if (!(temp_r0 == 0)) {
                    if (temp_r0 != 2) {
                        goto block_21;
                    }
                }
            } else {
                CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(arg0, s32 *, 0), (const u32 *) &M2C_FIELD(&data_DllBattle_000DB380, s32 *, 0));
                M2C_FIELD(arg0, s32 *, 8) = 0;
                break;
            }
            if (!(!(M2C_FIELD(temp_r2, s32 *, 0xA8) & 0x20000))) {
                CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(arg0, s32 *, 0), (const u32 *) &M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0x130));
                M2C_FIELD((arg0 + 4), s32 *, 4) = 0;
                break;
            }
            CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(arg0, s32 *, 0), (const u32 *) &M2C_FIELD(&data_DllBattle_000DB390, s32 *, 0));
            M2C_FIELD(arg0, s32 *, 8) = 0;
            break;
block_26:
block_21:
            CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(arg0, s32 *, 0), (const u32 *) &M2C_FIELD(&data_DllBattle_000DB388, s32 *, 0));
            M2C_FIELD(arg0, s32 *, 8) = 0;
            break;
        }
        return 0;
block_28:
        s32 ahead = M2C_FIELD(temp_r2, s32 *, 0x40);
        M2C_FIELD(temp_r0_2, s8 *, 0x7D8) = 1;
        M2C_FIELD(temp_r0_2, s8 *, 0x7D9) = 1;
        M2C_FIELD(temp_r0_2, s32 *, 0x7E0) = (s32) ahead;
        sub_DllBattle_00000470(0xA);
        break;
    }
}
