//@flags: fpreg
//! 0x0056B000 sub_main_0056B000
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
extern "C" u64 sub_main_0016FACC(u64, s64);
extern "C" int sub_main_003018C8(int);
extern const char data_005BFF38[];

static inline s32 TextLen(const char *const &s) {
    s32 n;
    for (n = 0; n <= 0x40000; n++) {
        if (s[n] == 0) {
            break;
        }
    }
    if (n > 0x40000) {
        n = 0;
    }
    return n;
}
static inline const char *TextAt(u8 **text, s32 pos) {
    u8 ** text_in = text;
    M2C_FIELD(*text_in, void (**)(u8 **), 8)(text_in);
    const char *s = M2C_FIELD(text, const char **, 4);
    s32 len = TextLen(s);
    const char *at;
    if (pos >= 0 && len >= pos) {
        at = s + pos;
    } else {
        at = data_005BFF38;
    }
    return at;
}

extern "C" u32 sub_main_0056B000(u64 *out, u8 *reader, s32 base) {
    u8* reader_c32;
    u64 value = 0;
    u32 found = 0;
    u64 top = 0xFFFFFFFFFFFFFFFFULL;
    u64 limit = sub_main_0016FACC(top, base);
    reader_c32 = reader;
    for (;;) {
        s8 c = (s8)sub_main_003018C8(*TextAt(M2C_FIELD(reader_c32, u8 ***, 4), M2C_FIELD(reader_c32, s32 *, 8)));
        s32 digit;
        if (c <= '9') {
            digit = c - '0';
        } else if ((u32)(c - 'a') <= 5) {
            digit = c - 'a' + 10;
        } else {
            break;
        }
        if (digit < 0 || base <= digit) {
            break;
        }
        u64 scaled = value * (s64)base;
        if (limit < value) {
            return 0;
        }
        if (top - (s64)digit < scaled) {
            return 0;
        }
        value = scaled + (s64)digit;
        found = 1;
        M2C_FIELD(reader_c32, s32 *, 8)++;
    }
    if (found == 0) {
        return 0;
    }
    if (out != 0) {
        *out = value;
    }
    return 1;
}
