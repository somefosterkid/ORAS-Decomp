//@flags: fpregO2
//! DllHologramMail:0x00005A74 sub_DllHologramMail_00005A74
#include "types.h"
#include "InlineCopy.h"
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
extern u8 data_DllHologramMail_0000EDA4[];
extern u8 data_DllHologramMail_0000F04C[];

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


extern "C" s32 sub_DllHologramMail_000001A8(int, s32);
extern "C" s32 sub_DllHologramMail_000005C8(s32, int);
extern "C" s32 sub_DllHologramMail_000005D0(...);
extern "C" s32 sub_DllHologramMail_000006B8(s32, s32, int, int);
extern "C" u8 *sub_DllHologramMail_000007A8(s32, u8 *, int, int);





extern s32 data_DllHologramMail_0000E000;

//! DllHologramMail:0x00005A74 sub_DllHologramMail_00005A74
extern "C" u8 *sub_DllHologramMail_00005A74(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, u8 *arg4) {
    s32 var_r0;
    u8 *temp_r0;
    temp_r0 = sub_DllHologramMail_000007A8(arg0, arg1, 0, 0);
    u8 *temp_r0_c;
    temp_r0_c = temp_r0;
    u8 *temp_r0_c_s = temp_r0_c;
    u8 *temp_r0_c_s_s = temp_r0_c_s;
    u8* a_36 = temp_r0_c;
    M2C_FIELD(a_36, const void **, 0) = data_DllHologramMail_0000EDA4;
    M2C_FIELD(temp_r0_c, s32 *, 0x84) = 0;
    M2C_FIELD(temp_r0_c, u8 **, 0x80) = arg4;
    M2C_FIELD(temp_r0_c, s32 *, 0x88) = 0;
    M2C_FIELD(temp_r0_c, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r0_c, s32 *, 0x94) = 0;
    M2C_FIELD(temp_r0_c, s32 *, 0x98) = 0;
    M2C_FIELD(temp_r0_c, s32 *, 0x9C) = 0;
    M2C_FIELD(temp_r0_c, s32 *, 0xA0) = 0;
    M2C_FIELD(temp_r0_c, s32 *, 0xA4) = 0;
    M2C_FIELD(((temp_r0_c + 0x74)), const void **, 0x0) = (data_DllHologramMail_0000EDA4 + 0x70);
    M2C_FIELD((temp_r0_c + 0x74), u8 **, 4) = arg1;
    M2C_FIELD((temp_r0_c + 0x74), s32 *, 8) = arg3;
    M2C_FIELD(temp_r0_c, s8 *, 0xA8) = 0;
    M2C_FIELD(temp_r0_c, s8 *, 0xA9) = 0;
    M2C_FIELD(temp_r0_c, s8 *, 0xBC) = 0;
    M2C_FIELD(temp_r0_c, s8 *, 0xBD) = 0;
    M2C_FIELD(temp_r0_c, s32 *, 0xC4) = 0;
    u8* a_30 ;
    a_30 = temp_r0_c;
    M2C_FIELD(temp_r0_c, s32 *, 0x58) = arg2;
    M2C_FIELD(a_30, s32 *, 0xB4) = (s32) (*M2C_FIELD(arg4, s32 **, 0x1C) + 0x12000 + 0x9A0);
    u8* a_19 = temp_r0_c;
    u8 * arg4_t95 = arg4;
    M2C_FIELD(a_19, s32 *, 0xB8) = (s32) (*M2C_FIELD(arg4_t95, s32 **, 0x1C) + 0x3400 + 0x18);
    M2C_FIELD(temp_r0_c, const void **, 0) = data_DllHologramMail_0000F04C;
    M2C_FIELD((temp_r0_c + 0x74), const void **, 0x0) = (data_DllHologramMail_0000F04C + 0x70);
    M2C_FIELD((temp_r0_c_s + 0x74), s32 *, 0x54) = 0;
    M2C_FIELD(temp_r0_c_s, s32 *, 0xD4) = 0;
    u8 *part = temp_r0_c_s_s + 0xCC;
    CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(part, s32 *, 0x0), (const u32 *) &M2C_FIELD(&data_DllHologramMail_0000E000, s32 *, 0x34));
    M2C_FIELD(part, s32 *, 0xC) = 0;
    M2C_FIELD(part, s8 *, 0x10) = 0;
    M2C_FIELD(part, s32 *, 0x14) = 0;
    M2C_FIELD(part, s32 *, 0x18) = 0;
    M2C_FIELD(part, s8 *, 0x1C) = 0;
    M2C_FIELD(temp_r0_c_s_s, s32 *, 0xF8) = 0;
    var_r0 = sub_DllHologramMail_000001A8(0x78, M2C_FIELD(arg1, s32 *, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllHologramMail_000006B8(var_r0, M2C_FIELD(arg1, s32 *, 4), 0x8C, 1);
    }
    M2C_FIELD(temp_r0_c_s_s, s32 *, 0xEC) = var_r0;
    M2C_FIELD(temp_r0_c_s_s, s32 *, 0xF0) = sub_DllHologramMail_000005D0(M2C_FIELD(arg1, s32 *, 8), sub_DllHologramMail_000005C8(var_r0, 4), 4);
    return temp_r0_c_s_s;
}
