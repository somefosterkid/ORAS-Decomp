//@flags: fpreg
//! DllField:0x00048F18 sub_DllField_00048F18
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/sub_DllField_0008F6EC.h"
#include "DllField/Unk_DllField_struct_00018EE0.h"
#include "InlineCopy.h"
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

extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" u16 *sub_DllField_00000BE0(u8 *);
extern "C" s32 sub_DllField_00000D08(u8 *, FieldMoveQuery *);
extern "C" void sub_DllField_00000DC0(u8 *, FieldMoveQuery *);
extern "C" s32 sub_DllField_00000E80(u8 *, int);
extern "C" s32 sub_DllField_00001388(u8 *, FieldMoveQuery *);
extern "C" s32 sub_DllField_000013F8(u8 *);
extern "C" s32 sub_DllField_00001A90(FieldMoveQuery *, FieldMoveQuery *);
extern "C" s32 sub_DllField_00001AB0(u8 *, FieldMoveQuery *);
extern "C" void sub_DllField_00001D68(u8 *, u32);
extern "C" s32 sub_DllField_00001F18(u8 *, int);
extern "C" s32 sub_DllField_00002120(u8 *, int);
extern "C" void sub_DllField_00002128(u8 *, int);
extern "C" void sub_DllField_000021A0(u8 *);
extern "C" void sub_DllField_000021D8(u8 *, f32, f32);
extern "C" void sub_DllField_000021E0(u8 *, FieldMoveQuery *, s32);
extern "C" void sub_DllField_000021E8(u8 *, FieldMoveQuery *);
extern "C" void sub_DllField_000021F0(u8 *, FieldMoveQuery *);
extern "C" void sub_DllField_0008026C(f32 *, f32 *, f32, f32);
extern "C" void sub_DllField_0008A710(FieldMoveQuery *, FieldMoveQuery *);
extern "C" void sub_DllField_0008A7D8(Unk_DllField_struct_00018EE0 *, s32 *, s32 *);

