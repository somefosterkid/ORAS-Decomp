//! 0x001FDF2C sub_main_001FDF2C
#include "types.h"
#include "nn/nex/RecursiveMutex.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
#include "main/sub_main_003016E0.h"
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

extern nn::nex::RecursiveMutex data_0066E1FC;
extern nn::nex::RecursiveMutex data_0066E208;
extern u8 data_00616EAD[];

extern "C" int sub_main_001FD670(u8 *self, int index, void *a, void *b);
extern "C" void sub_main_001FEDB8(u8 *self);
extern "C" void sub_main_00200A8C(s32 handle);
extern "C" void sub_main_001FCF6C(int param_1);

extern "C" void sub_main_001FDF2C(u8 *self, s32 keep)
{
    u8 *self_s = self;
    nn::nex::Unk_ScopedRecursiveMutexLock lock(&data_0066E1FC);
    if (keep == 0) {
        if (M2C_FIELD(self, s32 *, 4) != 0) {
            if (M2C_FIELD(self, u8 *, 0xA) != 0) {
                sub_main_001FD670(self, 0, self + 0x1FC, self + 0x21C);
            }
            if (M2C_FIELD(self, u8 *, 0xB) != 0) {
                sub_main_001FD670(self, 1, self + 0x3AC, self + 0x3CC);
            }
            if (data_00616EAD[0] != 0) {
                s32 result;
                M2C_FIELD(M2C_FIELD(self_s, u8 **, 0), void (**)(u8 *, s32, s32, s32, s32 *), 8)(self_s, M2C_FIELD(self_s, s32 *, 4), 0x96, 0x14, &result);
                sub_main_001FEDB8(self_s);
            }
        }
        M2C_FIELD(M2C_FIELD(self_s, u8 **, 0), void (**)(u8 *, s32, s32, s32, s32), 0x28)(self_s, M2C_FIELD(self_s, s32 *, 4), 0, 0, 5);
    }
    M2C_FIELD(self_s, s32 *, 4) = 0;
    M2C_FIELD(self_s, s32 *, 0x1FC) = 0;
    M2C_FIELD(self_s, s32 *, 0x200) = 0;
    M2C_FIELD(self_s, s32 *, 0x204) = 0;
    M2C_FIELD(self_s, s32 *, 0x208) = 0;
    M2C_FIELD(self_s, s32 *, 0x20C) = 0;
    M2C_FIELD(self_s, s32 *, 0x210) = 0;
    M2C_FIELD(self_s, s32 *, 0x214) = 0;
    M2C_FIELD(self_s, s32 *, 0x218) = 0;
    M2C_FIELD(self_s, s32 *, 0x3AC) = 0;
    M2C_FIELD(self_s, s32 *, 0x3B0) = 0;
    M2C_FIELD(self_s, s32 *, 0x3B4) = 0;
    M2C_FIELD(self_s, s32 *, 0x3B8) = 0;
    M2C_FIELD(self_s, s32 *, 0x3BC) = 0;
    M2C_FIELD(self_s, s32 *, 0x3C0) = 0;
    M2C_FIELD(self_s, s32 *, 0x3C4) = 0;
    M2C_FIELD(self_s, s32 *, 0x3C8) = 0;
    sub_main_003016E0(self_s + 0x21C, 0x18C);
    sub_main_003016E0(self_s + 0x3CC, 0x18C);
    M2C_FIELD(self_s, s32 *, 0x55C) = 0;
    M2C_FIELD(self_s, s32 *, 0x560) = 0;
    sub_main_003016E0(self_s + 0x564, 0x318);
    {
        nn::nex::Unk_ScopedRecursiveMutexLock lockA(&data_0066E208);
        if (data_00616EAD[3] != 0) {
            sub_main_00200A8C(M2C_FIELD(self_s, s32 *, 0x3A8));
            data_00616EAD[3] = 0;
        }
    }
    {
        nn::nex::Unk_ScopedRecursiveMutexLock lockB(&data_0066E208);
        if (data_00616EAD[4] != 0) {
            sub_main_00200A8C(M2C_FIELD(self_s, s32 *, 0x558));
            data_00616EAD[4] = 0;
        }
    }
    M2C_FIELD(self_s, u16 *, 0x1FC) = 0x6262;
    M2C_FIELD(self_s, u16 *, 0x3AC) = 0x6262;
    M2C_FIELD(self_s, u16 *, 0x55C) = 0x6767;
    if (keep == 0) {
        sub_main_001FCF6C(0);
        data_00616EAD[1] = 0;
    }
    data_00616EAD[0] = 0;
}
