//@flags: fpreg
//! DllTitle:0x00016BC0 sub_DllTitle_00016BC0
#include "types.h"
#include "DllTitle/Unk_DllTitle_this_00011BA4.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DF63C.h"
#include "Unk_main_vtable_005E1930.h"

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
extern "C" void sub_DllTitle_00000180(u8 *);
extern "C" void sub_DllTitle_00000188(u8 *);
extern "C" void sub_DllTitle_000001E0(long long);
extern "C" void sub_DllTitle_000002D8(u8 *);
extern "C" unsigned long long sub_DllTitle_00000320(void);
//softfp-evidence: the game moves the result from r0, r1 to d0 (vmov d0, r0, r1) right after the call; tick to double helper
extern "C" __softfp double sub_DllTitle_00000358(unsigned long long);
extern "C" void sub_DllTitle_00000548(s32, s32, u8 *, s32);
extern "C" s32 sub_DllTitle_00000550(u8 *, u32, s32);
extern "C" void sub_DllTitle_00011DCC(u8 *);
extern "C" void sub_DllTitle_00012CBC(s32);
extern "C" void sub_DllTitle_00014E28(u8 *, long long);
extern "C" s32 sub_DllTitle_000165DC(u8 *);

static inline s32 JobState(u8 *job) { return M2C_FIELD(job, s32 *, 0xC); }

static inline void SetJobState(u8 *job, const s32 &state) {
    sub_DllTitle_00000180(job);
    M2C_FIELD(job, s32 *, 0xC) = state;
    sub_DllTitle_00000188(job);
}

static inline void ReleaseHandle(u8 *handle) {
    s32 id = M2C_FIELD(handle, s32 *, 0xC);
    if (id != -1) {
        sub_DllTitle_00012CBC(id);
        M2C_FIELD(handle, u8 *, 0x24) = 0;
        M2C_FIELD(handle, u8 *, 0x25) = 0;
        M2C_FIELD(handle, long long *, 0x18) = 0;
        M2C_FIELD(handle, s32 *, 0x20) = 0;
    }
}

static inline void StopJob(u8 *movie) {
    sub_DllTitle_00011DCC(movie + 0x440);
    sub_DllTitle_00014E28(movie + 0x440, 0);
    u8 *job = movie + 0x440;
    if (M2C_FIELD(movie, s32 *, 0x44C) == 1 || JobState(job) == 8) {
        SetJobState(job, 5);
        sub_DllTitle_000002D8(job + 0x20);
        for (;;) {
            if (JobState(job) == 3 || JobState(job) == 7 || JobState(job) == 1) {
                break;
            }
            sub_DllTitle_000001E0(500000);
        }
    }
}

static inline void CloseMovie(u8 *movie) {
    if (M2C_FIELD(movie, u8 *, 0xA39) == 1) {
        u8 *play = M2C_FIELD(movie, u8 **, 0x20);
        if (play == 0) {
            M2C_FIELD(movie, u8 *, 0xA39) = 3;
        } else {
            sub_DllTitle_00000548(2, 0, play, 0);
            M2C_FIELD(movie, u8 *, 0xA39) = 2;
            M2C_FIELD(movie, s32 *, 0xA20) = 0;
        }
    }
}

static inline bool IsPressed(u8 *arg0, u32 mask) {
    return sub_DllTitle_00000550(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x2C), mask, 0) != 0;
}

static __forceinline u8 * Step1(u8 *arg0) {
    u8 *arg0_s = arg0;
    if (M2C_FIELD(arg0, s32 *, 0x45C) == 1) {
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 *, 0x50) != 0) {
            u8 *movie = arg0 + 0x10;
            ReleaseHandle(movie + 0x380);
            StopJob(movie);
        } else {
            CloseMovie(arg0 + 0x10);
        }
    }
    return arg0_s;
}
extern "C" s32 sub_DllTitle_00016BC0(u8 *arg0) {
    u8 * arg0_self = arg0;
    u8 *arg0_s = Step1(arg0);
    if (IsPressed(arg0_self, 0x20) || IsPressed(arg0_self, 0x10) || IsPressed(arg0_s, 0x1000)) {
        CloseMovie(arg0_s + 0x10);
        M2C_FIELD(arg0_s, u8 *, 0xA60) = 1;
    }
    if (sub_DllTitle_000165DC(arg0_s + 0x10) == 0) {
        return M2C_FIELD(arg0_s, u8 *, 0xA60) != 0 ? 1 : 2;
    }
    double now = sub_DllTitle_00000358(sub_DllTitle_00000320());
    double last = M2C_FIELD(arg0_s, double *, 0xA50);
    M2C_FIELD(arg0_s, double *, 0xA50) = now;
    M2C_FIELD(arg0_s, double *, 0xA58) = now - last;
    return 0;
}
