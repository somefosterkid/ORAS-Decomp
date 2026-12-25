//! DllBag:0x0000BCB0 sub_DllBag_0000BCB0
#include "types.h"
struct Unk_main_Heap;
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


extern "C" u8 *sub_DllBag_00000760(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllBag_000007A0(u8 *, int, int, int, int);
extern "C" s32 sub_DllBag_000007A8(...);
extern "C" s32 sub_DllBag_000007B0(void* p, u32 n);
extern "C" u8 *sub_DllBag_000007B8(u8 *, s32, int, int, int, s32, s32);
extern "C" s32 sub_DllBag_000007C0(void);
extern "C" s32 sub_DllBag_000007C8(void);
extern "C" s32 sub_DllBag_000007D0(s32, s32);
extern "C" s32 sub_DllBag_000007D8(s32, s32);
extern "C" s32 sub_DllBag_000007E0(void* dev, u32 i);
extern "C" s32 sub_DllBag_000007E8(s32, int);
extern "C" s32 sub_DllBag_000007F0(s32, int);
extern "C" s32 sub_DllBag_000007F8(s32, int);
extern "C" u8 *sub_DllBag_00000800(u8 *, s32, s32);
extern "C" u8 *sub_DllBag_00000808(u8 *);
extern "C" s32 sub_DllBag_00000810(u8 *, s32);
extern "C" u8 *sub_DllBag_00000818(u8 *);
extern "C" s32 sub_DllBag_00000820(u8 *, s32);
extern "C" s32 sub_DllBag_00013438(u8 *, u8 *, s32);
extern "C" s32 sub_DllBag_000137F8(u8 *, u8 *);




















extern s32 data_DllBag_00015C88;
extern s32 sub_DllBag_000145AC;

extern "C" void sub_DllBag_0000BCB0(u8 *arg0) {
    s32 temp_r0_2;
    void *temp_r2;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r6;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    sub_DllBag_000007A0(arg0 + 0x5C, 0xCC, 0x300000, 0xCD, 0x500000);
    var_r0 = sub_DllBag_00000760(0x780, M2C_FIELD(arg0, Unk_main_Heap **, 0x60));
    if (var_r0 != 0) {
        s32 val = 0x8C;
        var_r0 = (u8 *) (sub_DllBag_000007A8(var_r0 + val, &sub_DllBag_000145AC, 0xC, 2) - 0x8C);
    }
    M2C_FIELD(arg0, u8 **, 0x58) = var_r0;
    sub_DllBag_000007B0(var_r0, 0x780);
    var_r0_2 = sub_DllBag_00000760(0x14, M2C_FIELD(arg0, Unk_main_Heap **, 0x60));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllBag_000007B8(var_r0_2, M2C_FIELD(arg0, s32 *, 0x60), 0x2EA, 3, 1, 1, 5);
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), u8 **, 0x10) = var_r0_2;
    temp_r0 = sub_DllBag_00000760(0x70, M2C_FIELD(arg0, Unk_main_Heap **, 0x60));
    u8 *temp_r0_s = temp_r0;
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, s32 **, 0) = &data_DllBag_00015C88;
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x1C) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x1D) = 0;
        temp_r6 = arg0 + 0x5C;
        M2C_FIELD(temp_r0, s8 *, 0x1E) = 0;
        sub_DllBag_000007C0();
        temp_r0_2 = sub_DllBag_000007C8();
        M2C_FIELD(temp_r0, s32 *, 4) = temp_r0_2;
        sub_DllBag_000007D0(temp_r0_2, M2C_FIELD(temp_r6, s32 *, 0x10));
        sub_DllBag_000007D8(M2C_FIELD(temp_r6, s32 *, 0xC), M2C_FIELD(temp_r6, s32 *, 0x10));
        sub_DllBag_000137F8(temp_r0, temp_r6);
        M2C_FIELD(temp_r0, s16 *, 0x10) = 0;
        M2C_FIELD(temp_r0_s, s16 *, 0x12) = 0xFF;
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), u8 **, 0) = temp_r0_s;
    u8 * temp_r0_in = temp_r0_s;
    sub_DllBag_00013438(temp_r0_in, arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0x30));
    temp_r0_3 = sub_DllBag_00000760(0x28, M2C_FIELD(arg0, Unk_main_Heap **, 0x60));
    if (temp_r0_3 != 0) {
        temp_r2 = M2C_FIELD(arg0, void **, 0x2C);
        M2C_FIELD(temp_r0_3, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), u8 **, 0), s32 *, 0x5C);
        M2C_FIELD(temp_r0_3, void **, 0) = temp_r2;
        M2C_FIELD(temp_r0_3, s32 *, 0xC) = sub_DllBag_000007E0(temp_r2, 0);
        M2C_FIELD(temp_r0_3, s32 *, 4) = sub_DllBag_000007E8(M2C_FIELD(temp_r0_3, s32 *, 0), 1);
        M2C_FIELD(temp_r0_3, s32 *, 8) = sub_DllBag_000007F0(M2C_FIELD(temp_r0_3, s32 *, 0), 0);
        M2C_FIELD(temp_r0_3, s32 *, 0x10) = sub_DllBag_000007F8(M2C_FIELD(temp_r0_3, s32 *, 0), 0);
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), u8 **, 4) = temp_r0_3;
    var_r0_3 = sub_DllBag_00000760(0x14, M2C_FIELD(arg0, Unk_main_Heap **, 0x60));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllBag_00000800(var_r0_3, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0x2C));
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), u8 **, 0x130) = var_r0_3;
    var_r0_4 = sub_DllBag_00000760(0x18, M2C_FIELD(arg0, Unk_main_Heap **, 0x60));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllBag_00000808(var_r0_4);
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), u8 **, 0x134) = var_r0_4;
    sub_DllBag_00000810(var_r0_4, M2C_FIELD(arg0, s32 *, 0x60));
    var_r0_5 = sub_DllBag_00000760(0x18, M2C_FIELD(arg0, Unk_main_Heap **, 0x60));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllBag_00000818(var_r0_5);
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), u8 **, 0x138) = var_r0_5;
    sub_DllBag_00000820(var_r0_5, M2C_FIELD(arg0, s32 *, 0x60));
}
