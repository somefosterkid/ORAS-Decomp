//@flags: fpreg
//! 0x00128B7C sub_main_00128B7C
#include "types.h"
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

extern "C" s32 sub_main_00124394(u8 *p);
extern "C" u8 **sub_main_00128DB4(u8 *self, u8 **obj);
extern "C" s32 sub_main_001288DC(void *arc, s32 a1, u32 size, void *buf, s32 *status);
extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);
extern "C" void sub_main_00170414(u8 *p);
extern "C" u8 data_006173F0[];

extern "C" void sub_main_00128B7C(u8 *arg0, u8 **arg1) {
    s32 sp4;
    u8 **obj;
    u8 **obj2;
    u8 **first;
    u8 **temp_r8;
    void *fp;
    void *arr;
    s32 (*elems)[3];
    s32 n;
    u32 count;
    u32 i;
    if (sub_main_00124394(arg0 + 0x6C) != 0) {
        obj = M2C_FIELD(arg0, u8 ***, 4);
        temp_r8 = M2C_FIELD(*obj, u8 **(**)(u8 **), 0x34)(obj);
        first = sub_main_00128DB4(arg0, M2C_FIELD(arg0, u8 ***, 4));
        n = M2C_FIELD(*first, s32 (**)(u8 **), 0x20)(first);
        if (first != 0) {
            M2C_FIELD(*first, void (**)(u8 **), 4)(first);
        }
        sp4 = 0;
        s32 r_ = sub_main_001288DC(arg0, n, 4, &sp4, 0);
        u8 ** temp_r8_in = temp_r8;
        u8 * arg0_in = arg0;
        s32 arg3_1 = sp4;
        fp = sub_main_0012BB30(temp_r8_in, arg3_1, M2C_FIELD(*temp_r8_in, s32 (**)(u8 **), 0x1C)(temp_r8_in), 1);
        u8 ** arg1_in = arg1;
        sub_main_001288DC(arg0_in, 0, sp4, fp, 0);
        obj2 = sub_main_00128DB4(arg0_in, temp_r8);
        M2C_FIELD(*obj2, void (**)(u8 **, void *), 8)(obj2, fp);
        if (M2C_FIELD(arg0_in, void **, 0x3C) != 0) {
            operator delete(M2C_FIELD(arg0_in, void **, 0x3C));
            M2C_FIELD(arg0_in, void **, 0x3C) = 0;
        }
        count = M2C_FIELD(*obj2, u32 (**)(u8 **), 0xC)(obj2);
        s32 arg2_1 = count * sizeof(s32[3]);
        arr = sub_main_0012BB30(arg1_in, arg2_1, M2C_FIELD(*arg1_in, s32 (**)(u8 **), 0x1C)(arg1_in), 1);
        elems = (s32 (*)[3])arr;
        for (i = 0; i < count; i++) {
            elems[i][0] = M2C_FIELD(*obj2, s32 (**)(u8 **, u32, s32), 0x10)(obj2, i, M2C_FIELD(data_006173F0, s32 *, 0x4C));
            elems[i][1] = M2C_FIELD(*obj2, s32 (**)(u8 **, u32, s32), 0x14)(obj2, i, M2C_FIELD(data_006173F0, s32 *, 0x4C));
            elems[i][2] = M2C_FIELD(*obj2, s32 (**)(u8 **, u32, s32), 0x1C)(obj2, i, M2C_FIELD(data_006173F0, s32 *, 0x4C));
        }
        M2C_FIELD(arg0_in, void **, 0x3C) = arr;
        M2C_FIELD(arg0_in, s16 *, 0x34) = (s16)M2C_FIELD(*obj2, u32 (**)(u8 **), 0xC)(obj2);
        M2C_FIELD(arg0_in, s32 *, 0x38) = M2C_FIELD(*obj2, s32 (**)(u8 **), 0x18)(obj2);
        if (obj2 != 0) {
            M2C_FIELD(*obj2, void (**)(u8 **), 4)(obj2);
        }
        operator delete(fp);
        sub_main_00170414(arg0_in + 0x4C);
    }
}