static __forceinline s32 Step1(u8 *arg0, FieldMoveQuery *sp48_at, u8 *temp_r4) {
    FieldMoveMapData *temp_r6 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x8B4), FieldMoveMapData **, 0x18);
    FieldMoveQuery sp10;
    FieldMoveQuery sp48;
    FieldMoveQuery sp88;
    FieldMoveQuery spC0;
    f32 spC;
    f32 sp4;
    s32 sp84;
    s32 spF8;
    sub_DllField_00090314(&sp88, M2C_FIELD(temp_r6, FieldMoveGrid **, 0x7C), temp_r6);
    sub_DllField_0008F6EC((Unk_F36Pair34 *)(&sp10), (s32)(M2C_FIELD(temp_r6, FieldMoveGrid **, 0x7C)), temp_r6);
    M2C_FIELD(temp_r4, u16 *, 2) = (u16)(M2C_FIELD(temp_r4, u16 *, 2) + 1);
    sub_DllField_000021A0(M2C_FIELD(arg0, u8 **, 0));
    sp4 = M2C_FIELD(temp_r4, f32 *, 0x14);
    spC = M2C_FIELD(temp_r4, f32 *, 0x18);
    if (sub_DllField_00000E80(M2C_FIELD(arg0, u8 **, 0), 0x04000000) != 0) {
        if (M2C_FIELD(temp_r4, u8 *, 6) != 0) {
            sp4 = M2C_FIELD(temp_r4, f32 *, 8);
            M2C_FIELD(temp_r4, f32 *, 8) = 0.0f;
        }
        if (M2C_FIELD(temp_r4, u8 *, 7) != 0) {
            spC = M2C_FIELD(temp_r4, f32 *, 0xC);
            M2C_FIELD(temp_r4, f32 *, 0xC) = 0.0f;
        }
    } else {
        if (M2C_FIELD(temp_r4, u8 *, 6) != 0) {
            sub_DllField_0008026C(reinterpret_cast<f32 *>(temp_r4 + 8), &sp4, M2C_FIELD(temp_r4, f32 *, 8), sp4);
        }
        if (M2C_FIELD(temp_r4, u8 *, 7) != 0) {
            sub_DllField_0008026C(reinterpret_cast<f32 *>(temp_r4 + 0xC), &spC, M2C_FIELD(temp_r4, f32 *, 0xC), spC);
        }
    }
    sub_DllField_000021D8(M2C_FIELD(arg0, u8 **, 0), sp4, spC);
    if (sub_DllField_00002120(M2C_FIELD(arg0, u8 **, 0), 1) == 0 && sub_DllField_00001F18(M2C_FIELD(arg0, u8 **, 0), 0x10000000) != 0) {
        sub_DllField_00002128(M2C_FIELD(arg0, u8 **, 0), 0x10000000);
        sub_DllField_00090314(&spC0, M2C_FIELD(temp_r6, FieldMoveGrid **, 0x7C), temp_r6);
        sp48_at = &sp48;
        sub_DllField_0008F6EC((Unk_F36Pair34 *)(sp48_at), (s32)(M2C_FIELD(temp_r6, FieldMoveGrid **, 0x7C)), temp_r6);
        sub_DllField_00000DC0(M2C_FIELD(arg0, u8 **, 0), sp48_at);
        sub_DllField_000013F8(M2C_FIELD(arg0, u8 **, 0));
        if ((sub_DllField_00001A90(sp48_at, &spC0) == 0 && (sub_DllField_00001388(M2C_FIELD(arg0, u8 **, 0), sp48_at), sub_DllField_000013F8(M2C_FIELD(arg0, u8 **, 0)), sub_DllField_00001A90(sp48_at, &spC0) == 0)) || (sub_DllField_00001AB0(M2C_FIELD(arg0, u8 **, 0), &spC0), sub_DllField_00001F18(M2C_FIELD(arg0, u8 **, 0), 0x10000000) != 0)) {
            sub_DllField_00000420(0, 0, 0);
        }
        sub_DllField_00000D08(M2C_FIELD(arg0, u8 **, 0), &sp88);
    } else {
        u8 * temp_r4_in = temp_r4;
        if (M2C_FIELD(temp_r4_in, u8 *, 5) != 0 && *sub_DllField_00000BE0(M2C_FIELD(arg0, u8 **, 0)) == 0) {
            u16 *blk = sub_DllField_00000BE0(M2C_FIELD(arg0, u8 **, 0));
            CopyBlockTo<f32, 8>(reinterpret_cast<f32 *>(&sp48), reinterpret_cast<const f32 *>(blk));
            s32 temp_r2 = M2C_FIELD(blk, s32 *, 0x24);
            M2C_FIELD(&sp48, s32 *, 0x28) = M2C_FIELD(blk, s32 *, 0x28);
            M2C_FIELD(&sp48, s32 *, 0x20) = M2C_FIELD(blk, s32 *, 0x20);
            M2C_FIELD(&sp48, s32 *, 0x24) = temp_r2;
            M2C_FIELD(&sp48, f32 *, 8) = (((M2C_FIELD(temp_r4_in, f32 *, 0x20) - M2C_FIELD(temp_r4_in, f32 *, 0x1C)) * (f32)(s16)M2C_FIELD(temp_r4_in, u16 *, 2)) / (f32)M2C_FIELD(temp_r4_in, s16 *, 0)) + M2C_FIELD(temp_r4_in, f32 *, 0x1C);
            sub_DllField_000021E0(M2C_FIELD(arg0, u8 **, 0), &sp48, temp_r2);
        }
        if ((s32)(s16)M2C_FIELD(temp_r4_in, u16 *, 2) < (s32)M2C_FIELD(temp_r4_in, s16 *, 0)) {
            return 2;
        }
        sub_DllField_00000D08(M2C_FIELD(arg0, u8 **, 0), &sp88);
    }
    sub_DllField_0008A710(&sp88, &sp10);
    sub_DllField_000021E8(M2C_FIELD(arg0, u8 **, 0), &sp10);
    sub_DllField_000021F0(M2C_FIELD(arg0, u8 **, 0), &sp10);
    sub_DllField_0008A7D8(reinterpret_cast<Unk_DllField_struct_00018EE0 *>(&sp10), &sp84, &spF8);
    if ((s32)(s16)M2C_FIELD(temp_r4, u16 *, 0x10) != sp84 || (s32)(s16)M2C_FIELD(temp_r4, u16 *, 0x12) != spF8) {
        sub_DllField_00001D68(M2C_FIELD(arg0, u8 **, 0), 0x40);
    }
    sub_DllField_00001D68(M2C_FIELD(arg0, u8 **, 0), 0x20000000);
    s32 cnt = M2C_FIELD(arg0, s32 *, 0xC);
    if (cnt + 1 >= 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = cnt + 1;
    }
    return 1;
}
extern "C" s32 sub_DllField_00048F18(u8 *arg0)
{
    FieldMoveQuery *sp48_at;
    u8 *temp_r4 = arg0 + 0x10;
    return Step1(arg0, sp48_at, temp_r4);
}
