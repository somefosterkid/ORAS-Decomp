//@flags: fpregO2
//! DllSparring:0x00010E20 sub_DllSparring_00010E20
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019708.h"
#include "DllSparring/Unk_DllSparring_vtable_00019138.h"
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"
#include "Unk_Rec8_DllSparring_00009BF0.h"
#include "Unk_Rec12_DllSparring_00009BF0.h"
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
extern u8 data_DllSparring_00019138[];
extern u8 data_DllSparring_00019708[];

extern "C" u8 *sub_DllSparring_00000180(u32 size, void *heap);
extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllSparring_00009E68(u8 *arg0);
extern "C" s32 sub_DllSparring_000099C0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" s32 sub_DllSparring_00009BF0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, void *arg5);
extern "C" s32 sub_DllSparring_000007A8(...);
static inline void TwinHeld(int kHeld)
{
        sub_DllSparring_000001D0(kHeld, kHeld, kHeld);
}

static __forceinline void Piece1(u8 *obj, f32 val1, s32 val1_1) { M2C_FIELD ( obj , f32 * , 0xAC ) = val1 ; M2C_FIELD ( obj , s32 * , 0xB0 ) = val1_1 ; }
extern "C" u8 *sub_DllSparring_00010E20(u8 *self, void *heap, s32 value) {
    s32 var_r7;
    s32 temp_r3;
    s32 idx;
    u8 *var_r5;
    u8 *temp_sb;
    u8 *temp_r4;
    u8 *temp_r0;
    Unk_Rec8_DllSparring_00009BF0 rec_10;
    Unk_Rec12_DllSparring_00009BF0 rec_18;
    u8 *obj = sub_DllSparring_00000180(0x13C, heap);
    if (obj != 0) {
        obj = sub_DllSparring_00009E68(obj);
        { s8 *sb0 = &M2C_FIELD(obj, s8 *, 0x8); M2C_FIELD(obj, const void **, 0) = data_DllSparring_00019708;
        M2C_FIELD(sb0, s32 *, 0xA0) = -1;
        M2C_FIELD(sb0, s32 *, 0x9C) = 0; }
        Piece1(obj, 0.0f, 0xFFFF);
    }
    u8 *var_r0_in = obj;
    reinterpret_cast<Unk_DllSparring_vtable_000198A8 *>(var_r0_in)->vf5(value);
    u8 *temp_r5 = M2C_FIELD(self, u8 **, 0xC);
    if (((s32) M2C_FIELD(temp_r5, s32 *, 0x10) <= 0x29) && (sub_DllSparring_000001D0(0, 0, 0), ((s32) M2C_FIELD(temp_r5, s32 *, 0x10) <= 0x29))) {
        var_r7 = 0;
    } else {
        var_r7 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 8), s32 *, 0x1EC);
    }
    if (M2C_FIELD(M2C_FIELD(self, u8 **, 0xC), s32 *, 0x10) <= 0x29) {
        TwinHeld(0);
    }
    temp_r0 = sub_DllSparring_00000180(0x14, (void *)(M2C_FIELD(M2C_FIELD(self, u8 **, 4), s32 *, 4)));
    if (temp_r0 == 0) {
        var_r5 = 0;
    } else {
        M2C_FIELD(temp_r0, s8 *, 4) = 1;
        M2C_FIELD(temp_r0, const void **, 0) = data_DllSparring_00019138;
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = -1;
        var_r5 = temp_r0;
    }
    u8 *ptr0 = M2C_FIELD(self, u8 **, 4);
    temp_r3 = sub_DllSparring_00009BF0(M2C_FIELD(self, u8 **, 0xC), M2C_FIELD(M2C_FIELD(self, u8 **, 4), s32 *, 4), 0x29, 0, &rec_10, &rec_18);
    temp_sb = M2C_FIELD(self, u8 **, 0x10);
    temp_r4 = M2C_FIELD(self, u8 **, 4);
    u8 *base1 = var_r5 + 8;
    s32 *count = &M2C_FIELD(base1, s32 *, 0);
    (*count) = (s32) M2C_FIELD(self, s32 *, 0);
    M2C_FIELD(base1, u8 **, 4) = temp_r4;
    u8 *temp_sb_in = temp_sb;
    idx = sub_DllSparring_000099C0(temp_sb, var_r7, rec_10.m_0, temp_r3);
    s32 temp_r0_2_in = idx;
    {
        s32 c50_0 = M2C_FIELD(temp_sb, s32 *, 0xC);
        M2C_FIELD(var_r5, s32 *, 0x10) = sub_DllSparring_000007A8((*count), *(s32 *)((c50_0) + ((temp_r0_2_in * 0x10) + 4)), temp_r4, -1, *(s32 *)((M2C_FIELD(temp_sb, s32 *, 0xC)) + ((temp_r0_2_in * 0x10) + 0xC)), (s32 *)&rec_10, 0, *(s32 *)((M2C_FIELD(temp_sb, s32 *, 0xC)) + ((temp_r0_2_in * 0x10) + 0xC)));
    }
    M2C_FIELD(M2C_FIELD(var_r5, u8 **, 0), void (**)(u8 *), 0x24)(var_r5);
    M2C_FIELD(var_r0_in, u8 **, 0xA4) = var_r5;
    return var_r0_in;
}
