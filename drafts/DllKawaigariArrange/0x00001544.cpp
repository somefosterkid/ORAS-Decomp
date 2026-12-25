//! DllKawaigariArrange:0x00001544 sub_DllKawaigariArrange_00001544
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_flow_00000648_A0.h"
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


extern "C" s32 sub_DllKawaigariArrange_00000180(s32, int, int, int, int);
extern "C" s32 sub_DllKawaigariArrange_00000188(s32, int, int, int);
extern "C" s32 sub_DllKawaigariArrange_00000190(s32, int, int);
extern "C" s32 sub_DllKawaigariArrange_00000198(int, int, int, int);
extern "C" u8 *sub_DllKawaigariArrange_000001A0(...);
extern "C" s32 sub_DllKawaigariArrange_000043D8(u8 *, int, int, u8);
extern "C" s32 *sub_DllKawaigariArrange_00004E28(s32, s32);
extern "C" s32 sub_DllKawaigariArrange_00004E84(...);
extern "C" s32 sub_DllKawaigariArrange_00004F78(u8 *, int, int, u8);
extern "C" s32 sub_DllKawaigariArrange_00005060(u8 *, int);
extern "C" s32 sub_DllKawaigariArrange_000051A8(void);











extern "C" s32 sub_DllKawaigariArrange_00001544(Unk_DllKawaigariArrange_flow_00000648_A0 *arg0) {
    s16 temp_r2;
    s16 temp_r2_c;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r6;

    temp_r4 = M2C_FIELD(((u8 *)arg0), u8 **, 0x34);
    sub_DllKawaigariArrange_000051A8();
    temp_r6 = M2C_FIELD(temp_r4, u8 **, 0xC);
    temp_r0 = sub_DllKawaigariArrange_000001A0(M2C_FIELD(temp_r6, s32 *, 4), 0, *sub_DllKawaigariArrange_00004E28(M2C_FIELD(temp_r6, s32 *, 0x2C), M2C_FIELD(temp_r6, s32 *, 0x30)));
    M2C_FIELD(temp_r4, s16 *, 0x34) = 0;
    f32 half = 0.5f;
    f32 width = M2C_FIELD(temp_r0, f32 *, 4);
    temp_r2 = 0 - (s32) (width * half);
    temp_r2_c = temp_r2;
    M2C_FIELD(temp_r4, s16 *, 0x36) = temp_r2_c;
    sub_DllKawaigariArrange_00004E84(M2C_FIELD(temp_r4, u8 **, 0xC), M2C_FIELD(temp_r4, s16 *, 0x28), (s16) (M2C_FIELD(temp_r4, u16 *, 0x2A) - temp_r2_c));
    sub_DllKawaigariArrange_00005060(M2C_FIELD(temp_r4, u8 **, 0xC), 2);
    sub_DllKawaigariArrange_00004F78(M2C_FIELD(temp_r4, u8 **, 0xC), 1, 0, M2C_FIELD(temp_r4, u8 *, 0x33));
    u8 *ptr9 = M2C_FIELD(temp_r4, u8 **, 0xC);
    { int k3 = 3; sub_DllKawaigariArrange_00000180(M2C_FIELD(ptr9, s32 *, 4), 0, k3, 1, 1);
     }u8 *ptr8 = M2C_FIELD(temp_r4, u8 **, 0xC);
    { int k0 = 0x16; sub_DllKawaigariArrange_00000180(M2C_FIELD(ptr8, s32 *, 4), 0, k0, 1, 1);
     }u8 *ptr7 = M2C_FIELD(temp_r4, u8 **, 0xC);
    {  sub_DllKawaigariArrange_00000188(M2C_FIELD(ptr7, s32 *, 4), 0, 8, 0);
     }u8 *ptr6 = M2C_FIELD(temp_r4, u8 **, 0xC);
    { int k5 = 0xD; sub_DllKawaigariArrange_00000188(M2C_FIELD(ptr6, s32 *, 4), 0, k5, 0);
     }u8 *ptr5 = M2C_FIELD(temp_r4, u8 **, 0xC);
    { int k6 = 4; sub_DllKawaigariArrange_00000188(M2C_FIELD(ptr5, s32 *, 4), 0, k6, 0);
     }u8 *ptr4 = M2C_FIELD(temp_r4, u8 **, 0xC);
    { int k1 = 7; sub_DllKawaigariArrange_00000180(M2C_FIELD(ptr4, s32 *, 4), 0, k1, 1, 1);
     }u8 *ptr3 = M2C_FIELD(temp_r4, u8 **, 0xC);
    { int k2 = 0xC; sub_DllKawaigariArrange_00000180(M2C_FIELD(ptr3, s32 *, 4), 0, k2, 1, 1);
     }u8 *ptr2 = M2C_FIELD(temp_r4, u8 **, 0xC);
    { int k4 = 5; sub_DllKawaigariArrange_00000180(M2C_FIELD(ptr2, s32 *, 4), 0, k4, 1, 1); }
    sub_DllKawaigariArrange_000043D8(M2C_FIELD(temp_r4, u8 **, 0xC), 1, 0, M2C_FIELD(temp_r4, u8 *, 0x33));
    u8 *ptr1 = M2C_FIELD(temp_r4, u8 **, 0x10);
    { int k7 = 3; sub_DllKawaigariArrange_00000190(M2C_FIELD(ptr1, s32 *, 0x18), k7, 1); }
    u8 *ptr0 = M2C_FIELD(temp_r4, u8 **, 0x10);
    { int k8 = 4; sub_DllKawaigariArrange_00000190(M2C_FIELD(ptr0, s32 *, 0x18), k8, 1); }
    sub_DllKawaigariArrange_00000198(0x60009, 0, -1, 0);
    arg0->m_28 = 0;
    return 0xE;
}
