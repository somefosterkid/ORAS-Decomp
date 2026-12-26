//@flags: fpreg
//! 0x00342A4C _ZN24Unk_main_vtable_005DCEC4D1Ev
#include <stddef.h>
#include "types.h"
#include "Unk_main_vtable_005DCEC4.h"
#include "Unk_main_vtable_005DCE84.h"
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

extern "C" void *sub_main_00366324(void *self);
extern "C" u8 *sub_main_00165F10(void *list, u8 *node);

static __forceinline Unk_main_vtable_005DCE84 *LineFromNode(u8 *node)
{
    return reinterpret_cast<Unk_main_vtable_005DCE84 *>(node - offsetof(Unk_main_vtable_005DCE84, m_18));
}

Unk_main_vtable_005DCEC4::~Unk_main_vtable_005DCEC4()
{
    if (M2C_FIELD(this, void **, 0x14) != 0) {
        operator delete(sub_main_00366324(M2C_FIELD(this, void **, 0x14)));
        M2C_FIELD(this, void **, 0x14) = 0;
    }
    Unk_DListHead *list = m_38;
    if (list != 0) {
        u8 *node;
        if (list->m_list.m_count != 0 && (node = M2C_FIELD(list, u8 **, 4)) != (u8 *)&list->m_head) {
            do {
                Unk_main_vtable_005DCE84 *line = LineFromNode(node);
                { u8 * rc = sub_main_00165F10(m_38, node); node = rc; }
                delete line;
            } while (node != (u8 *)&m_38->m_head);
            if (m_38 == 0) {
                return;
            }
        }
        operator delete(m_38);
        m_38 = 0;
    }
}
