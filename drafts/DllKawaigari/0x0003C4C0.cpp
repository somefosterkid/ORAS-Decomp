//@flags: fpreg
//! DllKawaigari:0x0003C4C0 sub_DllKawaigari_0003C4C0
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


extern "C" u8 **sub_DllKawaigari_00000290(...);
extern "C" s32 sub_DllKawaigari_000002D8(...);
extern "C" s32 sub_DllKawaigari_000002E0(...);
extern "C" u8 **sub_DllKawaigari_00000300(...);
extern "C" s32 sub_DllKawaigari_00000308(...);
extern "C" s32 sub_DllKawaigari_00000480(...);
extern "C" s32 sub_DllKawaigari_000006B0(...);
extern "C" s32 sub_DllKawaigari_000006C0(...);
extern "C" s32 sub_DllKawaigari_000006C8(...);
extern "C" s32 sub_DllKawaigari_000006D0(...);
extern "C" s32 sub_DllKawaigari_000006D8(...);
extern "C" s32 sub_DllKawaigari_000006F8(...);
extern "C" s32 sub_DllKawaigari_00000700(...);
extern "C" s32 sub_DllKawaigari_00000708(...);
extern "C" s32 sub_DllKawaigari_00000710(...);
extern "C" s32 sub_DllKawaigari_00000718(...);
















