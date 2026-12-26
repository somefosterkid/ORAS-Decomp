//@flags: O2
//! DllTitle:0x000168E4 sub_DllTitle_000168E4
#include "types.h"
extern "C" u8 data_DllTitle_00001000[];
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


extern "C" s32 sub_DllTitle_00015724(...);


extern s32 data_DllTitle_0001F0C8;
extern s32 data_DllTitle_0001F0EC;
extern s32 data_DllTitle_0001F100;
extern s32 data_DllTitle_0001F114;
extern s32 data_DllTitle_0001F1A0;
extern s32 data_DllTitle_0001F238;
extern s32 sub_DllTitle_00015AE8;

//! DllTitle:0x000168E4 sub_DllTitle_000168E4
extern "C" u8 *sub_DllTitle_00000530(u8 *obj, u8 *fn, s32 size, s32 n);
static __forceinline void Piece1(u8 *const &arg0_c, s32 held1) {
 M2C_FIELD ( ( arg0_c + 0x40 + held1 ) , s32 * , 0 ) = M2C_FIELD ( & data_DllTitle_0001F1A0 , s32 * , 0xC ) ; 
}
extern "C" u8 *sub_DllTitle_000168E4(u8 *arg0) {
    u8 *temp_r0_5;
    s32 var_r1;
    u8 *arg0_c;
    s32 temp_r1_2;
    s32 var_r2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_ip;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5_c2;
    u8 *temp_r0_5_c;
    u8 *temp_r1;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r2;
    u8 *temp_r3;
    u8 *temp_r0_s8;
    u8 *temp_r0_2_s340;
    u8 *temp_r0_2_s340_t84;
    u8 *temp_r0_3_s8;
    u8 *temp_r1_s3B0;
    u8 *temp_r1_s3B0_t89;
    u8 *temp_r1_in;
    u8 *temp_r1_s3A8;
    u8 *temp_r0_4_s84;
    u8 *temp_r1_3_s1B8;
    u8 *temp_r1_4_s8;
    u8 *temp_r0_5_s9E0;
    u8 *temp_r0_5_9e0;
    u8 *temp_r3_s1C8;
    s32 kept_2 = 0;
    arg0_c = arg0;
    M2C_FIELD(arg0_c, s32 **, 0) = &data_DllTitle_0001F238;
    M2C_FIELD(arg0_c, s8 *, 0x14) = 0;
    M2C_FIELD(arg0_c, f32 *, 0x18) = 1.0f;
    M2C_FIELD(arg0_c, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x20) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x24) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x30) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x34) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x38) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0_c, u8 **, 0x28) = (u8 *) M2C_FIELD(&data_DllTitle_0001F1A0, u8 **, 0);
    temp_r0 = arg0_c + 0x40;
    s32 held1 = M2C_FIELD(M2C_FIELD(&data_DllTitle_0001F1A0, u8 **, 0), s32 *, -0x30);
    Piece1(arg0_c, held1);
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    temp_r0_s8 = temp_r0 + 0x8;
    M2C_FIELD(temp_r0_s8, s32 *, 0x0) = 0;
    M2C_FIELD(arg0_c, s32 **, 0x40) = &data_DllTitle_0001F0C8;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    { u8 * rc = sub_DllTitle_00000530(arg0 + 0x74, (u8 *)&sub_DllTitle_00015AE8, 0x104, 3) - 0x34; temp_r0_2 = rc; }
    M2C_FIELD(temp_r0_2, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x18) = 0;
    temp_r0_2_s340 = temp_r0_2 + 0x340;
    temp_r1 = temp_r0_2 - 0x40;
    M2C_FIELD(temp_r0_2, s32 *, 0x18) = 0;
    temp_r0_3 = temp_r0_2 + 0x340;
    temp_r0_2_s340_t84 = temp_r0_2_s340;
    M2C_FIELD(temp_r0_2_s340_t84, s32 **, 0x0) = &data_DllTitle_0001F100;
    M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
    temp_r0_3_s8 = temp_r0_3 + 0x8;
    M2C_FIELD(temp_r0_3_s8, s32 *, 0x0) = 0;
    s32 lit0 = -1;
    s32 lit1 = 1;
    M2C_FIELD((temp_r0_3 + 8), s32 *, 4) = lit0;
    M2C_FIELD(temp_r0_3, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0_3, s8 *, 0x24) = 0;
    M2C_FIELD(temp_r0_3, s8 *, 0x25) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x3AC) = 0;
    temp_r1_s3B0 = temp_r1 + 0x3B0;
    temp_r1_s3B0_t89 = temp_r1_s3B0;
    M2C_FIELD(temp_r1_s3B0_t89, s32 *, 0x0) = 0;
    M2C_FIELD((temp_r1 + 0x3B0), s32 *, 4) = lit0;
    temp_r1_in = temp_r1;
    temp_r0_4 = temp_r1_in + 0x3A8;
    M2C_FIELD(temp_r1_in, s32 *, 0x3B8) = 0;
    M2C_FIELD(temp_r1_in, s8 *, 0x3CC) = 0;
    M2C_FIELD(temp_r1_in, s8 *, 0x3CD) = 0;
    temp_r1_s3A8 = temp_r1_in + 0x3A8;
    M2C_FIELD(temp_r1_s3A8, s32 **, 0x0) = &data_DllTitle_0001F0EC;
    M2C_FIELD(temp_r0_4, s32 *, 0x80) = 0;
    temp_r0_4_s84 = temp_r0_4 + 0x84;
    M2C_FIELD(temp_r0_4_s84, s32 *, 0x0) = 0;
    M2C_FIELD((temp_r0_4 + 0x84), s32 *, 4) = lit0;
    var_r1 = 0;
    M2C_FIELD(temp_r0_4, s32 *, 0x8C) = 0;
    const s8 &c = 1;
    M2C_FIELD(temp_r0_4, s8 *, 0x90) = c;
    M2C_FIELD(temp_r0_4, s32 *, 0x74) = 0;
    var_r2 = 0;
    M2C_FIELD(temp_r0_4, s32 *, 0x78) = 0;
    do {
        M2C_FIELD((temp_r0_4 + (var_r1 * 4)), s32 *, 0x28) = kept_2;
        temp_r1_2 = var_r1 + 1;
        var_r2 += 2;
        temp_ip = temp_r0_4 + (temp_r1_2 * 4);
        M2C_FIELD((temp_r0_4 + (var_r1 * 4)), s32 *, 0x28) = 0;
        var_r1 = temp_r1_2 + 1;
        M2C_FIELD(temp_ip, s32 *, 0x28) = 0;
    } while (var_r2 < 0x10);
    M2C_FIELD(temp_r0_4, s8 *, 0x7C) = lit1;
    temp_r0_5 = (u8 *) (sub_DllTitle_00015724(temp_r0_4 + 0x98) - 0x440);
    temp_r0_5_c2 = temp_r0_5;
    temp_r0_5_c = temp_r0_5_c2;
    M2C_FIELD(temp_r0_5_c, s32 **, 0x9A8) = &data_DllTitle_0001F114;
    temp_r1_3 = temp_r0_5_c + 0x800;
    temp_r1_4 = temp_r1_3 + 0x1B8;
    s8 kept = 0;
    M2C_FIELD(temp_r0_5, s8 *, 0x9AC) = kept;
    M2C_FIELD(temp_r0_5, s32 *, 0x9B0) = 0;
    temp_r1_3_s1B8 = temp_r1_3 + 0x1B8;
    M2C_FIELD(temp_r1_3_s1B8, s32 *, 0x0) = 0;
    M2C_FIELD(temp_r1_4, s32 *, 4) = 0;
    temp_r1_4_s8 = temp_r1_4 + 0x8;
    M2C_FIELD(temp_r1_4_s8, s32 *, 0x0) = 0;
    M2C_FIELD(temp_r1_4, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r0_5_c, s32 *, 0x9D8) = 0;
    M2C_FIELD(temp_r0_5_c, s32 *, 0x9DC) = 0;
    temp_r3 = temp_r0_5_c + 0x800;
    temp_r0_5_s9E0 = temp_r0_5_c + 0x9E0;
    M2C_FIELD(temp_r0_5_s9E0, s32 *, 0x0) = 0;
    temp_r0_5_9e0 = temp_r0_5 + 0x9E0;
    M2C_FIELD((temp_r0_5_9e0), s32 *, 4) = 0x1000;
    temp_r3 = temp_r0_5 + 0x800;
    M2C_FIELD(temp_r0_5_9e0, s32 *, 0x8) = 0;
    temp_r3_s1C8 = temp_r3 + 0x1C8;
    M2C_FIELD(temp_r3_s1C8, s32 *, 0x0) = 0;
    M2C_FIELD((temp_r3 + 0x1C8), s32 *, 4) = 0;
    M2C_FIELD(temp_r0_5_c, s8 *, 0x9EC) = lit1;
    M2C_FIELD(temp_r0_5_c, s32 *, 0x9F0) = 0;
    M2C_FIELD(temp_r0_5_c, s32 *, 0x9F4) = 0;
    M2C_FIELD(temp_r0_5_c, s32 *, 0x9F8) = 0;
    temp_r2 = temp_r0_5_c + 0x800;
    M2C_FIELD((temp_r2 + 0x1FC), s32 *, 0x0) = 0;
    M2C_FIELD((temp_r2 + 0x1FC), s32 *, 4) = lit0;
    M2C_FIELD(temp_r1_4, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_r1_4, s32 *, 0x50) = 0;
    return temp_r0_5_c;
}
