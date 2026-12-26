//@flags: fpreg
//! DllField:0x000558AC sub_DllField_000558AC
#include "types.h"
#include "HeapNew.h"
#include "DllField/FieldHeap.h"
#include "DllField/sub_DllField_00000C18.h"
#include "Unk_main_vtable_005DF0E4.h"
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

extern "C" u8 *sub_DllField_00001048(void);
extern "C" Unk_DllField_Heap *sub_DllField_00000278(s32 id);
extern "C" void sub_DllField_00000C28(void *events, void *event);
extern "C" s32 sub_DllField_00002940(void *a0);
extern "C" void sub_DllField_00002C00(void *a0, Unk_DllField_Heap *heap, void *a2, s32 a3);

static __forceinline Unk_main_vtable_005DF0E4 *AddEvent(void *events) {
    Unk_main_vtable_005DF0E4 *event = new (sub_DllField_00000C18(events)) Unk_main_vtable_005DF0E4(sub_DllField_00000C18(events));
    sub_DllField_00000C28(events, event);
    return event;
}

extern "C" s32 sub_DllField_000558AC(s32 unused, u8 *arg1) {
    s32 value = M2C_FIELD(arg1, s32 *, 4);
    u8 *work = sub_DllField_00001048();
    u8 *sys0C = M2C_FIELD(work, u8 **, 0xC);
    void *events = M2C_FIELD(sys0C, void **, 0x18);
    Unk_DllField_Heap *heap = sub_DllField_00000278(8);
    u8 *work2 = sub_DllField_00001048();
    Unk_main_vtable_005DF0E4 *ev = AddEvent(events);
    u8 * arg3_0 = work2;
    sub_DllField_00002940(arg3_0);
    Unk_DllField_Heap * arg2_1 = heap;
    s32 arg2_3 = value;
    sub_DllField_00002C00(ev, arg2_1, M2C_FIELD(sys0C, void **, 0x1C), arg2_3);
    return 0;
}
