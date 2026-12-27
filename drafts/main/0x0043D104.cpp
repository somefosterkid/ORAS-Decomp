//@flags: fpreg
//! 0x0043D104 sub_main_0043D104
#include "types.h"
#include "HeapNew.h"
#include "main/sub_main_0014E380.h"
#include "Unk_main_vtable_005DCC68.h"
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
extern "C" u8 * sub_main_002FFF84(const void *);
extern "C" u8 sub_main_004EAB00(const void *);

extern "C" s32 sub_main_0012BB4C(s32 a, s32 b, s32 c);
extern "C" u8 *sub_main_001235A8(u32 size, Unk_main_Heap *heap);
extern "C" u8 *sub_main_0047DAF8(u8 *p);
extern "C" u8 *sub_main_001399F0(u8 *p);
extern "C" u8 *sub_main_001EBE38(u8 *p, Unk_main_Heap *heap);
extern "C" void sub_main_0047D6C0(u8 *obj, s32 a, Unk_main_Heap *heap, s32 b, s32 c, s32 d);
extern "C" u8 *sub_main_0041DA90(u8 *mem, Unk_main_Heap *heap, s32 arg, u32 value);
extern "C" u8 *sub_main_0033C3AC(u8 *self, Unk_main_Heap *heap, s32 deviceHeap, s32 owner, u8 *source, s32 flags, s32 a6, s32 a7);
extern "C" void sub_main_0033C090(u8 *object, u32 value, u8 *ptr);
extern "C" u64 sub_main_004EA9FC(u8 *p);

extern "C" s32 sub_main_0043D104(u8 *arg0, Unk_main_Heap *arg1, s32 arg2, s32 arg3, u8 *arg4, s32 arg5, u8 *arg6) {
    sub_main_0014E380();
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = sub_main_0012BB4C(arg2, 0x2000, 0x80);
    }
    if (arg6 == 0) {
        if (M2C_FIELD(arg0, u8 **, 4) == 0) {
            u8 *obj = sub_main_001235A8(0x1C, arg1);
            if (obj != 0) {
                obj = sub_main_0047DAF8(obj);
            }
            M2C_FIELD(arg0, u8 **, 4) = obj;
            sub_main_0047D6C0(obj, arg3, arg1, 1, 1, 0);
            M2C_FIELD(arg0, s8 *, 0xE081) = 1;
        }
    } else {
        if (M2C_FIELD(arg0, u8 **, 4) == 0) {
            M2C_FIELD(arg0, u8 **, 4) = arg6;
            M2C_FIELD(arg0, s8 *, 0xE081) = 0;
        }
    }
    if (M2C_FIELD(arg0, u8 **, 8) == 0) {
        u8 *obj8 = sub_main_001235A8(0x28, arg1);
        if (obj8 != 0) {
            obj8 = sub_main_0041DA90(obj8, arg1, arg2, 1);
        }
        M2C_FIELD(arg0, u8 **, 8) = obj8;
    }
    if (M2C_FIELD(arg0, u8 **, 0xC) == 0) {
        u8 *objc = sub_main_001235A8(sizeof(Unk_main_vtable_005DCC68), arg1);
        if (objc != 0) {
            objc = sub_main_0033C3AC(objc, arg1, arg2, 0, M2C_FIELD(arg0, u8 **, 4), 0, 0, 0);
        }
        M2C_FIELD(arg0, u8 **, 0xC) = objc;
        {
            u8 *ptr = sub_main_002FFF84(M2C_FIELD(arg0, u8 **, 8));
            u8 ha = sub_main_004EAB00(arg4);
            sub_main_0033C090(M2C_FIELD(arg0, u8 **, 0xC), ha, ptr);
        }
    }
    if (M2C_FIELD(arg0, u8 **, 0x14) == 0) {
        u8 *x14 = sub_main_001235A8(8, arg1);
        if (x14 != 0) {
            x14 = sub_main_001399F0(x14);
        }
        M2C_FIELD(arg0, u8 **, 0x14) = x14;
    }
    if (M2C_FIELD(arg0, u8 **, 0xE070) == 0) {
        u8 *xe070 = sub_main_001235A8(0xC, arg1);
        if (xe070 != 0) {
            xe070 = sub_main_001EBE38(xe070, arg1);
        }
        M2C_FIELD(arg0, u8 **, 0xE070) = xe070;
    }
    {
        u64 ret = sub_main_004EA9FC(arg4);
        M2C_FIELD(arg0, s8 *, 0xE082) = (s8) arg5;
        M2C_FIELD(arg0, u64 *, 0xE078) = ret;
    }
    M2C_FIELD(arg0, s8 *, 0xE080) = 1;
    return 1;
}
