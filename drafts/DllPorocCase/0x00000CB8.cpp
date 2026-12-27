//! DllPorocCase:0x00000CB8 sub_DllPorocCase_00000CB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPorocCase_000096C4(int, int);
extern u8 data_DllPorocCase_0000F004[];
extern s32 data_DllPorocCase_0000FA67[];
extern u8 data_DllPorocCase_0000FC50[];
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)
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
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)
#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)

extern "C" u16 sub_DllPorocCase_00000CB8(const s32 * param_2, s32 param_1, s32 param_3) {
    s32 h3;
    s32 k;
    u8 * h10;
    s32 h14;
    param_2 = param_2;
    u8 *table1 = data_DllPorocCase_0000FC50;
    const int &k0 = 0;
    u16 sum = k0;
    s32 i = 0;
    s32 h12 = param_3;
    s32 h2 = h12;
    if (0 < h2) {
        do {
            s32 id = param_2[i];
            u32 j = 0;
            s32 h13 = id;
            s32 id_in = h13;
            if (data_DllPorocCase_0000FA67[0] != id_in) {
                j = 1;
                do {
                    if (data_DllPorocCase_0000FA67[j] == id_in) {
                        goto found;
                    }
                    if (data_DllPorocCase_0000FA67[j + 1] == id_in) {
                        s32 h17 = j + 1;
                        j = h17;
                        goto found;
                    }
                    j = j + 2;
                } while ((s32)j < 0x43);
                j = 0;
            }
found:
            h14 = i + 1;
            h10 = table1;
            u8 h9 = h10[j];
            i = h14;
            sum = (u16)(h9 + sum);
        } while (i < h2);
    }
    u8 cnt[8] = {0, 0, 0, 0, 0, 0, 0, 0};
    s32 n = 0;
    const s32 * h16 = param_2;
    if (0 < h2) {
        do {
            const s32 * h1 = h16;
            k = sub_DllPorocCase_000096C4(param_1, h1[n]);
            s32 h6 = n + 1;
            n = h6;
            s32 h11 = k;
            h3 = cnt[h11];
            cnt[h11] = (u8)(h3 + 1);
        } while (n < param_3);
    }
    s32 h0 = cnt[4];
    u8 h5 = cnt[3];
    u16 h15 = sum;
    u8 h8 = cnt[1];
    u8 h4 = cnt[0];
    u8 h7 = cnt[2];
    return (u16)(((data_DllPorocCase_0000F004[h4] + h15) + data_DllPorocCase_0000F004[h7] + data_DllPorocCase_0000F004[h8]) + (data_DllPorocCase_0000F004[h5] + data_DllPorocCase_0000F004[h0]));
}
