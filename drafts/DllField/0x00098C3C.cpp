//! DllField:0x00098C3C sub_DllField_00098C3C
#include "types.h"
#include "DllField/FldWork.h"
#include "DllField/FldSeq.h"
#include "DllField/FldSubObj.h"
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

extern "C" FldWork *sub_DllField_00004230(void *);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00004248(void *, u8, u8, u8, s32);
extern "C" void sub_DllField_0007CA74(FldSeq *, s32, s32, s32);
extern "C" void sub_DllField_0007CB64(FldSeq *, u8, u32);

static __forceinline void FldSubObjSet(FldSubObj *o, u8 flag) {
    if (o != 0) {
        o->m_vt->m_slot[0x3A](o, flag);
        o->m_vt->m_slot[0x33](o, flag);
    }
}

extern "C" void sub_DllField_00098C3C(FldSeq *seq) {
    const s32 k0 = 0;
    const s32 k1 = 1;
    FldWork *work = sub_DllField_00004230(seq->m_0);
    if (work->m_94 == 1) {
        sub_DllField_0007CA74(seq, k1, 2, k0);
        sub_DllField_0007CA74(seq, k1, 6, k1);
        FldSubObjSet(M2C_FIELD(seq, FldSubObj **, 0x160), k0);
        FldSubObjSet(M2C_FIELD(seq, FldSubObj **, 0x160), k1);
        return;
    }
    if ((u32)(M2C_FIELD(work, u8 *, 0x24) - 3) > 5) {
        sub_DllField_00000330(k0, k0, k0);
    }
    sub_DllField_0007CB64(seq, 5, k0);
    FldSubObjSet(M2C_FIELD(seq, FldSubObj **, 0x15c), k0);
    FldSubObjSet(M2C_FIELD(seq, FldSubObj **, 0x15c), k1);
    FldSubObjSet(M2C_FIELD(seq, FldSubObj **, 0x160), k0);
    FldSubObjSet(M2C_FIELD(seq, FldSubObj **, 0x160), k1);
    sub_DllField_00004248(seq->m_0, 5, k0, k0, -1);
}
