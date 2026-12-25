//@flags: fpreg
//! 0x00351A50 sub_main_00351A50
#include "types.h"
#include "RemovedCall.h"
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

extern "C" __softfp void sub_main_00351370(u8 *self, void *heap, s32 arg2, s32 arg4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5);
extern "C" u8 *_Z12sub_001235A8jPv(u32 size, void *heap);

extern s32 data_005DD2BC;
extern s32 data_005DD3E4;

extern "C" __softfp u8 *sub_main_00351A50(u8 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, f32 f0, f32 f1, f32 f2, s32 arg8, f32 f3, s32 argA, f32 f4, f32 f5)
{
    M2C_FIELD(arg0, f32 *, 4) = f0;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    u8 *part = arg0 + 0x8;
    M2C_FIELD(part, void **, 0x0) = arg1;
    M2C_FIELD(part, s8 *, 0x8) = (s8)argA;
    M2C_FIELD(arg0, s32 **, 0) = (s32 *)((s32 **)&data_005DD2BC);
    u8 *self = arg0;
    M2C_FIELD(self, s8 *, 0x11) = 0;
    M2C_FIELD(self, s32 *, 0x14) = 0;
    M2C_FIELD(self, u8 **, 0x18) = 0;
    M2C_FIELD(self, u8 **, 0x1C) = 0;
    M2C_FIELD(self, s32 *, 0x20) = 0;
    M2C_FIELD(self, s32 *, 0x24) = 0;
    sub_main_00351370(self, arg1, arg2, arg4, f0, f1, f2, f3, f4, f5);
    void * arg1_in = arg1;
    if (!(M2C_FIELD(self, u8 **, 0x1C) == 0 && M2C_FIELD(self, u8 **, 0x18) != 0)) {
        sub_removed(0, 0, 0);
    } else {
        s8 flag = 0;
        if (arg8 == 1) {
            flag = 1;
        }
        u8 *temp = _Z12sub_001235A8jPv(0x28, arg1_in);
        if (temp != 0) {
            {
                u8 * *at = &M2C_FIELD(temp, u8 **, 8);
                *at = 0;
            }
            u8 * temp_in = temp;
            M2C_FIELD(temp_in, s32 **, 0) = (s32 *)((s32 **)&data_005DD3E4);
            M2C_FIELD(temp_in, s32 *, 0xC) = 0;
            M2C_FIELD(temp_in, s8 *, 0x11) = 0;
            u8 *part_2 = temp_in + 0x14;
            M2C_FIELD(part_2, s32 *, 0x0) = 0;
            M2C_FIELD(part_2, s32 *, 0x4) = 0;
            M2C_FIELD(part_2, s32 *, 0x8) = 0;
            u8 *part_3 = part_2 + 0xC;
            M2C_FIELD(part_3, s32 *, 0x0) = 0;
            M2C_FIELD(part_3, s8 *, 0x4) = 1;
            M2C_FIELD(temp_in, s32 *, 4) = arg3;
            M2C_FIELD(temp_in, s8 *, 0x10) = flag;
        }
        M2C_FIELD(self, u8 **, 0x1C) = temp;
    }
    M2C_FIELD(M2C_FIELD(self, u8 **, 0x1C), u8 **, 8) = M2C_FIELD(self, u8 **, 0x18);
    M2C_FIELD(M2C_FIELD(self, u8 **, 0x18), u8 **, 0xC) = M2C_FIELD(self, u8 **, 0x1C);
    return self;
}
