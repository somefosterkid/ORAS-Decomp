//! DllField:0x000E6744 sub_DllField_000E6744
#include "types.h"
#include "DllField/FieldMoveActorModel.h"
#include "proto/sub_DllField_00000DF0.h"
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

extern "C" u32 sub_DllField_00000C30(FieldMoveActor *actor);
extern "C" void sub_DllField_00000C60(FieldMoveActor *actor);
extern "C" s32 sub_DllField_000655C0(u8 *self, u8 *arg1, s32 arg2, u32 *out);
extern "C" s32 sub_DllField_00065780(u8 *arg0, u8 *arg1, s32 arg2, s32 mode);
extern "C" s32 sub_DllField_0007468C(u8 *self, u8 *in, s32 arg2, s32 kind, s32 retry);

extern s32 data_DllField_000F1000;
extern s32 data_DllField_00141690;

static __forceinline s32 Call1(u8 * const &a0, u8 * const &a1, const s32 &a2, u32 * const &a3) { return sub_DllField_000655C0(a0, a1, a2, a3); }
extern "C" s32 sub_DllField_000E6744(s32 arg2, u8 * arg1, u8 * arg0) {
    switch (M2C_FIELD(arg0, u8 *, 0x14)) {
    case 0:
        {
            u32 want = sub_DllField_00000C30(M2C_FIELD(arg0, FieldMoveActor **, 0xC));
            u8 c = *arg1;
            if (c == 9) {
                if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
                    return 1;
                }
            } else {
                if (c == want) {
                    return sub_DllField_00065780(arg0, arg1, arg2, 0);
                }
                return 0xE;
            }
        }
    default:
        return 0;
    case 1:
        {
            s32 r = sub_DllField_000655C0(arg0, arg1, arg2, 0);
            u32 a0 = M2C_FIELD(&data_DllField_000F1000, u32 *, 0xA8);
            u32 a1 = M2C_FIELD(&data_DllField_000F1000, u32 *, 0xAC);
            u32 b0 = M2C_FIELD(&data_DllField_000F1000, u32 *, 0x38);
            u32 b1 = M2C_FIELD(&data_DllField_000F1000, u32 *, 0x3C);
            M2C_FIELD(&data_DllField_00141690, u32 *, 0x34) = a0;
            M2C_FIELD(&data_DllField_00141690, u32 *, 0x38) = a1;
            M2C_FIELD(&data_DllField_00141690, u32 *, 0x2C) = b0;
            u8 * arg1_in = arg1;
            M2C_FIELD(&data_DllField_00141690, u32 *, 0x30) = b1;
            return sub_DllField_0007468C(arg0, arg1_in, arg2, r, 1);
        }
    case 4:
        {
            u32 sp4;
            s32 r = Call1(arg0, arg1, arg2, &sp4);
            if (r == 0xB || (r == 9 && sp4 < 4)) {
                r = 3;
            }
            f32 a0_2 = M2C_FIELD(&data_DllField_000F1000, f32 *, 0xA8);
            f32 a1_2 = M2C_FIELD(&data_DllField_000F1000, f32 *, 0xAC);
            f32 b0_2 = M2C_FIELD(&data_DllField_000F1000, f32 *, 0x38);
            f32 b1_2 = M2C_FIELD(&data_DllField_000F1000, f32 *, 0x3C);
            M2C_FIELD(&data_DllField_00141690, f32 *, 0x34) = a0_2;
            M2C_FIELD(&data_DllField_00141690, f32 *, 0x38) = a1_2;
            M2C_FIELD(&data_DllField_00141690, f32 *, 0x2C) = b0_2;
            M2C_FIELD(&data_DllField_00141690, f32 *, 0x30) = b1_2;
            return sub_DllField_0007468C(arg0, arg1, arg2, r, 1);
        }
    case 2:
    case 3:
        {
            u32 want = sub_DllField_00000C30(M2C_FIELD(arg0, FieldMoveActor **, 0xC));
            u8 c = *arg1;
            if (c != 9 && c != want) {
                sub_DllField_00000C60(M2C_FIELD(arg0, FieldMoveActor **, 0xC));
                s32 r = sub_DllField_000655C0(arg0, arg1, arg2, 0);
                u32 a0 = M2C_FIELD(&data_DllField_000F1000, u32 *, 0xA8);
                u32 a1 = M2C_FIELD(&data_DllField_000F1000, u32 *, 0xAC);
                u32 a1_in = a1;
                u32 b0 = M2C_FIELD(&data_DllField_000F1000, u32 *, 0x38);
                u32 b1 = M2C_FIELD(&data_DllField_000F1000, u32 *, 0x3C);
                M2C_FIELD(&data_DllField_00141690, u32 *, 0x34) = a0;
                M2C_FIELD(&data_DllField_00141690, u32 *, 0x38) = a1_in;
                M2C_FIELD(&data_DllField_00141690, u32 *, 0x2C) = b0;
                M2C_FIELD(&data_DllField_00141690, u32 *, 0x30) = b1;
                return sub_DllField_0007468C(arg0, arg1, arg2, r, 1);
            }
            if (sub_DllField_00000DF0(M2C_FIELD(arg0, FieldMoveActor **, 0xC)) != 0) {
                s32 r = sub_DllField_000655C0(arg0, arg1, arg2, 0);
                u32 a0 = M2C_FIELD(&data_DllField_000F1000, u32 *, 0xA8);
                u32 a1 = M2C_FIELD(&data_DllField_000F1000, u32 *, 0xAC);
                u32 b0 = M2C_FIELD(&data_DllField_000F1000, u32 *, 0x38);
                u32 b1 = M2C_FIELD(&data_DllField_000F1000, u32 *, 0x3C);
                M2C_FIELD(&data_DllField_00141690, u32 *, 0x34) = a0;
                M2C_FIELD(&data_DllField_00141690, u32 *, 0x38) = a1;
                M2C_FIELD(&data_DllField_00141690, u32 *, 0x2C) = b0;
                M2C_FIELD(&data_DllField_00141690, u32 *, 0x30) = b1;
                return sub_DllField_0007468C(arg0, arg1, arg2, r, 1);
            }
            return 0;
        }
    }
}
