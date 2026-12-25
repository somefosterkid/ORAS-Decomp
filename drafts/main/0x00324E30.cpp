//@flags: fpregO2
//! 0x00324E30 sub_main_00324E30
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


#include "nw/lyt/ResBlockSet.h"
#include "nw_ut_MoveArray_g6t697.h"
extern nw::os::IAllocator *data_006173B4;
extern "C" void *sub_main_00322DD8(void *, const void *, u32);
extern "C" void *sub_main_003265A4(void *, const void *, const nw::lyt::ResBlockSet *, u32);
extern "C" void *sub_main_00326BE8(void *, const void *, const nw::lyt::ResBlockSet *, u32);
extern "C" void *sub_main_003275BC(void *, const void *, const nw::lyt::ResBlockSet *, int, u32);
extern "C" void *sub_main_003278D4(void *, const void *, const nw::lyt::ResBlockSet *, u32);
static inline void *AllocFrom(nw::os::IAllocator *const &allocator, u32 size, u8 alignment) { return allocator->Alloc(size, alignment); }
static inline void *AllocPane(u32 size) { return AllocFrom(data_006173B4, size, 4); }
static inline void *NewPane(const void *block, u32 a4)
{
    void *pane = AllocPane(0xD4);
    if (pane != 0)
        return sub_main_00322DD8(pane, block, a4);
    return pane;
}
static inline void *NewPicture(const void *block, nw::lyt::ResBlockSet set, u32 a4)
{
    void *pane = AllocPane(0x158);
    if (pane != 0)
        pane = sub_main_00326BE8(pane, block, &set, a4);
    return pane;
}
static inline void *NewWindow(const void *block, nw::lyt::ResBlockSet set, u32 a4)
{
    void *pane = AllocPane(0x16C);
    if (pane != 0)
        pane = sub_main_003265A4(pane, block, &set, a4);
    return pane;
}
static inline void *NewBounding(const void *block, nw::lyt::ResBlockSet set, u32 a4)
{
    void *pane = AllocPane(0xD4);
    if (pane != 0) {
        pane = sub_main_003278D4(pane, block, &set, a4);
    }
    return pane;
}
static inline void *NewTextBox(const void *block, nw::lyt::ResBlockSet set, int extra, u32 a4)
{
    void *pane = AllocPane(0x108);
    if (pane != 0) {
        pane = sub_main_003275BC(pane, block, &set, extra, a4);
    }
    return pane;
}
extern "C" void *sub_main_00324E30(void *, s32 kind, const void *block, const nw::lyt::ResBlockSet *blocks, u32 a4)
{
    const void *block_s = block;
    switch (kind) {
    case 0x316E6170:
        // 'pan1'
        return NewPane(block, a4);
    case 0x31636970:
        // 'pic1'
        return NewPicture(block_s, *blocks, a4);
    case 0x31747874:
        // 'txt1'
        {
            nw::lyt::ResBlockSet set = *blocks;
            return NewTextBox(block_s, set, 0, a4);
        }
    case 0x31646E77:
        // 'wnd1'
        return NewWindow(block_s, *blocks, a4);
    case 0x31646E62:
        // 'bnd1'
        return NewBounding(block_s, *blocks, a4);
    }
    return 0;
}
