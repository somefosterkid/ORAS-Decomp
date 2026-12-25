//@flags: O2
//! 0x0014F658 sub_main_0014F658
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DE89C.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" u32 _ZN2nn3nex17LockedBlockReader10ReadBits05Ev(...);
extern "C" u32 _ZN2nn3nex17LockedBlockReader10ReadByte17Ev(...);
extern "C" u32 sub_main_0014EB40(int);
extern "C" void sub_main_0014EB68(Unk_main_vtable_005DDC08 *self, Unk_main_vtable_005DE89C *);
extern "C" s32 sub_main_0014FCF4(u8, u16, u16, u16, s32);
extern "C" void sub_main_0014F6DC(void *, s32);
extern "C" u32 sub_main_0014FD54(Unk_main_vtable_005DE89C *self);
extern "C" u32 sub_main_00152F40(...);
extern "C" Unk_main_vtable_005DE89C *sub_main_001532E0(...);
extern "C" Unk_main_vtable_005DDC08 *sub_main_00153318(...);
/* Warning: missing "bx $lr" in last block of sub_main_0014F658 (initial). */








static __forceinline u8 Piece1(Unk_main_vtable_005DE89C *self) { return sub_main_00152F40(self->m_c); }
extern "C" void sub_main_0014F658(Unk_main_vtable_005DE89C *self) {
    Unk_main_vtable_005DDC08 *temp_sb;
    u32 temp_r7;
    u32 temp_r8;
    u32 temp_r6;
    u8 temp_r5;
    temp_r6 = sub_main_0014FD54(self);
    temp_r8 = _ZN2nn3nex17LockedBlockReader10ReadBits05Ev(self->m_c);
    temp_r7 = _ZN2nn3nex17LockedBlockReader10ReadByte17Ev(self->m_c);
    temp_r5 = Piece1(self);
    temp_sb = sub_main_00153318(self->m_c);
    sub_main_0014EB68(temp_sb, sub_main_001532E0(self->m_c));
    s32 r = sub_main_0014FCF4((u8) temp_r6, sub_main_0014EB40(1), temp_r8, temp_r7, (s32) temp_r5);
    sub_main_0014F6DC(self->m_c, r);
}
