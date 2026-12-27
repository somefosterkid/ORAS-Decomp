//@flags: fpreg
//! DllBattle:0x0009F4A0 sub_DllBattle_0009F4A0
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
extern "C" s32 sub_DllBattle_00000190(void);
extern "C" s32 sub_DllBattle_000001E8(u32 size, s32 heap);
extern "C" s32 sub_DllBattle_00000200(void);
extern "C" s32 sub_DllBattle_000004F8(s32, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllBattle_00000880(u8 *, int);
extern "C" s32 sub_DllBattle_000016B0(u8 *, s32, int, int);
extern "C" s32 sub_DllBattle_000017A0(s32, s32, s32, int, int);
extern "C" s32 sub_DllBattle_00054788(u8 *);
extern "C" u8 *sub_DllBattle_00057FA8(s32, s32, int, int, s32, int, u16, s32, s32);
extern "C" s32 sub_DllBattle_0009E810(u8 *, s32);
extern "C" s32 sub_DllBattle_0009E934(u8 *);

extern u8 data_DllBattle_000D9884[];
extern s32 data_DllBattle_000E5AE4;
extern u8 data_DllBattle_000E5D94[];

//! DllBattle:0x0009F4A0 sub_DllBattle_0009F4A0
extern "C" u8 *sub_DllBattle_0009F4A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 arg5_c26 = arg5;
    arg5 = arg5_c26;
    u8 *obj = sub_DllBattle_00057FA8(arg0, arg1, 0x2F, 0x2500, arg2, 0x30, 0x72000, arg3, arg1);
    M2C_FIELD(obj, s32 **, 0) = &data_DllBattle_000E5AE4;
    sub_DllBattle_00000880(obj + 0xD4, 0xF);
    u8 * h3 = obj;
    M2C_FIELD(h3, u8 *, 0xE3) = 8;
    { u8 *g_e4 = &M2C_FIELD(h3, u8 *, 0xE4); (*g_e4) = 0;
    M2C_FIELD(h3, u8 *, 0xE5) = 0;
    u8 * h4 = h3;
    M2C_FIELD(h4, u8 *, 0xE6) = 0;
    u8 * h0 = h4;
    u8 * h1 = data_DllBattle_000E5D94 + 0x30;
    s32 &pane = M2C_FIELD(h0, s32 *, 0xF4);
    pane = 0;
    M2C_FIELD(h0, u8 **, 0xF0) = data_DllBattle_000E5D94 + 0x40;
    M2C_FIELD(h0, u8 **, 0xE8) = h1;
    s32 &owner = M2C_FIELD(h0, s32 *, 0xEC);
    owner = arg4;
    M2C_FIELD(h0, u8 **, 0) = data_DllBattle_000E5D94;
    M2C_FIELD(h0, s32 *, 0xF8) = 0;
    M2C_FIELD(h0, s32 *, 0xFC) = 0;
    M2C_FIELD(h0, s32 *, 0x100) = 0;
    M2C_FIELD(h0, u8 *, 0x104) = 0;
    M2C_FIELD(h0, u8 *, 0x105) = 3;
    u8* a_95 = h0;
    M2C_FIELD(a_95, u8 *, 0x106) = 0x88;
    sub_DllBattle_0009E810(h0, arg5);
    const s32 *ids = (const s32 *)(data_DllBattle_000D9884 - 0x44);
    for (u32 i = 0; i < 0xA; i++) {
        const u8 *entry = data_DllBattle_000D9884 + i * 0x10;
        sub_DllBattle_000004F8(M2C_FIELD(h0, s32 *, 0xF4), entry[0], ids[entry[1]], M2C_FIELD(entry, s32 *, 4), M2C_FIELD(entry, s32 *, 8), M2C_FIELD(entry, s32 *, 0xC));
    }
    sub_DllBattle_00000190();
    s32 pad = sub_DllBattle_00000200();
    s32 heap = M2C_FIELD(h0, s32 *, 0xC);
    s32 made = sub_DllBattle_000001E8(0x30, heap);
    if (made != 0) {
        u32 h2 = sub_DllBattle_000017A0(made, heap, pad, 9, 0x88);
        made = h2;
    }
    M2C_FIELD(h0, s32 *, 0xFC) = made;
    sub_DllBattle_0009E934(h0);
    sub_DllBattle_00054788(h0);
    sub_DllBattle_000016B0(h0 + 4, M2C_FIELD(h0, s32 *, 0xF4), 0x52, 0);
    sub_DllBattle_000016B0(h0 + 4, M2C_FIELD(h0, s32 *, 0xF4), 0x50, 1);
    sub_DllBattle_000016B0(h0 + 4, M2C_FIELD(h0, s32 *, 0xF4), 0x51, 1);
    return h0; }
}
