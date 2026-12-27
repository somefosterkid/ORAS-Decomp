//@flags: O2
//! 0x004BB438 sub_main_004BB438
#include "types.h"
#include "main/Unk_ParticleMemorySize.h"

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
static inline void AddChunk(s32 *total, s32 *rec, s32 count, s32 size) {
    s32 bytes = count * size;
    *total = *total + bytes + 3;
    rec[0] = count;
    rec[1] = bytes;
}

static inline void AddChunkChecked(s32 *total, s32 *rec, s32 count, s32 size, s32 pad) {
    s8 bytes;
    if (count == 0 || size == 0) {
        bytes = 0;
        count = 0;
    } else {
        bytes = size * count;
        *total = *total + bytes + pad;
    }
    rec[1] = bytes;
    rec[0] = count;
}
static __forceinline void AddArrayChecked(Unk_ParticleMemorySize *out, s32 arena, s32 index, u32 num, u32 size, u32 pad) {
    u32 bytes;
    if (!(num == 0 || size == 0)) {
        out->m_total[arena] += num * size;
        out->m_total[arena] += pad;
        bytes = num * size;
    } else {
        num = 0;
        bytes = 0;
    }
    out->m_array[index].m_size = bytes;
    out->m_array[index].m_num = num;
}
extern "C" void sub_main_004BB438(u8 *arg0, s32 *arg1, s32 *arg2) {
    Unk_ParticleMemorySize *arg1_t = (Unk_ParticleMemorySize *)arg1;
    const u32 *arg2_t = (const u32 *)arg2;
    const Unk_ParticleResource *arg0_t = (const Unk_ParticleResource *)arg0;
    u32 stride;
    s32 *rec;
    s32 count;
    s32 bytes;
    u32 i;
    s32 half;
    arg1_t->m_total[0] = 0;
    arg1[1] = 0;
    arg1[2] = 0;
    arg1[3] = 0;
    s32 h0_0 = 0;
    arg1[4] = 0;
    arg1[5] = 0;
    stride = 0x12;
    u8 * arg0_in = arg0;
    stride += *arg2_t * 7 * 2;
    stride = (stride + 0x11) & ~3;
    AddChunk(&arg1[h0_0], &arg1[6], M2C_FIELD(arg0_in, u16 *, 0x38), 0x154);
    u16 h0_1 = arg0_t->m_num38;
    AddArrayChecked(arg1_t, 1, 1, h0_1, stride * 8, 0xF);
    {
        s32 *total;
        rec = &arg1[10];
        count = M2C_FIELD(arg0_in, u16 *, 0x74);
        total = &arg1[2];
        bytes = count * 2;
        *total = *total + bytes + 3;
        rec[0] = count;
        rec[1] = bytes;
    }
    AddChunk(&arg1[2], &arg1[12], M2C_FIELD(arg0_in, u16 *, 0x74), 0x40);
    AddChunk(&arg1[2], &arg1[14], M2C_FIELD(arg0_in, u16 *, 0x74), 0x30);
    if (arg0_in[1] == 2) {
        AddChunk(&arg1[2], &arg1[16], M2C_FIELD(arg0_in, u16 *, 0x74), 0xC);
    }
    AddChunkChecked(&arg1[3], &arg1[18], (M2C_FIELD(arg0_in, u32 *, 0x80) + 7) >> 3, 1, 3);
    AddChunk(&arg1[4], &arg1[20], M2C_FIELD(arg0_in, u32 *, 0x6C), 8);
    for (i = 0; i < M2C_FIELD(arg0_in, u32 *, 0x6C); i++) {
        u32 (*rows)[7] = M2C_FIELD(arg0_in, u32 (**)[7], 0x68);
        s32 held1 = arg1[4];
        arg1[4] = held1 + rows[i][1] * 0x18 + 3;
    }
    AddChunk(&arg1[5], &arg1[22], M2C_FIELD(arg0_in, u32 *, 0x6C), 0xC);
    for (i = 0; i < M2C_FIELD(arg0_in, u32 *, 0x6C); i++) {
        u32 (*rows)[7] = M2C_FIELD(arg0_in, u32 (**)[7], 0x68);
        half = (u8)(((u32) (rows[i][5])) >> 1);
        if (((u32) (rows[i][5])) & 1) {
            half++;
        }
        s32 val = 8;
        arg1[5] = arg1[5] + half * val + 3;
    }
}
