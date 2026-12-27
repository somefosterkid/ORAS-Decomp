//@flags: fpreg
//! 0x001E9CEC sub_main_001E9CEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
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
extern "C" int sub_main_0014FD54(u8 *);
extern "C" int sub_main_00153310(u8 *);
extern "C" int sub_main_001E87F8(int, int);
extern "C" int sub_main_001E8D44(u8 *, u8 *);
extern "C" u8 *sub_main_003B63DC(u8 *, int);
extern const s32 data_0057A004[];

static inline int CountOf(const u8 *party) {
    return M2C_FIELD(party, const u8 *, 0x18);
}

extern "C" int sub_main_001E9CEC(u8 *rule, u8 *party) {
    s8 count = CountOf(party);
    s32 held1 = data_0057A004[2];
    s32 species[6] = { held1 };
    s32 level[6] = { 0 };
    int left = (u16)count;
    for (int i = 0; i < count; i++) {
        u8 *mon = sub_main_003B63DC(party, i);
        if (sub_main_001E8D44(rule, mon) == 0) {
            species[i] = sub_main_00153310(mon);
            level[i] = sub_main_0014FD54(mon);
        } else {
            left--;
            species[i] = -1;
        }
    }
    if (sub_main_001E87F8(M2C_FIELD(rule, s32 *, 8), 8) == 0) {
        s8 h0_0 = count;
        if (h0_0 > 1) {
            for (int i = 0; i < h0_0 - 1; i++) {
                for (int j = i + 1; j < h0_0; j++) {
                    if (species[i] == species[j] && species[i] != -1) {
                        s32 mine = level[i];
                        s32 other = level[j];
                        if (mine > other) {
                            species[i] = -1;
                        } else {
                            species[j] = -1;
                        }
                        left--;
                    }
                }
            }
        }
    }
    return sub_main_001E87F8(M2C_FIELD(rule, s32 *, 8), 3) > left ? 3 : 0;
}
