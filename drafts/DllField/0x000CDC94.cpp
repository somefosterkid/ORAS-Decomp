//@flags: fpregO2
//! DllField:0x000CDC94 sub_DllField_000CDC94
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/Unk_DllField_Sub48.h"
#include "gdata/DllField.h"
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

extern "C" s32 sub_DllField_00000600(void *a0);
extern "C" s32 sub_DllField_00003B18(void *a0);
extern "C" void sub_DllField_0006C998(void *a0);
extern "C" void sub_DllField_0006C4E4(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllField_0006C7D0(void *a0, void *a1);
extern "C" void sub_DllField_0006C890(void *a0, s32 a1);
extern "C" s32 sub_DllField_0006B910(Unk_sub_DllField_0006B910_Arg0 *arg0);
extern "C" void sub_DllField_0006D1EC(void *a0, void *a1, s32 a2, s32 a3);

static __forceinline Unk_DllField_Sub48 *Obj48(Unk_DllField_vtable_0010B094 *s) {
    return M2C_FIELD(s, Unk_DllField_Sub48 **, 0x48);
}

extern "C" void sub_DllField_000CDC94(Unk_DllField_vtable_0010B094 *self, s32 arg1) {
    s32 kept = -1;
    if (arg1 == 2) {
        u8 *tbl = M2C_FIELD(self, u8 **, 0x100);
        s32 var_r1 = 0;
        s32 tag = M2C_FIELD(tbl, s32 *, 8);
        M2C_FIELD(tbl, s32 *, 8) = kept;
        Unk_DllField_Sub48 *sub48 = Obj48(self);
        if (tag == 0x23 || tag == 0x25 || tag == 0x36) {
            var_r1 = 1;
        }
        sub_DllField_0006C890(&sub48->m_e0, var_r1);
        sub_DllField_0006B910(&Obj48(self)->m_e0);
        int const &c0 = 0x1F; self->m_a0 = c0;
        s32 one = 1;
        u32 i = 0;
        do {
            sub_DllField_0006D1EC(self, M2C_FIELD(self, void **, 0x74), (s32)data_DllField_000FAB48[i], one);
            i++;
        } while (i < 4);
        self->m_9c = one;
    } else if (arg1 == 0xB) {
        u8 *tbl = M2C_FIELD(self, u8 **, 0x100);
        M2C_FIELD(tbl, s32 *, 8) = kept;
        sub_DllField_0006C7D0(&Obj48(self)->m_e0, &self->m_e8);
        sub_DllField_0006B910(&Obj48(self)->m_e0);
        int const &c1 = 0x1F; self->m_a0 = c1;
        s32 one = 1;
        u32 i = 0;
        do {
            sub_DllField_0006D1EC(self, M2C_FIELD(self, void **, 0x74), (s32)data_DllField_000FAB48[i], one);
            i++;
        } while (i < 4);
        self->m_9c = one;
    } else if (arg1 == 0xE) {
        s32 flag = (sub_DllField_00000600(M2C_FIELD(self, void **, 0xE0)) != 0) ? 1 : 0;
        sub_DllField_0006C998(Obj48(self));
        sub_DllField_00003B18(M2C_FIELD(self, void **, 0x7C));
        sub_DllField_0006C4E4(&Obj48(self)->m_e0, flag, 0, 0);
        int const &c2 = 0x1F; self->m_a0 = c2;
    }
}
