//@flags: fpreg
//! DllKawaigariArrange:0x00001AC4 sub_DllKawaigariArrange_00001AC4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_this_00001AC4.h"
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


extern "C" void sub_DllKawaigariArrange_00000190(void* p, u32 a, u32 b);
extern "C" s32 sub_DllKawaigariArrange_00000300(s32, int);
extern "C" s32 sub_DllKawaigariArrange_00000308(...);
extern "C" void sub_DllKawaigariArrange_00000310(void* p, u32 a, u32 b);
extern "C" s32 sub_DllKawaigariArrange_000075F0(u8 *, s32, int);



extern s32 data_DllKawaigariArrange_000084A8[15];

extern "C" void sub_DllKawaigariArrange_00001AC4(Unk_DllKawaigariArrange_this_00001AC4 *self) {
    s32 temp_r6;
    u32 var_r4;
    u8 **temp_r0;
    u8 **temp_r0_3;
    u8 *temp_r4;
    void *temp_r5;

    temp_r5 = self->m_34;
    temp_r6 = sub_DllKawaigariArrange_00000300(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0xC), s32 *, 4), 0);
    temp_r4 = M2C_FIELD(temp_r5, u8 **, 0x10);
    temp_r0 = M2C_FIELD(temp_r4, u8 ***, 0x18);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
        M2C_FIELD(temp_r4, u8 ***, 0x18) = 0;
    }
    sub_DllKawaigariArrange_000075F0(M2C_FIELD(temp_r5, u8 **, 0x10), temp_r6, 0);
    var_r4 = 0;
    do {
        u8 * c20_0 = M2C_FIELD(temp_r5, u8 **, 0x10);
        s32 d = data_DllKawaigariArrange_000084A8[var_r4];
        { int k2 = -1; sub_DllKawaigariArrange_00000308(M2C_FIELD((c20_0), u8 ***, 0x18), M2C_FIELD((c20_0), s32 *, 0), var_r4 + 7, temp_r6, d, k2, -1, -1, -1, -1, 0);
         }var_r4 += 1;
    } while (var_r4 < 0xFU);
    u8 flag = M2C_FIELD(temp_r5, u8 *, 0x3B);
    if (flag == 0) {
          { u32 k3 = 3U; sub_DllKawaigariArrange_00000310(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x10), u8 ***, 0x18), k3, 1U);
         }{ u32 k0 = 4U; u32 k1 = 1U; sub_DllKawaigariArrange_00000190(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x10), u8 ***, 0x18), k0, k1);
         }return;
    }
      { u32 k4 = 3U; sub_DllKawaigariArrange_00000190(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x10), u8 ***, 0x18), k4, 1U);
     }{ u32 k0 = 4U; u32 k1 = 1U; sub_DllKawaigariArrange_00000310(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x10), u8 ***, 0x18), k0, k1);
 }}
