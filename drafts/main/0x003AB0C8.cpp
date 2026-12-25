//@flags: fpreg
//! 0x003AB0C8 sub_main_003AB0C8
#include "types.h"
#include "Pawn/amx.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 _ZdaPv(...);
extern "C" s32 _Znaj(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_003016E0(u8 *, int);
extern "C" s32 sub_main_005034F8(u8 *);
extern "C" s32 sub_main_00505CAC(u8 *);
extern "C" s32 sub_main_00505DB4(u8 *, s32);
extern "C" s32 sub_main_00506124(u8 *);
extern "C" s32 sub_main_00506390(...);











extern s32 data_005A694C;

extern "C" void sub_main_003AB0C8(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 arg2_c = arg2;
    s32 temp_r0;
    s32 temp_r5;
    u8 *temp_sb;
    s32 *count = &M2C_FIELD(arg0, s32 *, 4);
    if ((*count) != 0) {
        
        amx_Cleanup((AMX *)count);
        _ZdaPv((*count));
        (*count) = 0;
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
    }
    sub_main_003016E0(arg0 + 4, 0x78);
    M2C_FIELD(arg0, s16 *, 0x8E) = 0;
    M2C_FIELD(arg0, s16 *, 0x8C) = 0;
    temp_sb = arg0 + 4;
    if (((M2C_FIELD(arg1, u16 *, 4) - 0xF000) - 0x1E0) != 0) {
        sub_00126174((s32)("..."), 0x74, (s32)("..."));
    }
    temp_r5 = M2C_FIELD(arg1, s32 *, 0x18);
    temp_r0 = _Znaj(temp_r5, M2C_FIELD(arg0, s32 *, 0x84));
    sub_main_0015EBE0((void *)(temp_r0 + arg2_c), temp_r5 - arg2_c);
    sub_main_00300CDC(temp_r0, arg1, arg2_c);
    sub_main_00505DB4(temp_sb, temp_r0);
    sub_main_005034F8(temp_sb);
    sub_main_00506124(temp_sb);
    sub_main_00505CAC(temp_sb);
    u8 * val = arg0 + 4;
    sub_main_00506390(val, &data_005A694C, -1);
    M2C_FIELD(arg0, u8 **, 0x7C) = arg1;
    M2C_FIELD((arg0 + 0x7C), s32 *, 4) = arg2_c;
}
