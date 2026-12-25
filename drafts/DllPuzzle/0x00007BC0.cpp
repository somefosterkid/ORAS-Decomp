//@flags: fpreg
//! DllPuzzle:0x00007BC0 sub_DllPuzzle_00007BC0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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
extern "C" void *sub_DllPuzzle_00000288(u32, void *);
extern "C" s32 sub_DllPuzzle_00000520(void *, u8, s32, s32, s32, s32);
extern "C" void *sub_DllPuzzle_00000798(void *, void *);
extern "C" s32 sub_DllPuzzle_000007A0(void *, s32);
extern "C" s32 sub_DllPuzzle_000007A8(void *, void *, s32, s32, s32);
extern "C" s32 sub_DllPuzzle_000007B0(void *, s32, void *);
extern "C" s32 sub_DllPuzzle_000007B8(void *, s32, void *);
extern "C" s32 sub_DllPuzzle_000007C0(void *, s32, const s32 *, s32, void *, s32);
extern "C" s32 sub_DllPuzzle_000007C8(void *, u32);
extern "C" s32 sub_DllPuzzle_000007D0(void *, s32, s32);
extern "C" s32 sub_DllPuzzle_000007D8(void *, const s32 *, s32, s32, s32, s32);
extern "C" void *sub_DllPuzzle_000007E0(void *, s32);

extern const s32 data_DllPuzzle_0000F228;
extern const s32 data_DllPuzzle_0000F250;
extern const u8 data_DllPuzzle_0000E0B4[];

extern "C" void sub_DllPuzzle_00007BC0(u8 *self) {
    void *made = sub_DllPuzzle_00000288(0x40, *M2C_FIELD(self, void ***, 0xC));
    if (made != 0) {
        made = sub_DllPuzzle_00000798(made, M2C_FIELD(M2C_FIELD(self, u8 **, 0xC), void **, 0x10));
    }
    M2C_FIELD(self, void **, 0x10) = made;
    sub_DllPuzzle_000007A0(made, M2C_FIELD(M2C_FIELD(self, u8 **, 0xC), s32 *, 0x1C));
    u8 *set = M2C_FIELD(self, u8 **, 0xC);
    sub_DllPuzzle_000007A8(M2C_FIELD(self, void **, 0x10), M2C_FIELD(set, void **, 0x10), 0, 0, 0);
    sub_DllPuzzle_000007B0(M2C_FIELD(self, void **, 0x10), 1, M2C_FIELD(M2C_FIELD(self, u8 **, 0xC), void **, 0x10));
    sub_DllPuzzle_000007B8(M2C_FIELD(self, void **, 0x10), 2, M2C_FIELD(M2C_FIELD(self, u8 **, 0xC), void **, 0x10));
    sub_DllPuzzle_000007C0(M2C_FIELD(self, void **, 0x10), 0, &data_DllPuzzle_0000F228, 2, M2C_FIELD(M2C_FIELD(self, u8 **, 0xC), void **, 0x10), 1);
    sub_DllPuzzle_000007C8(M2C_FIELD(self, void **, 0x10), 0x10000);
    sub_DllPuzzle_000007D0(M2C_FIELD(self, void **, 0x10), 1, 0);
    sub_DllPuzzle_000007D8(M2C_FIELD(self, void **, 0x10), &data_DllPuzzle_0000F250, 0, 1, 0, 0);
    M2C_FIELD(self, void **, 0x14) = sub_DllPuzzle_000007E0(M2C_FIELD(self, void **, 0x10), 0);
    const s32 *anims = &M2C_FIELD(data_DllPuzzle_0000E0B4, const s32 *, 0xE20);
    for (u32 i = 0; i < 4; i++) {
        const u8 *entry = data_DllPuzzle_0000E0B4 + i * 0x10;
        sub_DllPuzzle_00000520(M2C_FIELD(self, void **, 0x14), entry[0], anims[entry[1]], M2C_FIELD(entry, const s32 *, 4),
                               M2C_FIELD(entry, const s32 *, 8), M2C_FIELD(entry, const s32 *, 0xC));
    }
}
