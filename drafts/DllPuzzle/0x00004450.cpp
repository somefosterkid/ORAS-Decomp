//@flags: fpreg
//! DllPuzzle:0x00004450 sub_DllPuzzle_00004450
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_flow_00003890_A0.h"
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


#include "InlineCopy.h"
extern "C" u8 *sub_DllPuzzle_00000448(u8 *, s32);
extern "C" void *sub_DllPuzzle_00000450(void *dst, const void *src, u32 size);
extern "C" u8 *sub_DllPuzzle_00000458(u8 *);
extern "C" void sub_DllPuzzle_00000460(u8 *, const u32 *);
extern "C" void sub_DllPuzzle_00000468(u8 *, u8 *, u8 *);
extern "C" void sub_DllPuzzle_00000470(u8 *, u8 *);
extern "C" void sub_DllPuzzle_00000478(u8 *, s32);
extern "C" void sub_DllPuzzle_00000520(u8 *, u8, u32, u32, CopyBlock<s32, 2>);
extern "C" void sub_DllPuzzle_00003890(Unk_DllPuzzle_flow_00003890_A0 *);
extern "C" void sub_DllPuzzle_00006360(Unk_DllPuzzle_flow_00003890_A0 *);
extern "C" void sub_DllPuzzle_0000649C(Unk_DllPuzzle_flow_00003890_A0 *);
extern "C" void sub_DllPuzzle_00006668(Unk_DllPuzzle_flow_00003890_A0 *);

typedef CopyBlock<s32, 2> Unk_PanePos;
extern const u32 data_005A45B0[];
extern const u8 data_DllPuzzle_0000D06C[];

static inline void SetColor(f32 *c, f32 r, f32 g, f32 b, f32 a) {
    c[0] = r;
    c[1] = g;
    c[2] = b;
    c[3] = a;
}

static inline void ClearSlots(Unk_DllPuzzle_flow_00003890_A0 *self) {
    for (u8 i = 0; i < 3; i++) {
        M2C_FIELD(((u8 *) ((u8 *)self + i * 12)), s8 *, 0x1644) = -1;
        M2C_FIELD(((u8 *) ((u8 *)self + i * 12)), s8 *, 0x1645) = -1;
        M2C_FIELD(((u8 *) ((u8 *)self + i * 12)), s32 *, 0x1648) = 0;
        M2C_FIELD(((u8 *) ((u8 *)self + i * 12)), s32 *, 0x164C) = 10;
    }
}

static __forceinline const u8 * Value1(u32 i_1) { return data_DllPuzzle_0000D06C + i_1 * 0x10; }
static __forceinline void SetPanes(Unk_DllPuzzle_flow_00003890_A0 *arg0) {
        const u32 *panes = &M2C_FIELD(data_DllPuzzle_0000D06C, const u32 *, 0x290);
        for (u32 i = 0; i < 5; i++) {
            const u8 *item = Value1(i);
            sub_DllPuzzle_00000520(M2C_FIELD(arg0, u8 **, 0x163C), item[0], panes[item[1]], M2C_FIELD(item, const u32 *, 4), M2C_FIELD(item, const Unk_PanePos *, 8));
        }
}
static inline void Part_sub_DllPuzzle_00004450(Unk_DllPuzzle_flow_00003890_A0 *arg0) {
    arg0->m_14 = 0.0f;
    arg0->m_18 = 0.0f;
    arg0->m_1c = 0.0f;
}
extern "C" void sub_DllPuzzle_00004450(Unk_DllPuzzle_flow_00003890_A0 *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1668) = 0;
    M2C_FIELD(arg0, s8 *, 0x1669) = 0;
    M2C_FIELD(arg0, s8 *, 0x166A) = 0;
    M2C_FIELD(arg0, s32 *, 0x166C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1670) = 0;
    M2C_FIELD(arg0, s32 *, 0x1674) = 0;
    arg0->m_c = 30;
    arg0->m_10 = 0;
    Part_sub_DllPuzzle_00004450(arg0);
    arg0->m_20 = 0.0f;
    SetColor(&arg0->m_24, 0.973f, 0.714f, 0.176f, 0.0f);
    M2C_FIELD(arg0, u8 *, 0x1678) = 30;
    M2C_FIELD(arg0, u8 *, 0x1679) = 1;
    if (*M2C_FIELD(arg0->m_34, u8 **, 0x2C) == 3) {
        ClearSlots(arg0);
        u8 *layout = M2C_FIELD(arg0->m_34, u8 **, 0x1C);
        sub_DllPuzzle_00000470(layout, M2C_FIELD(arg0, u8 **, 0x1638));
        sub_DllPuzzle_00000470(layout, M2C_FIELD(arg0, u8 **, 0x163C));
        sub_DllPuzzle_00000478(layout, arg0->m_1640);
        sub_DllPuzzle_00006668(arg0);
        sub_DllPuzzle_0000649C(arg0);
        sub_DllPuzzle_00006360(arg0);
        {
            u8 *owner = M2C_FIELD(arg0->m_34, u8 **, 0x1C);
            u8 *first = sub_DllPuzzle_00000448(owner, 0);
            u8 *second = sub_DllPuzzle_00000448(owner, 1);
            {
                u32 setup[0x4C / 4];
                sub_DllPuzzle_00000450(setup, data_005A45B0, sizeof(setup));
                M2C_FIELD(setup, u16 *, 0x3C) = 1;
                M2C_FIELD(setup, u16 *, 0x3E) = 5;
                M2C_FIELD(setup, u8 *, 0x40) = 0;
                M2C_FIELD(setup, u8 *, 0x47) = 1;
                M2C_FIELD(setup, u8 *, 0x48) = 0;
                sub_DllPuzzle_00000460(sub_DllPuzzle_00000458(second), setup);
            }
            sub_DllPuzzle_00000468(M2C_FIELD(arg0, u8 **, 0x1638), first, second);
            sub_DllPuzzle_00000468(M2C_FIELD(arg0, u8 **, 0x163C), first, second);
        }
        SetPanes(arg0);
        arg0->m_39 = 0;
    } else {
        ClearSlots(arg0);
        sub_DllPuzzle_00003890(arg0);
        arg0->m_39 = 1;
    }
}
