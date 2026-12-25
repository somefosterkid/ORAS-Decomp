//@flags: fpregO2
//! DllField:0x00058E5C sub_DllField_00058E5C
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


extern "C" s16 *sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000278(int);
extern "C" u8 *sub_DllField_000002A8(void);
extern "C" s32 sub_DllField_00001048(void);
extern "C" s32 sub_DllField_00002940(s32);
extern "C" s32 sub_DllField_00002AC0(s32, int);
extern "C" s32 sub_DllField_00002AD8(int);
extern "C" u8 *sub_DllField_00002BF0(...);
extern "C" s32 sub_DllField_0007E840(s32);









extern s32 sub_DllField_000971CC;

//! DllField:0x00058E5C sub_DllField_00058E5C
static __forceinline void SetAll(u8 *p, s16 *d, s32 v, const s32 &a) {
    M2C_FIELD(d, s32 *, 8) = v;
    M2C_FIELD(p, s32 *, 4) = a;
    M2C_FIELD(p, s32 *, 8) = 0;
}
extern "C" s32 sub_DllField_00058E5C(s32 arg0, u8 *arg1) {
    s16 *temp_r0_2;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;

    temp_r4 = sub_DllField_000002A8();
    temp_r7 = sub_DllField_00001048();
    temp_r0 = sub_DllField_0007E840(M2C_FIELD(temp_r4, s32 *, 0x18));
    temp_r4_2 = sub_DllField_00002BF0(temp_r0, 0x16, 0x24, &sub_DllField_000971CC, 0);
    sub_DllField_00002AC0(temp_r0, 4);
    u8* a_78 = temp_r4_2;
    M2C_FIELD(a_78, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 4);
    if (!(M2C_FIELD(arg1, s32 *, 8) != 0)) {
        M2C_FIELD(temp_r4_2, s16 **, 0) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 4) = 0;
        { s32 *g_8 = &M2C_FIELD(temp_r4_2, s32 *, 8); (*g_8) = 0; }
} else {
        temp_r0_2 = sub_DllField_000001F8(0xC, sub_DllField_00000278(8));
        M2C_FIELD(temp_r4_2, s16 **, 0) = temp_r0_2;
        *temp_r0_2 = (s16) M2C_FIELD(arg1, s32 *, 0xC);
        M2C_FIELD(M2C_FIELD(temp_r4_2, s16 **, 0), s8 *, 2) = (s8) M2C_FIELD(arg1, s32 *, 0x10);
        M2C_FIELD(M2C_FIELD(temp_r4_2, s16 **, 0), s8 *, 3) = (s8) M2C_FIELD(arg1, s32 *, 0x14);
        var_r0 = M2C_FIELD(arg1, s32 *, 0x18);
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        M2C_FIELD(M2C_FIELD(temp_r4_2, s16 **, 0), s8 *, 4) = (s8) var_r0;
        var_r0_2 = M2C_FIELD(arg1, s32 *, 0x1C);
        if (var_r0_2 != 0) {
            var_r0_2 = 1;
        }
        M2C_FIELD(M2C_FIELD(temp_r4_2, s16 **, 0), s8 *, 5) = (s8) var_r0_2;
        s16 *ptr0 = M2C_FIELD(temp_r4_2, s16 **, 0);
        SetAll(temp_r4_2, ptr0, M2C_FIELD(arg1, s32 *, 0x20), 1);
    }
    M2C_FIELD(temp_r4_2, s32 *, 0xC) = 0;
    temp_r0_3 = M2C_FIELD(arg1, s32 *, 0x24);
    if (temp_r0_3 >= 0) {
        sub_DllField_00002AD8((u8) temp_r0_3);
    }
    sub_DllField_00002940(temp_r7);
    return 0;
}
