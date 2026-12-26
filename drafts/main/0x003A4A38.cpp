//! 0x003A4A38 sub_main_003A4A38
#include "types.h"
#include "Unk_main_vtable_005DE34C.h"
#include "Unk_main_vtable_005DE35C.h"
#include "main/Unk_main_FileWork_0036C294.h"
#include "Unk_main_TimeSpan.h"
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
extern "C" Unk_main_vtable_005DE35C * sub_main_004CB1E4(const void *);

extern "C" void sub_main_00139DA4(void *p);
extern "C" void sub_main_00133218(Unk_main_TimeSpan span);
extern "C" s32 sub_main_002B9578(Unk_main_vtable_005DADA0 *obj);

static __forceinline void Unk_Stop(Unk_main_vtable_005DE35C *t)
{
    if (!t->m_26) {
        t->vf5();
        if (t->m_24) sub_main_00170414(&t->m_14);
        t->m_26 = 1;
    }
}

extern "C" s32 sub_main_003A4A38(Unk_main_vtable_005DE34C *self)
{
    s32 r6 = 0;
    Unk_main_vtable_005DE35C * held1 = M2C_FIELD(self, Unk_main_vtable_005DE35C **, 0x84);
    if (sub_main_004CB1E4(self) != 0 && sub_main_0013F8DC(held1) != 0) {
        Unk_Stop(M2C_FIELD(self, Unk_main_vtable_005DE35C **, 0x84));
    }
    while (M2C_FIELD(self, Unk_main_vtable_005DE35C **, 0x84) != 0 && sub_main_0013F8DC(M2C_FIELD(self, Unk_main_vtable_005DE35C **, 0x84)) != 0) {
        sub_main_00133218(Unk_main_TimeSpan::Nanoseconds(0xF4240));
    }
    if (M2C_FIELD(self, Unk_main_vtable_005DE35C **, 0x84) != 0) {
        delete M2C_FIELD(self, Unk_main_vtable_005DE35C **, 0x84);
        M2C_FIELD(self, Unk_main_vtable_005DE35C **, 0x84) = 0;
    }
    if (self->m_38 != 0) {
        r6 = sub_main_002B9578(&self->m_filter4);
        if (r6 == 0) {
            self->m_38 = 0;
        }
        if (self->m_3c != 0) {
            sub_main_00139DA4(self->m_3c);
            self->m_3c = 0;
        }
    }
    return (r6 >> 31) + 1;
}
