//@flags: fpreg
//! DllBox:0x00016848 sub_DllBox_00016848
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


extern "C" s32 sub_DllBox_000001D0(int, int, int, int);
extern "C" s32 sub_DllBox_00000368(s32, u8 *, u8 *);
extern "C" s32 sub_DllBox_000003A0(...);
extern "C" s32 sub_DllBox_000003B8(s32);
extern "C" s32 sub_DllBox_00000418(...);
extern "C" u8 sub_DllBox_00012FC8(u8 *, s32, u16, u16);
extern "C" s32 sub_DllBox_0001AE84(u8 *, u8, int, s32);







extern s32 data_DllBox_00020650;
extern s32 data_DllBox_00020670;
extern s32 data_DllBox_000206B0;
extern s32 data_DllBox_00020710;

//! DllBox:0x00016848 sub_DllBox_00016848
extern "C" s32 sub_DllBox_00016848(u8 *arg0) {
    s32 *var_ip;
    u8 temp_r2_c;
    s32 temp_r8;
    s16 temp_r0;
    u8 temp_r2;
    u8 temp_r2_c2;
    u8 *temp_r4;
    u8 *temp_r4_c;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r7;

    u8 *arg0_s4 = arg0 + 0x4;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r4_c = temp_r4;
    M2C_FIELD(*M2C_FIELD(M2C_FIELD(temp_r4_c, u8 **, 0x4), u8 ***, 0x28), s32 (**)(...), 0x20)(M2C_FIELD(M2C_FIELD(temp_r4_c, u8 **, 0x4), u8 ***, 0x28));
    
    temp_r8 = sub_DllBox_000003A0(*(M2C_FIELD(arg0_s4, s32 **, 0x0)));
    temp_r5 = M2C_FIELD(temp_r4_c, u8 **, 0x4);
    temp_r7 = temp_r4_c + 0x400 + 0x128;
    temp_r6 = temp_r4_c + 0x500 + 0x2A;
    if (sub_DllBox_000003B8(M2C_FIELD(temp_r5, s32 *, 0x14)) != 0) {
        if ((temp_r7 != 0) && (temp_r6 != 0)) {
            sub_DllBox_00000368(M2C_FIELD(temp_r5, s32 *, 0x14), temp_r7, temp_r6);
        }
        u16 w0 = M2C_FIELD(temp_r4_c, u16 *, 0x528);
        u16 w1 = M2C_FIELD(temp_r4_c, u16 *, 0x52A);
        u8 *ptr0 = M2C_FIELD(temp_r4_c, u8 **, 0);
        u8 idx = M2C_FIELD(temp_r4_c, u8 *, 0x538);
        s32 temp_r8_t35 = temp_r8;
        var_ip = temp_r8_t35 == 7 ? &data_DllBox_00020650 : temp_r8_t35 == 15 ? &data_DllBox_00020670 : temp_r8_t35 == 23 ? &data_DllBox_000206B0 : &data_DllBox_00020710;
        sub_DllBox_00000418(M2C_FIELD(ptr0, s32 *, 4), 2, var_ip[idx], w0,  w1);
        return 0x13;
    }
    temp_r0 = sub_DllBox_00012FC8(M2C_FIELD(temp_r4_c, u8 **, 0), temp_r8, M2C_FIELD(temp_r4_c, u16 *, 0x528), M2C_FIELD(temp_r4_c, u16 *, 0x52A));
    if (!((temp_r0 != -1U) && (temp_r0 != 0xFF))) {
        temp_r2 = M2C_FIELD(temp_r4_c, u8 *, 0x538);
        temp_r2_c2 = temp_r2;
        temp_r2_c = temp_r2_c2;
        u8 a_73 = temp_r2_c;
        sub_DllBox_0001AE84(M2C_FIELD(temp_r4_c, u8 **, 0), a_73, temp_r2_c, temp_r8);
        M2C_FIELD(temp_r4_c, u8 *, 0x539) = (u8) M2C_FIELD((temp_r4_c + 0x400), u8 *, 0x138);
    } else {
        sub_DllBox_0001AE84(M2C_FIELD(temp_r4_c, u8 **, 0), M2C_FIELD(temp_r4_c, u8 *, 0x538), temp_r0, temp_r8);
        M2C_FIELD(temp_r4_c, u8 *, 0x539) = temp_r0;
    }
    sub_DllBox_000001D0(0x6000A, 0, -1, 0);
    return 0x14;
}
