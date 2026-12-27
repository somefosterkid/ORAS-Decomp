//@flags: fpreg
//! DllBattle:0x0003F638 sub_DllBattle_0003F638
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


extern "C" s32 sub_DllBattle_0004DCB4(u8 *);
extern "C" s32 sub_DllBattle_0004DE0C(u8 *, u8 *);
extern "C" s32 sub_DllBattle_0005BC68(u8 *);
extern "C" s32 sub_DllBattle_0005CC30(u8 *);




extern s32 data_DllBattle_00109364;

static inline void Part_sub_DllBattle_0003F638(s32 arg1, u8 *temp_r4_c) {
    sub_DllBattle_0005BC68(temp_r4_c);
    M2C_FIELD(temp_r4_c, s8 *, 8) = 0;
    M2C_FIELD(temp_r4_c, s8 *, 0x1CD) = 0;
    M2C_FIELD(temp_r4_c, s32 *, 0x1C8) = arg1;
}
//! DllBattle:0x0003F638 sub_DllBattle_0003F638
extern "C" void sub_DllBattle_0003F638(u8 *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4) {
    int k28 = 0x190;
    s8 arg3_c = arg3;
    s32 arg2_c = arg2;
    u8 *temp_r0;
    u8 *temp_r4;
    s32* p_data_DllBattle_0010936436 = &data_DllBattle_00109364;
    if (M2C_FIELD(&(*p_data_DllBattle_0010936436), s32 *, 0x64) != 0xAD2) {
        s32 const &c0 = 0xAD2; M2C_FIELD(&(*p_data_DllBattle_0010936436), s32 *, 0x64) = c0;
    }
    temp_r0 = arg0 + 0x400;
    M2C_FIELD(temp_r0, s32 *, 0x36C) = arg1;
    M2C_FIELD((temp_r0 + 0x36C), s32 *, 4) = arg4;
    temp_r4 = M2C_FIELD(arg0, u8 **, k28);
    u8 *temp_r4_c = temp_r4;
    Part_sub_DllBattle_0003F638(arg1, temp_r4_c);
    { s8 *g_1cc = &M2C_FIELD(temp_r4_c, s8 *, 0x1CC); (*g_1cc) = arg3_c;
    M2C_FIELD(temp_r4_c, s8 *, 0x1D0) = 1;
    M2C_FIELD(temp_r4_c, s32 *, 0x1D4) = arg2_c;
    sub_DllBattle_0004DE0C(temp_r4_c + 0x144, temp_r4_c + 0x1C8);
    sub_DllBattle_0004DCB4(temp_r4_c + 0x144);
    sub_DllBattle_0005CC30(M2C_FIELD(arg0, u8 **, 0x190)); }
}
