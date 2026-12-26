//! DllField:0x00008940 sub_DllField_00008940
#include "types.h"
#include "HeapNew.h"
#include "DllField/FieldHeap.h"
#include "DllField/Unk_DllField_vtable_00106B30.h"
#include "Unk_Words.h"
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

extern u32 data_DllField_000FC760[8];

extern "C" Unk_main_Heap *sub_DllField_00000560(Unk_main_Heap *parent, u32 id, u32 size, u32 kind, s32 fromBack);

static __forceinline u8 *Field60(u8 *self) { return M2C_FIELD(self, u8 **, 0x60); }
static __forceinline u8 *Field48(u8 *mgr) { return M2C_FIELD(mgr, u8 **, 0x48); }

static __forceinline Unk_Words<3> MakeWords1(s32 v0, s32 v1, s32 v2) { Unk_Words<3> made; made.w[0] = v0; made.w[1] = v1; made.w[2] = v2; return made; }
static __forceinline void Piece1(u8 * param_1, Unk_main_Heap *const &v1_1) { M2C_FIELD(param_1, Unk_main_Heap **, 0x6c) = sub_DllField_00000560( v1_1 , 0x1b9, 0x250000, 0, 0); }
extern "C" s32 sub_DllField_00008940(u8 *param_1)
{
    M2C_FIELD(param_1, Unk_main_Heap **, 0x68) = sub_DllField_00000560(M2C_FIELD(Field48(Field60(param_1)), Unk_main_Heap **, 0xc), 0x1b8, 0xc0000, 0, 0);
    Piece1(param_1, M2C_FIELD(Field48(Field60(param_1)), Unk_main_Heap **, 0x14));
    Unk_DllField_vtable_00106B30 *blk = new (M2C_FIELD(param_1, Unk_main_Heap **, 0x68)) Unk_DllField_vtable_00106B30;
    if (blk != 0) {
        blk->m_18 = 0;
    }
    M2C_FIELD(param_1, Unk_DllField_vtable_00106B30 **, 0x64) = blk;
    u8 *mgr = Field60(param_1);
    // game copies the two words at +0x68 / +0x6c as a float pair (vldmia / vstmia)
    f32 heapA = M2C_FIELD(param_1, f32 *, 0x68);
    f32 heapB = M2C_FIELD(param_1, f32 *, 0x6c);
    u32 v = M2C_FIELD(M2C_FIELD(Field48(mgr), u8 **, 0x100), u32 *, 0xae8);
    {
        f32 *at = &M2C_FIELD(blk, f32 *, 4);
        at[0] = heapA;
        at[1] = heapB;
    }
    u8 *param_1_38 = param_1 + 0x38;
    M2C_FIELD(M2C_FIELD(param_1_38, Unk_DllField_vtable_00106B30 **, 0x2C), u8 **, 0xc) = mgr;
    M2C_FIELD(blk, u32 *, 0x10) = v;
    M2C_FIELD(param_1_38, u32 *, 0x4) = 0;
    M2C_FIELD(param_1, u8 *, 0x30) = 0;
    M2C_FIELD(param_1_38, u32 *, 0x0) = 0;
    M2C_FIELD(param_1_38, u32 *, 0x8) = 0;
    M2C_FIELD(param_1, Unk_Words<3> *, 0x24) = MakeWords1(data_DllField_000FC760[5], data_DllField_000FC760[6], 0);
    return 1;
}
