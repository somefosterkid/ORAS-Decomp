//! DllField:0x0004C474 sub_DllField_0004C474
#include "types.h"
#include "gdata/DllField/DllField_Unk_FieldTblEntry36.h"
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


extern "C" s32 sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00000330(int, int, int);
extern "C" u8 sub_DllField_00000B28(s32);
extern "C" s32 sub_DllField_00001008(s32, u8 **);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_00002370(s32);
extern "C" s32 sub_DllField_00002378(s32, int, u8);
extern "C" u8 **sub_DllField_0007F79C(Unk_FieldTblEntry36 *, u8 *, s32);








//! DllField:0x0004C474 sub_DllField_0004C474
extern "C" s32 sub_DllField_0004C474(s32 arg0, u8 *arg1) {
    s32 temp_r7;
    u16 var_r5;
    s32 temp_r8;
    u8 **temp_r4_2;
    s32 var_r6;
    int temp_r5;
    u8 *temp_r4;

    var_r5 = (u16) M2C_FIELD(arg1, s32 *, 4);
    if (!(!(M2C_FIELD(arg1, s32 *, 8) != 0))) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    temp_r4 = M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC);
    temp_r7 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x1C), s32 *, 0x14);
    if (sub_DllField_00002370(temp_r7) != 0) {
        return 0;
    }
    temp_r8 = sub_DllField_00000278(8);
    if ((u32) (u16)var_r5 >= 0x25U) {
        sub_DllField_00000330(0, 0, 0);
        var_r5 = 0;
    }
    u8* a_75 ;
    a_75 = temp_r4;
    Unk_FieldTblEntry36 *ent = &data_DllField_000F906C[var_r5];
    temp_r4_2 = sub_DllField_0007F79C(ent, M2C_FIELD(a_75, u8 **, 0x1C), temp_r8);
    temp_r5 = sub_DllField_00000B28(temp_r7);
    sub_DllField_00001008(temp_r7, temp_r4_2);
    if ((0 != var_r6) && (temp_r5 != 0)) {
        u8 a_66 = temp_r5;
        sub_DllField_00002378(temp_r7, 0, a_66);
    }
    if (temp_r4_2 != 0) {
        M2C_FIELD(*temp_r4_2, s32 (**)(u8 **), 8)(temp_r4_2);
    }
    return 1;
}
