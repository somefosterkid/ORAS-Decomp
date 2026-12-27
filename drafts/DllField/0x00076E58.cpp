//@flags: O2
//! DllField:0x00076E58 sub_DllField_00076E58
#include "types.h"
#include "Unk_Rec56_DllField_0008F6EC.h"
#include "Unk_Rec12_DllField_0008EDD4.h"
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


extern "C" s32 sub_DllField_00000D70(...);
extern "C" s32 sub_DllField_00000D90(...);
extern "C" s32 sub_DllField_00000DC0(...);
extern "C" s32 sub_DllField_00003FC8(s32, s32, s32, s32, f32, f32, f32);
extern "C" s32 sub_DllField_00003FD0(...);
extern "C" s32 sub_DllField_00003FD8(...);
extern "C" s32 sub_DllField_0008EDD4(...);
extern "C" s32 sub_DllField_0008F6EC(...);








//! DllField:0x00076E58 sub_DllField_00076E58
static __forceinline s32 Piece1(u8 *a_94, u8 *arg0, s32 arg4_2, f32 arg_s0) { return sub_DllField_00003FC8(M2C_FIELD(a_94, s32 *, 0x20), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x164), s32 *, 0xC), arg4_2, 0, arg_s0, 36.0f, 259.2f); }
extern "C" s32 sub_DllField_00076E58(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg_s0) {
    Unk_Rec56_DllField_0008F6EC rec_0;
    Unk_Rec12_DllField_0008EDD4 rec_38;
    s32 var_r4 = arg2;
    if ((arg2 & 2) && (sub_DllField_00000D70(arg3) != 0)) {
        u8 * temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), u8 **, 0x1C);
        s32 temp_r7 = M2C_FIELD(temp_r0, s32 *, 0) + 0x15400;
        u8 *obj_164 = M2C_FIELD(arg0, u8 **, 0x164);
        u8* a_94 = temp_r0;
        a_94 = temp_r0;
        s32 arg4_2 = arg1;
        s32 temp_r0_2 = Piece1(a_94, arg0, arg4_2, arg_s0);
        if ((temp_r0_2 != 0) && (((sub_DllField_00000D90() - 0x2000) - 9) == 0)) {
            {
                s32 * ld0 = (s32 *)&rec_0;
                sub_DllField_0008F6EC(ld0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10C), s32 *, 0x7C));
            }
            sub_DllField_00000DC0(temp_r0_2, (s32 *)&rec_0);
            sub_DllField_0008EDD4((s32 *)&rec_0, (s32 *)&rec_38);
            if ((sub_DllField_00003FD0(temp_r7, (s32 *)&rec_38) >= 0) && (sub_DllField_00003FD8(temp_r7) == 0)) {
                var_r4 &= ~2;
            }
        }
    }
    s32 h0 = var_r4;
    return h0;
}
