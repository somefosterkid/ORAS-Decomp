//@flags: fpreg
//! DllSequence:0x0000CEC0 sub_DllSequence_0000CEC0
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


extern "C" u8 *sub_DllSequence_00000248(int, s32);
extern "C" s32 sub_DllSequence_000002C0(u8 *, u8 *, u8 *, int);
extern "C" u8 **sub_DllSequence_000008E8(s32, s32, s32, s32);



//! DllSequence:0x0000CEC0 sub_DllSequence_0000CEC0
#include "Unk_DListOwner.h"
extern "C" void sub_DllSequence_0000CEC0(u8 *arg0) {
    u8* arg0_c70 ;
    arg0_c70 = arg0;
    u8 *temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    u8 **temp_r0_3;
    u8** temp_r0_3_c;
    u8** temp_s16;
    u8** temp_r0_5;
    u8** temp_r0_4;
    u8 *temp_r0_c;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *var_r0;
    temp_r0 = M2C_FIELD(arg0_c70, u8 **, 0xC);
    temp_r0_c = temp_r0;
    temp_r0_2 = M2C_FIELD(temp_r0_c, s32 *, 4);
    temp_r0_2_c = temp_r0_2;
    temp_r0_3 = sub_DllSequence_000008E8(temp_r0_2_c, temp_r0_2_c, M2C_FIELD(temp_r0_c, s32 *, 8), M2C_FIELD(temp_r0_c, s32 *, 0x5C));
    temp_r0_3_c = temp_r0_3;
    M2C_FIELD(arg0_c70, u8 ***, 0x34) = temp_r0_3_c;
    M2C_FIELD(*temp_r0_3_c, s32 (**)(u8 **, s32), 0x38)(temp_r0_3_c, 0);
    if (M2C_FIELD(arg0_c70, s32 *, 0x30) == -1) {
        M2C_FIELD(arg0_c70, s32 *, 0x30) = (s32) M2C_FIELD(M2C_FIELD(arg0_c70, u8 **, 0xC), s32 *, 0x18);
    }
    temp_r1 = M2C_FIELD(arg0_c70, u8 **, 0xC);
    M2C_FIELD(*(M2C_FIELD(arg0_c70, u8 ***, 0x34)), s32 (**)(u8 **, s32, s32, s32), 0x28)((M2C_FIELD(arg0_c70, u8 ***, 0x34)), M2C_FIELD(temp_r1, s32 *, 0xC), M2C_FIELD(temp_r1, s32 *, 0x1C), M2C_FIELD(arg0_c70, s32 *, 0x30));
    temp_r5 = M2C_FIELD(arg0_c70, u8 **, 0xC);
    temp_s16 = M2C_FIELD(arg0_c70, u8 ***, 0x34);
    temp_r5_2 = temp_r5 + 0x14C;
    var_r0 = sub_DllSequence_00000248(0x18, M2C_FIELD(temp_r5_2, s32 *, 0));
    if (var_r0 != 0) {
        M2C_FIELD(var_r0, s32 *, 0x10) = 0;
        M2C_FIELD(var_r0, s32 *, 0x14) = 0;
        temp_r5_2 = temp_r5 + 0x14C;
    } else {
        var_r0 = 0;
        temp_r5_2 = temp_r5 + 0x14C;
    }
    u8 * val = temp_r5_2 + 8;
    M2C_FIELD(var_r0, u8 ***, 0xC) = temp_s16;
    { s32 *at_5 = &M2C_FIELD(var_r0, s32 *, 8); *at_5 = 0; }
    u8 *temp_r5_2_c = temp_r5_2 + 0xC;
    sub_0017A868((Unk_DList *)val, (Unk_DNode *)temp_r5_2_c, (Unk_DNode *)(var_r0 + 0x10));
    temp_r0_5 = M2C_FIELD(arg0_c70, u8 ***, 0x34);
    M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0x3C)(temp_r0_5, 0);
}
