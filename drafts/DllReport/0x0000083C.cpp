//@flags: fpreg
//! DllReport:0x0000083C sub_DllReport_0000083C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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
extern "C" void sub_DllReport_000001A8(u8 *heaps, s32 a, s32 b, s32 id0, s32 size0, s32 id1, s32 size1);
extern "C" u8 *sub_DllReport_000001B0(u32 size, void *heap);
extern "C" void sub_DllReport_000001B8(s32 loader, s32 arc, s32 id, const char *name, u8 *heaps, s32 flag);
extern "C" s32 sub_DllReport_000001C0(u8 *view);
extern "C" void sub_DllReport_000001C8(s32 loader, s32 arc, s32 id, s32 a, const char *name, u8 *heaps, s32 flag);
extern "C" void sub_DllReport_000001D0(u8 *view, s32 on);
extern "C" u8 *sub_DllReport_000001D8(u8 *mem);
extern "C" u8 *sub_DllReport_000001E0(u8 *mem);
extern "C" void sub_DllReport_00000AAC(u8 *self);
extern "C" u8 *sub_DllReport_00002A78(u8 *mem, u8 *heaps, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern const char data_DllReport_00004024[];
extern const char data_DllReport_0000402C[];

extern "C" void sub_DllReport_0000083C(u8 *self) {
    sub_DllReport_000001A8(self + 0x58, (&M2C_FIELD(M2C_FIELD(self, u8 **, 0x48), s32 *, 4))[0], (&M2C_FIELD(M2C_FIELD(self, u8 **, 0x48), s32 *, 4))[1], 0xD2, 0x40000, 0xD3, 0x80000);
    u8 *view = sub_DllReport_000001B0(0x80, M2C_FIELD(self, void **, 0x5C));
    if (view != 0) {
        view = sub_DllReport_00002A78(view, self + 0x58, M2C_FIELD(M2C_FIELD(self, u8 **, 0x48), s32 *, 0), M2C_FIELD(self, s32 *, 0x28), M2C_FIELD(M2C_FIELD(self, u8 **, 0x48), s8 *, 0x11), M2C_FIELD(self, s32 *, 0x30), M2C_FIELD(self, s32 *, 0x1C), M2C_FIELD(self, s32 *, 0x20), M2C_FIELD(self, s32 *, 0x18), M2C_FIELD(self, s32 *, 0x14), M2C_FIELD(self, s8 *, 0x34));
    }
    M2C_FIELD(self, u8 **, 0x38) = view;
    u8 * view_in = view;
    s32 arg1_104 = M2C_FIELD(self, s32 *, 0xC);
    sub_DllReport_000001B8(M2C_FIELD(view_in, s32 *, 0x5C), arg1_104, 0, data_DllReport_00004024, self + 0x58, 0);
    sub_DllReport_000001C8(M2C_FIELD(view_in, s32 *, 0x5C), sub_DllReport_000001C0(view_in), 1, 0, data_DllReport_0000402C, self + 0x58, 1);
    sub_DllReport_000001D0(M2C_FIELD(self, u8 **, 0x38), 0);
    u8 *work = sub_DllReport_000001B0(0x207C, M2C_FIELD(self, void **, 0x5C));
    if (work != 0) {
        work = sub_DllReport_000001D8(work);
    }
    M2C_FIELD(self, u8 **, 0x84) = work;
    u8 *save = sub_DllReport_000001B0(0xE088, M2C_FIELD(self, void **, 0x60));
    if (save != 0) {
        save = sub_DllReport_000001E0(save);
    }
    M2C_FIELD(self, u8 **, 0xA8) = save;
    sub_DllReport_00000AAC(self);
    M2C_FIELD(self, u8 *, 0x44) = 0;
    M2C_FIELD(self, s32 *, 0x3C) = 0;
}
