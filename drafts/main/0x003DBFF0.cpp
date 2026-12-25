//@flags: fpreg
//! 0x003DBFF0 sub_main_003DBFF0
// fuzzy twin of 0x003D2A1C sub_main_003D2A1C (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DF124.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 **_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 sub_00126174(s32, s32, s32);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" s32 **sub_main_001235A8(...);
extern "C" s32 sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_00368408(u8 *, s32, s32);
extern "C" s32 sub_main_00371950(int, int, s32, s32);
extern "C" s32 sub_main_0044C71C(int);








extern s32 data_005DF124;

extern "C" s32 sub_main_003DBFF0(u8 *arg0, u8 *arg1) {
    s32 **var_r0_2;
    s32 temp_r0;
    void *temp_r6;
    s32 var_r0;
    u8 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0 == 0) goto block_8;
    if (temp_r0 == 1) goto block_9;
    if (temp_r0 == 2) goto block_11;
    if (!(temp_r0 != 3)) {
      var_r0 = 1;
      goto block_7;
    }
    sub_00126174(0, 0, 0);
block_6:
    var_r0 = 0;
block_7:
    return var_r0;
block_8:
    sub_main_0044C71C(0xA);
    sub_main_00371950(2, 0, 2, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
    goto block_6;
block_9:
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x24) + 1;
    M2C_FIELD(arg0, u8 *, 0x24) = temp_r0_2;
    if (temp_r0_2 != 0xA) goto block_6;
    sub_main_00368408(arg0, M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD((arg0 + 0x1C), s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
    goto block_6;
block_11:
    temp_r6 = M2C_FIELD(arg1, void **, 0x18);
    var_r0_2 = (__typeof__(var_r0_2))(void*)new ((Unk_main_Heap*)(sub_main_0012BC9C(temp_r6))) Unk_main_vtable_005DF124((void*)(sub_main_0012BC9C(temp_r6)));
    sub_main_00108D40(temp_r6, var_r0_2);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
    goto block_6;
}