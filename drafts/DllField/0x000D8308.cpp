//@flags: fpreg
//! DllField:0x000D8308 sub_DllField_000D8308
#include "types.h"
#include "Unk_Rec16_DllField_00000290.h"
#include "Unk_main_vtable_005DE3BC.h"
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


extern "C" s32 sub_DllField_00000290(...);
extern "C" s32 sub_DllField_000002B8(...);
extern "C" s32 sub_DllField_000003D0(...);
extern "C" s32 sub_DllField_000006B8(...);
extern "C" s32 sub_DllField_00000B30(...);
extern "C" s32 sub_DllField_00001028(...);
extern "C" s32 sub_DllField_00001238(...);
extern "C" s32 sub_DllField_000012A8(...);
extern "C" s32 sub_DllField_000012B0(...);
extern "C" s32 sub_DllField_000016F0(...);
extern "C" s32 sub_DllField_00002620(...);
extern "C" s32 sub_DllField_00003990(...);
extern "C" s32 sub_DllField_00003A18(...);
extern "C" s32 sub_DllField_00068D1C(...);
extern "C" s32 sub_DllField_00068E78(...);
extern "C" s32 sub_DllField_00069378(...);
















extern "C" void sub_DllField_000D8308(u8 *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r8;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    u32 var_r6;
    u32 var_r6_2;
    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    temp_r8 = sub_DllField_00000B30(M2C_FIELD(arg0, s32 *, 0x18), arg1_c);
    sub_DllField_00069378(M2C_FIELD(arg0, s32 *, 0x30), arg1_c + 0xC, sub_DllField_000003D0(M2C_FIELD(arg0, s32 *, 0x28), 0x167));
    sub_DllField_00001028(M2C_FIELD(arg0, s32 *, 0x38), 0, temp_r8);
    s32 h2 = 0xD;
    {
        Unk_main_vtable_005DE3BC rec_0(0x80, M2C_FIELD(arg0, Unk_main_Heap **, 4));
        {
            Unk_main_vtable_005DE3BC rec_10(0x80, M2C_FIELD(arg0, Unk_main_Heap **, 4));
            sub_DllField_000002B8(M2C_FIELD(arg0, s32 *, 0x34), h2, &rec_10);
            sub_DllField_00001238(M2C_FIELD(arg0, s32 *, 0x38), &rec_0, &rec_10);
            sub_DllField_000012B0(sub_DllField_000012A8(M2C_FIELD(arg0, s32 *, 0x28), 0x169, arg1_c), &rec_0, -1);
        }
    }
    temp_r0 = sub_DllField_00002620(temp_r8, M2C_FIELD(arg0, s32 *, 0x14));
    temp_r0_c = temp_r0;
    switch (temp_r0_c) {
    case 0:
        var_r6 = 0;
        s32 h0 = 0;
        var_r4 = h0;
        goto block_32;
    default:
        if (!((u32) (temp_r0_c - 1) > 0x30U)) {
            var_r6 = 1;
        } else if (!((u32) (temp_r0_c - 0x32) > 0x31U)) {
            var_r6 = 2;
        } else if (!((u32) (temp_r0_c - 0x64) > 0x31U)) {
            var_r6 = 3;
        } else if (!((u32) (temp_r0_c - 0x96) > 0x68U)) {
            var_r6 = 4;
        } else {
            var_r6 = 5;
        }
        var_r4 = 0;
        goto block_15;
        for (;;) {
            if (var_r6 <= (u32) var_r4) {
                goto block_16;
            }
            if (var_r4 == 0) {
                goto block_15;
            }
            var_r1 = var_r4 + 0x59;
            goto loop_19;
block_15:
            var_r1 = 0x15;
            goto loop_19;
block_16:
            if (var_r4 == 0) {
                goto block_18;
            }
            var_r1 = var_r4 + 0x5D;
loop_19:
            sub_DllField_00068E78(arg0, var_r1);
            var_r4 += 1;
            if (var_r4 < 5) {
                continue;
            }
            s32 h1 = temp_r8;
            sub_DllField_00068D1C(arg0, h1, arg1_c);
            temp_r0_2 = sub_DllField_00003A18(temp_r8);
            if (!(temp_r0_2 != 0)) {
                var_r4_2 = 0;
                var_r6_2 = 0;
                goto block_51;
            }
            if (!((u32) (temp_r0_2 - 1) > 0x30U)) {
                var_r6_2 = 1;
            } else if (!((u32) (temp_r0_2 - 0x32) > 0x31U)) {
                var_r6_2 = 2;
            } else if (!((u32) (temp_r0_2 - 0x64) > 0x31U)) {
                var_r6_2 = 3;
            } else if (!((u32) (temp_r0_2 - 0x96) > 0x68U)) {
                var_r6_2 = 4;
            } else {
                var_r6_2 = 5;
            }
            var_r4_2 = 0;
            goto block_36;
block_32:
block_18:
            var_r1 = 0x16;
            goto loop_19;
block_33:
            if (var_r6_2 <= (u32) var_r4_2) {
                goto block_37;
            }
            if (var_r4_2 == 0) {
                goto block_36;
            }
            var_r1_2 = var_r4_2 + 0x69;
            goto loop_40;
block_36:
            var_r1_2 = 0x19;
            goto loop_40;
block_37:
            if (var_r4_2 == 0) {
                goto block_39;
            }
            var_r1_2 = var_r4_2 + 0x6D;
            goto loop_40;
loop_40:
            sub_DllField_00068E78(arg0, var_r1_2);
            var_r4_2 += 1;
            if (var_r4_2 < 5) {
                goto block_33;
            }
            temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44);
            if (temp_r0_3 == 0) {
                goto block_52;
            }
            sub_DllField_00068E78(arg0, temp_r0_3 + 0x1D);
block_43:
            if (arg1_c != 0) {
                break;
            }
            var_r1_3 = 0xD;
            goto block_46;
        }
    }
    var_r1_3 = arg1_c + 0x31;
block_46:
    sub_DllField_00068E78(arg0, var_r1_3);
    var_r4_3 = 0;
loop_47:
    if (arg1_c != var_r4_3) {
        goto block_53;
    }
    temp_r6 = var_r4_3 + 0x7E;
    if (!(sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x28), temp_r6) == 0)) {
        sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x28), temp_r6);
    }
    sub_DllField_00068E78(arg0, var_r4_3 + 0x78);
    goto block_56;
block_51:
block_39:
    var_r1_2 = 0x1A;
    goto loop_40;
block_52:
    sub_DllField_00068E78(arg0, 9);
    goto block_43;
block_53:
    temp_r6_2 = var_r4_3 + 0x78;
    if (!(sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x28), temp_r6_2) == 0)) {
        sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x28), temp_r6_2);
    }
    sub_DllField_00068E78(arg0, var_r4_3 + 0x7E);
block_56:
    var_r4_3 += 1;
    if (var_r4_3 < 6) {
        goto loop_47;
    }
    return;
}
