//@flags: fpreg
//! DllField:0x0000E304 sub_DllField_0000E304
#include "types.h"
#include "Unk_Rec16_DllField_000006B0.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "DllField/sub_DllField_00000498.h"
extern "C" s32 sub_DllField_00000508(void *a0, u32 a1, u32 a2, bool a3);
extern "C" s32 sub_DllField_00000308(s32 a0, s32 a1, s32 a2);
extern "C" s32 sub_DllField_00000510(void *a0, u32 a1, u32 a2, bool a3, bool a4);
extern "C" s32 sub_DllField_00000518(u8 *a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllField_000006A8(s32 a0);
extern "C" s32 sub_DllField_00000640(void *a0, s32 a1, void *a2, s32 a3, s32 a4);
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


extern "C" const wchar_t *sub_DllField_00000688(...);
extern "C" s32 sub_DllField_000006B0(...);
extern "C" s32 sub_DllField_000006B8(...);










static inline void Both(u8 *o, u32 pane, const u32 &pos) { sub_DllField_00000508(M2C_FIELD(o, void **, 0x5C), pane, pos, 0); sub_DllField_00000510(M2C_FIELD(o, void **, 0x5C), pane, pos, 1, 1); }
//! DllField:0x0000E304 sub_DllField_0000E304
extern "C" s32 sub_DllField_0000E304(u8 *arg0, u32 arg1, s32 arg2) {
    s32 var_r3;
    s32 var_r3_3;
    s32 var_r0 = sub_DllField_00000308(M2C_FIELD(arg0, s32 *, 0x5C), 1, arg1);
    u32 var_r4 = arg1;
    s32 var_r3_2;
    if (var_r0 != 0) {
        u8 * temp_r7 = M2C_FIELD(arg0, u8 **, 0xA0);
        const wchar_t * temp_r8 = sub_DllField_00000688(arg2);
        s32 temp_r6 = sub_DllField_000006A8(arg2);
        {
            Unk_main_vtable_005DE3BC rec_8(temp_r8, M2C_FIELD(temp_r7, Unk_main_Heap **, 4));
            if (temp_r6 == 0) {
                var_r3 = 0;
            } else if (temp_r6 == 1) {
                var_r3 = 1;
            } else {
                var_r3 = 2;
            }
            sub_DllField_00000640(M2C_FIELD(arg0, void **, 0x5C), 0, &rec_8, var_r3, 0);
        }
        sub_DllField_00000518(arg0, 1, 0x47, 9);
        sub_DllField_00000518(arg0, 1, 0x4F, 9);
        if (var_r4 == 0) {
            var_r3_2 = 1;
        } else {
            var_r3_2 = 0;
        }
        sub_DllField_00000498(M2C_FIELD(arg0, void **, 0x5C), 1, 0x43, var_r3_2);
        if (var_r4 != 0) {
            var_r3_3 = 1;
        } else {
            var_r3_3 = 0;
        }
        sub_DllField_00000498(M2C_FIELD(arg0, void **, 0x5C), 1, 0x44, var_r3_3);
        u32 a_34 = var_r4;
        Both(arg0, 1, a_34);
        if (var_r4 == 0) {
            do {
                u32 temp_r6_2 = var_r4 + 2;
                s32 val_3 = 1;
                u32 temp_r6_2_in = temp_r6_2;
                sub_DllField_00000508(M2C_FIELD(arg0, void **, 0x5C), val_3, temp_r6_2_in, 0);
                const s32 &k = 1;
                sub_DllField_00000510(M2C_FIELD(arg0, void **, 0x5C), k, temp_r6_2, 1, 1);
                var_r4 += 1;
            } while (var_r4 < 0xFU);
        } else {
            u32 var_r4_2 = 0;
            do {
                s32 val = 1;
                s32 val_2 = 2;
                sub_DllField_00000508(M2C_FIELD(arg0, void **, 0x5C), val, var_r4_2 + val_2, 0);
                var_r4_2 += 1;
            } while (var_r4_2 < 0xFU);
        }
        var_r0 = 1;
    }
    return var_r0;
}
