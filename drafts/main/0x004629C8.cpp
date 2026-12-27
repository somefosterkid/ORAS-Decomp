//@flags: fpreg
//! 0x004629C8 sub_main_004629C8
#include "types.h"
#include "main/Unk_sub_0045CF08_Arg0.h"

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
#include "InlineCopy.h"
extern "C" u32 sub_main_0010D578(void);
extern "C" void sub_main_0045CF08(u8 *);
extern "C" void sub_main_00467020(u8 *, u8 *);
extern "C" void sub_main_004D3954(u8 *, u32);
extern "C" void sub_main_004E3E60(u8 *, u8 *);
extern "C" void sub_main_00462B08(u8 *, u32);
typedef s32 (*Unk_Getter_004629C8)(u8 *);
typedef void (*Unk_Setter_004629C8)(u8 *, s32);

static __forceinline void SetTime(u8 *timer, u64 time) { CopyBlockTo<u64, 1>(&M2C_FIELD(timer, u64 *, 8), &time); }
static __forceinline void SetBlock0(u8 *const &self, const f32 *src) { CopyBlockTo<f32, 14>(&M2C_FIELD(self, f32 *, 0x4), src); }
static __forceinline void SetBlock1(u8 *self, const f32 *src) { CopyBlockTo<f32, 14>(&M2C_FIELD(self, f32 *, 0x3c), src); }
static __forceinline void SetBlock2(u8 *self, const f32 *src) { CopyBlockTo<f32, 14>(&M2C_FIELD(self, f32 *, 0x74), src); }
static __forceinline void SetBlock3(u8 *self, const f32 *const &src) { CopyBlockTo<f32, 14>(&M2C_FIELD(self, f32 *, 0xac), src); }

extern "C" void sub_main_004629C8(u8 *self) {
    u8 * h4 = self;
    u8 * h3 = self;
    u8 * h1 = self;
    u64 time = sub_main_0010D578();
    SetTime(M2C_FIELD(self, u8 **, 0) + 0x3418, time);
    sub_main_004E3E60(M2C_FIELD(self, u8 **, 0x20), self);
    sub_main_004D3954(M2C_FIELD(h1, u8 **, 0) + 0x12B20, M2C_FIELD(h1, u32 *, 0x14));
    u8 *source = M2C_FIELD(self, u8 **, 0x18);
    u8 *target = M2C_FIELD(self, u8 **, 0) + 0x104C;
    s32 value = M2C_FIELD(source, Unk_Getter_004629C8 **, 0)[3](source);
    M2C_FIELD(target, Unk_Setter_004629C8 **, 0)[2](target, value);
    sub_main_0045CF08(M2C_FIELD(self, u8 **, 0) + 0x15394);
    u8 *blocks = M2C_FIELD(self, u8 **, 0) + 0xEF0;
    f32 * h0 = &M2C_FIELD(h4, f32 *, 0x78);
    SetBlock0(blocks, &M2C_FIELD(self, f32 *, 0x40));
    SetBlock1(blocks, h0);
    f32 * h2 = &M2C_FIELD(self, f32 *, 0xb0);
    SetBlock2(blocks, h2);
    SetBlock3(blocks, &M2C_FIELD(self, f32 *, 0xe8));
    sub_main_00467020(blocks, self + 0x120);
    sub_main_00462B08(M2C_FIELD(h3, u8 **, 0) + 0x3418, M2C_FIELD(h3, u32 *, 0x178));
}