#include "DllKawaigari/Unk_DllKawaigari_this_0003C4C0.h"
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
extern "C" u8 data_DllKawaigari_0039E1B8[];
extern "C" void sub_DllKawaigari_0003C4C0(u8 *arg0) {
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_sb;
    u8 *temp_r1;
    temp_r1 = M2C_FIELD(arg0, u8 **, 4);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x120);
    temp_sb = M2C_FIELD(temp_r1, s32 *, 4);
    temp_r6_c = temp_r6;
    sub_DllKawaigari_000006F8(M2C_FIELD((arg0 + ((M2C_FIELD(arg0, u8 *, 0x13C)) * 4)), s32 *, 0x6C) + (temp_r6_c << 6), temp_r1, M2C_FIELD((arg0 + ((M2C_FIELD(arg0, u8 *, 0x13C)) * 0x18) + (temp_r6_c * 4)), s32 *, 0x74), 0, 0, 0);
    if (temp_r6_c != 5) {
        u8 *temp_r5;
        u8 **var_r0;
        u8 **var_r7;
        s32 var_r5;
        s32 temp_r7;
        s32 temp_r5_2;
        s32 temp_r0_4;
        s32 temp_r0_3;
        s32 temp_r3;
        temp_r5 = arg0 + (temp_r6_c * 4);
        if ((M2C_FIELD(temp_r5, u8 ***, 0x2C)) != 0) {
            M2C_FIELD(*(M2C_FIELD(temp_r5, u8 ***, 0x2C)), s32 (**)(...), 4)((M2C_FIELD(temp_r5, u8 ***, 0x2C)));
        }
        var_r0 = sub_DllKawaigari_00000290(0xB0, temp_sb);
        if (var_r0 != 0) {
            var_r0 = sub_DllKawaigari_00000300(var_r0);
        }
        M2C_FIELD(temp_r5, u8 ***, 0x2C) = var_r0;
        var_r7 = var_r0;
        M2C_FIELD(*var_r7, s32 (**)(u8 **, s32, u8 *, s32, s32, s32), 0x2C)(var_r7, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u8 **, 4), M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x13C) * 4)), s32 *, 0x6C) + (temp_r6_c << 6), 0, 0);
        M2C_FIELD(*var_r7, s32 (**)(u8 **, s32), 0x1C)(var_r7, 0);
        sub_DllKawaigari_00000308(M2C_FIELD(arg0, s32 *, 0x14), var_r7, 0, 8);
        var_r5 = 0;
        if (sub_DllKawaigari_00000700(var_r7) > 0) {
            do {
                sub_DllKawaigari_00000708(var_r7, var_r5, 0);
                var_r5 += 1;
            } while (sub_DllKawaigari_00000700(var_r7) > var_r5);
        }
        sub_DllKawaigari_000006B0(M2C_FIELD(arg0, s32 *, 0x14), var_r7, 1, -1);
        temp_r0_3 = temp_r6_c + 1;
        M2C_FIELD(arg0, s32 *, 0x120) = temp_r0_3;
        temp_r5_2 = temp_r0_3 + (5 + (M2C_FIELD(arg0, s32 *, 0x11C) * 6));
        temp_r7 = sub_DllKawaigari_000006C0(M2C_FIELD(arg0, s32 *, 0xE8), temp_r5_2);
        temp_r0_4 = sub_DllKawaigari_000006C8(0xC);
        temp_r3 = sub_DllKawaigari_000006D0(temp_r0_4, temp_r7, 0x80);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x13C) * 0x18) + (M2C_FIELD(arg0, s32 *, 0x120) * 4)), s32 *, 0x74) = temp_r3;
        sub_DllKawaigari_000006D8(M2C_FIELD(arg0, s32 *, 0xE8), temp_r0_4, temp_r5_2, temp_r3, 0x11, 0, 0);
    } else {
        u8 *temp_r5_3;
        u8 **temp_r0_6;
        u8 temp_r0_7;
        s32 var_r5_3;
        s32 var_r5_2;
        s32 temp_r0_8;
        var_r5_2 = 0;
        M2C_FIELD(arg0, s32 *, 0x120) = -1;
        do {
            u8 *temp_r7_2;
            u8 **var_r6;
            u8 **temp_r0_5;
            temp_r7_2 = arg0 + (var_r5_2 * 4);
            if ((temp_r0_5 = M2C_FIELD(temp_r7_2, u8 ***, 0x40)) != 0) {
                M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
            }
            if (sub_DllKawaigari_00000290(0xB0, temp_sb) == 0) {
                var_r6 = 0;
            } else {
                var_r6 = sub_DllKawaigari_00000300(var_r6);
            }
            M2C_FIELD(temp_r7_2, u8 ***, 0x40) = var_r6;
            M2C_FIELD(*var_r6, s32 (**)(u8 **, s32, u8 *, s32, s32, s32), 0x2C)(var_r6, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u8 **, 4), M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x13C) * 4)), s32 *, 0x6C) + 0x140, 0, 0);
            M2C_FIELD(*var_r6, s32 (**)(u8 **, s32), 0x1C)(var_r6, 0);
            sub_DllKawaigari_00000710(M2C_FIELD(arg0, s32 *, 0x14), var_r6, 0);
            var_r5_2 += 1;
        } while (var_r5_2 < 0xA);
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x2C);
        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32), 0x1C)(temp_r0_6, 1);
        temp_r0_7 = 1 - M2C_FIELD(arg0, u8 *, 0x13C);
        { u8 *at_5 = &M2C_FIELD(arg0, u8 *, 0x13C); *at_5 = temp_r0_7; }
        temp_r5_3 = arg0 + (temp_r0_7 * 4);
        if ((temp_r0_8 = M2C_FIELD(temp_r5_3, s32 *, 0x6C)) != 0) {
          sub_DllKawaigari_00000718(temp_r0_8, data_DllKawaigari_0039E1B8);
            M2C_FIELD(temp_r5_3, s32 *, 0x6C) = 0;
        }
        var_r5_3 = 0;
        do {
            u8 *temp_r6_2;
            s32 temp_r0_9;
            temp_r6_2 = arg0 + (temp_r0_7 * 0x18) + (var_r5_3 * 4);
            temp_r0_9 = M2C_FIELD(temp_r6_2, s32 *, 0x74);
            if (temp_r0_9 != 0) {
                sub_DllKawaigari_00000480(temp_r0_9);
                M2C_FIELD(temp_r6_2, s32 *, 0x74) = 0;
            }
            var_r5_3 += 1;
        } while (var_r5_3 < 6);
    }
    sub_DllKawaigari_000002D8(M2C_FIELD(arg0, s32 *, 0x14), 0xF1);
    sub_DllKawaigari_000002E0(M2C_FIELD(arg0, s32 *, 0x14));
}
