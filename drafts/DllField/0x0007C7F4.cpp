//! DllField:0x0007C7F4 sub_DllField_0007C7F4
#include "types.h"
#include "Vec3.h"
#include "Unk_Rec64_0010018C.h"
#include "Unk_Rec12_DllField_00004298.h"
#include "Unk_Rec12_DllField_0008345C.h"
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


extern "C" s32 sub_DllField_00000328(...);
extern "C" u16 *sub_DllField_00000A38(...);
extern "C" s32 sub_DllField_00000D08(...);
extern "C" u8 *sub_DllField_00004230(...);
extern "C" s32 sub_DllField_00004298(s32, s32, s32 *, s32 *, f32);
extern "C" s32 sub_DllField_0008345C(...);
extern "C" s32 sub_DllField_00090314(...);
extern "C" s32 sub_DllField_00098234(...);








extern s32 sub_DllField_00004050;

//! DllField:0x0007C7F4 sub_DllField_0007C7F4
extern "C" void sub_DllField_0007C7F4(u8 *arg0, s32 arg1, s32 arg2) {
    Unk_Rec64_0010018C rec_0;
    Unk_Rec12_DllField_00004298 rec_40;
    s64 sp50;
    Unk_Rec12_DllField_0008345C rec_58;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_c;
    s32 temp_r7;
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    if ((*sub_DllField_00000A38(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s32 **, 0x1C) + 0x13140, 0x4049) != 0) && (arg1 != 0)) {
        return;
    }
    temp_r0 = sub_DllField_00098234(arg0, arg2);
    if (temp_r0 != 0) {
        sub_DllField_00000328(temp_r0, 0, -1, 0);
        u8 *ptr2 = M2C_FIELD(arg0, u8 **, 0x2C);
        u8 *ptr3 = M2C_FIELD(ptr2, u8 **, 0x1C);
        temp_r7 = M2C_FIELD(ptr3, s32 *, 0x24);
        temp_r0_2 = sub_DllField_00004230(M2C_FIELD(arg0, s32 *, 0));
        temp_r0_2_c = temp_r0_2;
        rec_40 = M2C_FIELD(temp_r0_2_c, Unk_Rec12_DllField_00004298 *, 0x88);
        M2C_FIELD(&sp50, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
        u8 *ptr1 = M2C_FIELD(arg0, u8 **, 0x18);
        temp_r4 = M2C_FIELD(ptr1, s32 *, 0xC);
        temp_r4_c = temp_r4;
        u8 *ptr0 = M2C_FIELD((arg0 + 0x18), u8 **, 8);
        sub_DllField_00090314((s32 *)&rec_0, M2C_FIELD(ptr0, s32 *, 0x7C), ptr0);
        sub_DllField_00000D08(temp_r4_c, (s32 *)&rec_0);
        s32* a_54 = (s32 *)&sp50;
        sub_DllField_0008345C((s32 *)&rec_0, a_54, (s32 *)&rec_58);
        f32 arg3_4 = M2C_FIELD(temp_r0_2_c, f32 *, 0x38);
        sub_DllField_00004298(temp_r7, temp_r0, (s32 *)&rec_40, (s32 *)&sp50, arg3_4);
    }
}
