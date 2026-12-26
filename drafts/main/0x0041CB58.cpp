//! 0x0041CB58 sub_main_0041CB58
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


extern "C" s32 sub_main_0010018C(...);
extern "C" u8 *sub_main_001235A8(int, s32);
extern "C" s32 sub_main_0012BB4C(s32, int, int);
extern "C" s32 sub_main_001D2250(int);
extern "C" s32 sub_main_001D2278(int);
extern "C" s32 sub_main_001D2288(int);
extern "C" s32 sub_main_001D23FC(u8 *);
extern "C" s32 sub_main_001D2958(int);
extern "C" s32 sub_main_001D2968(int);
extern "C" s32 sub_main_001D2C68(void);
extern "C" s32 sub_main_003016E0(u8 *, int);
extern "C" s32 sub_main_0041BE70(u8 *, s32, s32, s32 *);












extern s32 data_005F4884;
extern s32 sub_main_0017FB50;
extern s32 sub_main_0041CD1C;
extern s32 sub_main_0041CE2C;

static inline void TwinHeld(u8 * arg0, int kHeld)
{
    {
        s8 *at_13 = &M2C_FIELD(arg0, s8 *, 0xFC);
        *at_13 = kHeld;
    }
}

static inline void TwinHeld(s32 arg1, u8 * arg0_in_s_s, u16 kHeld)
{
    M2C_FIELD(arg0_in_s_s, s32 *, 0x114) = sub_main_0012BB4C(arg1, 0x303C0, kHeld);
}

extern "C" void sub_main_0041CB58(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    
    struct { s32 sp0; s8 sp4; } spf_0;
    s32 temp_r0;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *var_r0;
    u8 * arg0_in_3 = arg0;
    temp_r6 = arg3 + 0x10;
    temp_r2 = arg0_in_3 + 0xD4;
    u8 * arg0_in_2 = arg0_in_3;
    CopyBlockTo<u32, 8>(&M2C_FIELD(arg0_in_2, u32 *, 0xC4), &M2C_FIELD(arg3, u32 *, 0));
    temp_r5 = ((u8 *) (arg0 + 0x10)) + 0xB4;
    u8 * arg0_in = arg0_in_3;
    u8 *arg0_in_s = arg0_in;
    var_r0 = sub_main_001235A8(0x3F70, arg1);
    if (var_r0 != 0) {
        sub_main_003016E0(var_r0, 0x3F70);
        M2C_FIELD(var_r0, s32 *, 0) = 0;
        {
            s8 *at_4 = &M2C_FIELD(var_r0, s8 *, 4);
            *at_4 = 1;
        }
        M2C_FIELD(var_r0, s32 *, 8) = 0;
        M2C_FIELD(var_r0, s8 *, 0xC) = 1;
        M2C_FIELD(var_r0, s32 *, 0x10) = 0;
        M2C_FIELD(var_r0, s32 *, 0x14) = 0;
        var_r0 = (u8 *) (sub_main_0010018C(var_r0 + 0x20, &sub_main_0017FB50, 0x18, 3) - 0x20);
    }
    M2C_FIELD(arg0_in, u8 **, 0xE4) = var_r0;
    M2C_FIELD(arg0_in_s, s32 *, 0xE8) = (s32) M2C_FIELD(temp_r5, s32 *, 0x1C);
    u8 *arg0_in_s_s = arg0_in_s;
    TwinHeld(arg1, arg0_in_s_s, 32);
    M2C_FIELD(&data_005F4884, s32 *, 4) = sub_main_0012BB4C(arg1, 0x1014, 0x20);
    M2C_FIELD(arg0_in_s_s, u8 **, 0xF0) = (u8 *) (arg0_in_s_s + 4);
    M2C_FIELD((arg0_in_s_s + 0xF0), s32 *, 4) = 3;
    TwinHeld(arg0_in_s_s, 4);
    M2C_FIELD(arg0_in_s_s, s8 *, 0xF8) = 1;
    M2C_FIELD(arg0_in_s_s, s8 *, 0xF9) = 0;
    M2C_FIELD(arg0_in_s_s, s16 *, 0xFA) = (s16) M2C_FIELD(arg0_in_s_s, s32 *, 0xE8);
    M2C_FIELD(arg0_in_s_s, s8 *, 0xFD) = 0x90;
    M2C_FIELD(arg0_in_s_s, s8 *, 0xFE) = 0x2B;
    M2C_FIELD(arg0_in_s_s, s32 *, 0x100) = (s32) M2C_FIELD(arg0_in_s_s, s32 *, 0x114);
    M2C_FIELD(arg0_in_s_s, s32 *, 0x104) = 0x303C0;
    M2C_FIELD(arg0_in_s_s, s32 **, 0x108) = &sub_main_0041CD1C;
    M2C_FIELD(arg0_in_s_s, s32 **, 0x10C) = &sub_main_0041CE2C;
    M2C_FIELD((arg0_in_s_s + 0x10C), s32 *, 4) = 0;
    if (sub_main_001D23FC(arg0_in_s_s + 0xF0) != 0) {
        sub_main_001D2958(0x15E);
        sub_main_001D2968(0x1E);
        sub_main_001D2288(1);
        sub_main_001D2250(1);
        sub_main_001D2278(1);
        M2C_FIELD(arg0_in_s_s, s8 *, 0x118) = 1;
        temp_r0 = sub_main_001D2C68();
        spf_0.sp4 = 0x50;
        spf_0.sp0 = temp_r0;
        sub_main_0041BE70(M2C_FIELD(arg0_in_s_s, u8 **, 0xE4), arg1, arg2, &spf_0.sp0);
    }
}
