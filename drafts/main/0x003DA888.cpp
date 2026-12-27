//! 0x003DA888 sub_main_003DA888
#include "types.h"
#include "Unk_main_003FBA14.h"
#include "main/Unk_003DB7E0.h"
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
extern "C" s32 sub_main_0012BCA4(int);

extern "C" void sub_main_003EAED0(u8 *a0, u8 *a1, void *a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern "C" void sub_main_001DBD18(u8 *a0, u8 *a1, u8 *a2, s32 a3, s32 a4, s32 a5);
extern "C" Unk_003DB7E0 *sub_main_003DB7E0(Unk_003DB7E0 *obj, Unk_3FBA_Heap *heap);

extern "C" Unk_003DB7E0 *sub_main_003DA888(u8 *arg0, u8 *arg1) {
    Unk_3FBA_Mgr *mgr = M2C_FIELD(arg0, Unk_3FBA_Mgr **, 0x18);
    Unk_003DB7E0 *obj = static_cast<Unk_003DB7E0 *>(sub_main_001235A8(sizeof(Unk_003DB7E0), sub_main_0012BC9C(mgr)));
    if (obj != 0) {
        obj = sub_main_003DB7E0(obj, sub_main_0012BC9C(mgr));
    }
    sub_main_00108D40(mgr, reinterpret_cast<Unk_3FBA_Event *>(obj));
    s32 heapSize = sub_main_0012BCA4(8);
    obj->m_270 = 0;
    obj->m_27C = 0;
    sub_main_003EAED0(obj->unk_246 + 2, arg0, &obj->m_28c, obj->m_284, arg1[0], arg1[1], 0);
    sub_main_001DBD18(obj->unk_2D + 3, arg0, obj->unk_246 + 2, arg1[2], arg1[3], heapSize);
    obj->m_20 = reinterpret_cast<Unk_003DB7E0_Actor *>(obj->unk_2D + 3);
    obj->m_28 = 1;
    return obj;
}
