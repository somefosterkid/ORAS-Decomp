//@flags: noai
//! DllKawaigari:0x00003854 sub_DllKawaigari_00003854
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


extern "C" s32 sub_DllKawaigari_000001A0(void* p, u32 n);
extern "C" s32 sub_DllKawaigari_00003714(void);
extern "C" s32 sub_DllKawaigari_000054E0(u8 *);
extern "C" s32 sub_DllKawaigari_000234DC(s32);
extern "C" s32 sub_DllKawaigari_000234EC(int);





extern s32 data_DllKawaigari_000F1BE8;

extern "C" s32 sub_DllKawaigari_00003854(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *arg1_s = arg1;
    s16 temp_r3;
    s32 temp_r3_2;
    s32 var_r0;
    u8 *temp_ip;
    u8 * arg1_in = arg1;
    u8 *temp_r2;
    if (arg0 != 0 && arg1_in != 0 && arg2 >= 0 && !(sub_DllKawaigari_000001A0(arg0, sub_DllKawaigari_000234DC(arg2)), M2C_FIELD(&data_DllKawaigari_000F1BE8, u8 **, 0) = arg0, M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) | 3), M2C_FIELD(M2C_FIELD(&data_DllKawaigari_000F1BE8, u8 **, 0), u8 **, 0xC) = arg1_in, M2C_FIELD(arg1_in, s32 *, 0xA37C0) = 0x18, M2C_FIELD(arg1_in, s8 *, 0xA37C4) = 0, M2C_FIELD(arg1_in, s16 *, 0xA37C6) = 0, M2C_FIELD(arg1_in, s16 *, 0xA37C8) = 0, M2C_FIELD(arg1_s, s32 *, 0xA37CC) = 0x100, temp_ip = (0xA37D0 | (0x100 >> 5)) + arg1_s, M2C_FIELD(arg1_s, u8 **, 0xA37D0) = temp_ip, M2C_FIELD(temp_ip, s32 *, 0) = 0x4B000, M2C_FIELD(temp_ip, u8 **, 4) = (u8 *) (arg1_s + 0xA3000 + 0x7E0), M2C_FIELD(arg1_s, u8 **, 0xA37D4) = (u8 *) (arg1_s + 0x922AE), M2C_FIELD(arg1_s, s32 *, 0xA379C) = 0x18, temp_r3 = (0x100 >> 6) + 0xA379C, M2C_FIELD((temp_r3 + arg1_s), s8 *, 0) = 0, temp_r3_2 = temp_r3 | (0x100 >> 5), M2C_FIELD(arg1_s, s16 *, 0xA37A2) = 0, M2C_FIELD(arg1_s, s16 *, 0xA37A4) = 0, M2C_FIELD((arg1_s + temp_r3_2), s32 *, 0) = 0x100, temp_r2 = (0xA37D4 - (0x100 >> 3)) + arg1_s, M2C_FIELD((arg1_s + (temp_r3_2 + 4)), u8 **, 0) = temp_r2, M2C_FIELD(temp_r2, s32 *, 0) = 0xB4, M2C_FIELD(temp_r2, u8 **, 4) = (u8 *) (arg1_s + 0xA3000 + 0x104), M2C_FIELD(arg1_s, u8 **, 0xA37B0) = (u8 *) (arg1_s + 0x9226A), M2C_FIELD(arg1_s, s16 *, 0xA37BC) = 0, M2C_FIELD(&data_DllKawaigari_000F1BE8, u8 **, 4) = arg1_s, M2C_FIELD(M2C_FIELD(&data_DllKawaigari_000F1BE8, u8 **, 0), u16 *, 2) = (u16) (M2C_FIELD(M2C_FIELD(&data_DllKawaigari_000F1BE8, u8 **, 0), u16 *, 2) | 0xC), sub_DllKawaigari_000054E0(arg1_s), M2C_FIELD((arg1_s + 0xEE000), s16 *, 0x7E0) = 0, sub_DllKawaigari_000234EC(0x50), var_r0 = sub_DllKawaigari_00003714(), (var_r0 != 0))) {
        return var_r0;
    }
    var_r0 = -1;
    return var_r0;
}
