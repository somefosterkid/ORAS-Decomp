//@flags: fpreg
//! DllField:0x00006B34 sub_DllField_00006B34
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


extern "C" u8 *sub_DllField_000001F8(int, s32);
extern "C" s32 sub_DllField_00000278(int);
extern "C" u8 *sub_DllField_00000280(u8 *, s32);
extern "C" s32 sub_DllField_00000288(u8 *, s32, s32, s32, u8 *);
extern "C" u8 *sub_DllField_00000290(u8 *, int, s32);
extern "C" u8 *sub_DllField_00000298(u8 *, u8 *, int, s32);
extern "C" s32 sub_DllField_000002A0(u8 *, u8 *, int);
extern "C" u8 *sub_DllField_000002A8(void);
extern "C" u8 *sub_DllField_000002B0(...);
extern "C" s32 sub_DllField_000002B8(s32, int, u8 *);
extern "C" s32 sub_DllField_000002C0(s32, u8 *);
extern "C" s32 sub_DllField_000065E4(u8 *, u8 *, s32);
extern "C" s32 sub_DllField_00093AA0(void);













extern s32 data_DllField_00106ACC;

//! DllField:0x00006B34 sub_DllField_00006B34
extern "C" u8 * sub_DllField_000E5D98(const void *);
extern "C" s32 sub_DllField_00006B34(u8 *arg0) {
    s32 temp_r5;
    s32 temp_r8;
    s8 var_r1;
    s8 var_r2;
    u8 *temp_r0;
    u8 *temp_sb;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8*a_67;
    M2C_FIELD(arg0, s32 *, 0x3C) = sub_DllField_00000278(0x1EE);
    M2C_FIELD(arg0, s32 *, 0x40) = sub_DllField_00000278(0x1EF);
    var_r0 = sub_DllField_000001F8(0xC, M2C_FIELD(arg0, s32 *, 0x3C));
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00000280(var_r0, M2C_FIELD(arg0, s32 *, 0x3C));
    }
    M2C_FIELD(arg0, u8 **, 0x44) = var_r0;
    var_r0_2 = sub_DllField_000001F8(0xC, M2C_FIELD(arg0, s32 *, 0x3C));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllField_00000280(var_r0_2, M2C_FIELD(arg0, s32 *, 0x40));
    }
    M2C_FIELD(arg0, u8 **, 0x48) = var_r0_2;
    sub_DllField_00000288(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44), var_r0_2);
    var_r0_3 = sub_DllField_000001F8(0x10, M2C_FIELD(arg0, s32 *, 0x3C));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllField_00000290(var_r0_3, 0x20, M2C_FIELD(arg0, s32 *, 0x3C));
    }
    M2C_FIELD(arg0, u8 **, 0x5C) = var_r0_3;
    var_r0_4 = sub_DllField_000001F8(0x98, M2C_FIELD(arg0, s32 *, 0x28));
    if (var_r0_4 != 0) {
        temp_sb = arg0 + 0x24;
        {
            u8 * *g_1c = &M2C_FIELD(arg0, u8 **, 0x1C);
            u8 *cfg = (*g_1c);
            {
                s32 rc = M2C_FIELD(M2C_FIELD((*g_1c), u8 **, 0x100), s32 *, 0xAE8);
                temp_r8 = rc;
            }
            u64 pair = M2C_FIELD(arg0, u64 *, 0x4C);
            s32 temp_r6 = (s32) pair;
            temp_r0 = sub_DllField_00000298(var_r0_4, temp_sb, 0, 0);
            u8*a_78 = temp_r0;
            M2C_FIELD(temp_r0, s32 *, 0x80) = 0;
            M2C_FIELD(temp_r0, s32 **, 0) = &data_DllField_00106ACC;
            if (temp_r6 == 0) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            M2C_FIELD(temp_r0, u64 *, 0x74) = pair;
            M2C_FIELD(temp_r0, u8 *, 0x84) = var_r1;
            M2C_FIELD(a_78, u8 *, 0x86) = 1;
            M2C_FIELD(temp_r0, s32 *, 0x88) = -1;
            M2C_FIELD(temp_r0, u8 *, 0x8C) = 0;
            M2C_FIELD(temp_r0, u8 *, 0x8D) = 0;
            M2C_FIELD(temp_r0, u8 *, 0x8E) = 1;
            M2C_FIELD(temp_r0, s32 *, 0x90) = 0;
            s32 temp_r7 = (s32) (pair >> 32);
            if (temp_r7 == 0) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            M2C_FIELD(temp_r0, u8 *, 0x94) = 0;
            M2C_FIELD(temp_r0, u8 *, 0x85) = var_r2;
            sub_DllField_000002A0(temp_r0, temp_sb, 0);
            sub_DllField_000065E4(temp_r0, temp_sb, temp_r8);
            var_r0_4 = temp_r0;
        }
    }
    M2C_FIELD(arg0, u8 **, 0x60) = var_r0_4;
    M2C_FIELD(var_r0_4, s32 *, 0x88) = (s32) M2C_FIELD(arg0, s32 *, 0x68);
    sub_DllField_00093AA0();
    u8*a_15 = arg0;
    M2C_FIELD(M2C_FIELD(a_15, u8 **, 0x60), u8 *, 0x8C) = M2C_FIELD(arg0, u8 *, 0x6C);
    sub_DllField_00093AA0();
    u8*a_40 = arg0;
    M2C_FIELD(M2C_FIELD(a_40, u8 **, 0x60), u8 *, 0x8D) = M2C_FIELD(arg0, u8 *, 0x6D);
    sub_DllField_00093AA0();
    u8*a_56 = arg0;
    M2C_FIELD(M2C_FIELD(a_56, u8 **, 0x60), u8 *, 0x8E) = M2C_FIELD(arg0, u8 *, 0x6E);
    sub_DllField_00093AA0();
    a_67 = arg0;
    M2C_FIELD(M2C_FIELD(a_67, u8 **, 0x60), s32 *, 0x90) = (s32) M2C_FIELD(arg0, s32 *, 0x70);
    sub_DllField_00093AA0();
    u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0x60);
    M2C_FIELD(ptr0, u8 *, 0x94) = (u8) M2C_FIELD(arg0, u8 *, 0x74);
    sub_DllField_00093AA0();
    var_r0_5 = sub_DllField_000001F8(0x100, M2C_FIELD(arg0, s32 *, 0x28));
    if (var_r0_5 != 0) {
        temp_r5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sub_DllField_000002A8(), u8 **, 0x48), u8 **, 0x100), s32 *, 0xAE8);
        u8 *obj = var_r0_5;
        u8 k78 = 0x18;
        var_r0_5 = sub_DllField_000002B0(obj, arg0 + 0x24, M2C_FIELD(sub_DllField_000E5D98(M2C_FIELD(sub_DllField_000002A8(), u8 **, 0x48)), s32 *, k78), temp_r5);
    }
    M2C_FIELD(arg0, u8 **, 0x64) = var_r0_5;
    sub_DllField_000002B8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), s32 *, 0x7C), 2, M2C_FIELD(arg0, u8 **, 0x5C));
    sub_DllField_000002C0(M2C_FIELD((arg0 + 0x5C), s32 *, 8), M2C_FIELD(arg0, u8 **, 0x5C));
    return 1;
}
