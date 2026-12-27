//@flags: O2
//! 0x0039463C sub_main_0039463C
#include "types.h"
#include "Unk_RelPtrCalls.h"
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


extern "C" u8 **sub_main_0039D904(...);

extern s32 data_0062B128;

//! 0x0039463C sub_main_0039463C
extern "C" void sub_main_0039463C(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3, s32 arg4, u8 *arg5) {
    u8* arg0_c47 = arg0;
    u8* arg0_c80 = arg0_c47;
    u8*arg0_c = arg0_c80;
    s32 temp_ip_2;
    u8** temp_r0;
    s32 var_r6;
    s32 temp_ip;
    s32 var_ip;
    u8 **var_r2_2;
    u8** var_r6_2;
    u8* temp_r2;
    u8** var_r2;
    u8** var_r3;
    u8 *temp_r2_c;
    s32 kept = 0;
    var_ip = 0;
    var_r6 = 0;
    var_r2 = 0;
    if (arg5 != 0) {
        var_r2 = M2C_FIELD(arg5, u8 ***, 0);
        var_ip = M2C_FIELD(arg5, s32 *, 4);
        var_r6 = M2C_FIELD(arg5, s32 *, 8);
    }
    if (arg3 != 0) {
        s32 *var_r0;
        var_r3 = var_r2;
        if (var_r3 != 0) {
            var_r3 = (u8 **)1;
            M2C_FIELD(arg0_c, s32 *, 0x88) = var_r6;
            M2C_FIELD(arg0_c, u8 ***, 0x80) = var_r3;
            M2C_FIELD((arg0_c + 0x80), s32 *, 4) = var_ip;
            temp_r2 = *M2C_FIELD(arg3, u8 ***, 0x20);
        } else {
            M2C_FIELD(arg0_c, s32 *, 0x88) = var_r6;
            M2C_FIELD(arg0_c, u8 ***, 0x80) = var_r3;
            M2C_FIELD((arg0_c + 0x80), s32 *, 4) = var_ip;
            temp_r2 = *M2C_FIELD(arg3, u8 ***, 0x20);
        }
        temp_r2_c = temp_r2;
        temp_ip = M2C_FIELD(temp_r2_c, s32 *, 0x48);
        var_r2_2 = (u8 **)((Unk_RelPtr *)(temp_r2_c + 0x48))->Ptr();
        if (var_r2_2 != 0) {
            u8 *temp_r2_2 = (u8 *) ((u8 **)((u8 *)(var_r2_2) + (arg4 * 0x10)));
            u8 * temp_r2_2_in = temp_r2_2;
            temp_ip_2 = M2C_FIELD(temp_r2_2_in, s32 *, 0x28);
            if (temp_ip_2 != 0) {
                int k60 = 0x28;
                var_r2_2 = (u8 **) (temp_r2_2 + k60 + temp_ip_2);
            } else {
                var_r2_2 = 0;
            }
        }
        s32 arg1_t50 = arg1;
        if (var_r3 != 0) {
            var_r3 = (u8 **)1;
        }
        u8 ** var_r2_2_in = var_r2_2;
        temp_r0 = sub_main_0039D904(arg1_t50, arg2, var_r2_2_in, var_r3, kept, var_r2);
        if (temp_r0 == 0) {
block_20:;
            var_r6_2 = 0;
        } else {
            var_r6_2 = temp_r0;
            s32 * (*fn)(u8 **) = M2C_FIELD(*var_r6_2, s32 *(**)(u8 **), 8);
            var_r0 = fn(var_r6_2);
loop_18:;
            if (var_r0 != &data_0062B128) {
                var_r0 = (s32 *) (*var_r0);
                if (var_r0 == 0) {
                    goto block_20;
                }
                goto loop_18;
            }
        }
        M2C_FIELD(arg0_c, u8 ***, 0x20) = var_r6_2;
        M2C_FIELD(arg0_c, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 4);
        M2C_FIELD((arg0_c + 8), s32 *, 4) = arg4;
    }
}
