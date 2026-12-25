//@flags: fpregNoai
//! 0x003357EC sub_main_003357EC
#include "types.h"
#include "Unk_main_vtable_005DC668.h"
#include "Unk_main_vtable_005DC79C.h"

// kept for its caller
namespace u_003332FC {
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_main_00336314(u8 *, int);
extern "C" s32 sub_main_00336744(u8 *);


extern "C" void sub_main_003332FC(u8 *arg0) {
    s32 temp_r0;
    u8 *var_r4;
    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        var_r4 = M2C_FIELD(arg0, u8 **, 0x130);
        if (var_r4 != 0) {
            do {
                temp_r0 = M2C_FIELD(var_r4, s32 *, 0x188);
                if (temp_r0 > 0) {
                    M2C_FIELD(var_r4, s32 *, 0x188) = (s32) (temp_r0 - 1);
                }
                u8 * var_r4_in = var_r4;
                if ((M2C_FIELD(var_r4_in, s32 *, 0x188) == 0) && (M2C_FIELD(var_r4_in, u8 *, 0x90) != 4) && (M2C_FIELD(arg0, u8 *, 0x82) == 0)) {
                    sub_main_00336744(var_r4_in);
                }
                if (M2C_FIELD(var_r4, u8 *, 0x133) == 0) {
                    sub_main_00336314(var_r4, 1);
                }
                var_r4 = M2C_FIELD(var_r4, u8 **, 0x1A8);
            } while (var_r4 != 0);
        }
    }
}
}
using ::u_003332FC::sub_main_003332FC;
namespace u_001881A8 {
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001753A4(...);
extern "C" void sub_main_0018CC74(...);
extern "C" void sub_main_0018CC80(...);
static inline Unk_main_vtable_005DC668 *get_001881A8(u8 *p, int i) { return i <= 0xf ? *(Unk_main_vtable_005DC668 **)(p + i * 4 + 0x90) : 0; }
extern "C" void sub_main_001881A8(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  u8 *iVar3;
  
  if (*(char *)(param_1 + 0x166) != '\0') {
    uVar1 = sub_main_001753A4();
    sub_main_0018CC74(uVar1,param_1 + 0x50);
    *(undefined1 *)(param_1 + 0x166) = 0;
  }
  iVar2 = 0;
  if (*(char *)(param_1 + 0xd) != '\0') {
    *(undefined1 *)(param_1 + 0xd) = 0;
  }
  for (; iVar2 < 0x10; iVar2++) {
      Unk_main_vtable_005DC668 *o = get_001881A8(param_1, iVar2);
      if (o != 0) {
        sub_main_0018CC80(o);
        iVar3 = param_1 + iVar2 * 4;
        (**(code **)(**(int **)(param_1 + 0x84) + 0xc))
                  (*(int **)(param_1 + 0x84),*(undefined4 *)(iVar3 + 0x90));
        *(undefined4 *)(iVar3 + 0x90) = 0;
      }
  }
  return;
}
}
using ::u_001881A8::sub_main_001881A8;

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


#undef M2C_BITWISE
template <class T, class U> static inline T M2C_bitcast(U x) { return *(T *)&x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))
extern "C" __softfp f32 sub_main_00177E04(u64 a0);
extern "C" s32 sub_main_0018CC80(void);
extern "C" s32 sub_main_00333044(u8 *, s32);
extern "C" __softfp u64 sub_main_00579798(f32 a0); // protovar: shared header include/main/sub_main_00579798.h






typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" void sub_main_003357EC(u8 *arg0) {
    s32 sp0;
    f32 var_s19;
    u64 var_t;
    u64 var_limit;
    s32 var_r4;
    s32 var_r8;
    u8 **temp_r0;
    u8 *temp_r6;
    f32 v_64 = M2C_FIELD(arg0, f32 *, 0x64);
    var_s19 = (f32) (M2C_FIELD(arg0, u8 *, 0x75) * M2C_FIELD(arg0, u16 *, 0x76)) * v_64 * 0.000016666667f;
    if (var_s19 != 0.0f) {
        var_limit = 0x4E200000;
        if ((var_t = sub_main_00579798((M2C_FIELD(arg0, f32 *, 0x68) * 2.6811186e8f) / var_s19)) < var_limit) {
            int kHeld0 = 0;
            do {
                var_limit -= var_t;
                sp0 = 1;
                var_r8 = kHeld0;
                {
                    u8 * arg0_in = arg0;
                    var_r4 = 0;
                    if (M2C_FIELD(arg0_in, s16 *, 0x7C) < M2C_FIELD(arg0_in, s16 *, 0x7A)) {
                        M2C_FIELD((arg0_in + 0x78), s16 *, 4) = (s16) (M2C_FIELD(arg0_in, s16 *, 0x7C) + 1);
                    }
                    do {
                        if (var_r4 <= 0xF) {
                            if ((temp_r6 = M2C_FIELD(((u8 *) (arg0_in + (var_r4 * 4))), u8 **, 0x90)) != 0) {
                                sub_main_003332FC(temp_r6);
                                if (sub_main_00333044(temp_r6, sp0) < 0) {
                                    if (M2C_FIELD(((u8 *) (arg0_in + (var_r4 * 4))), u8 **, 0x90) != 0) {
                                        sub_main_0018CC80();
                                        temp_r0 = M2C_FIELD(arg0_in, u8 ***, 0x84);
                                        M2C_FIELD(*temp_r0, s32 (**)(u8 **, u8 *), 0xC)(temp_r0, M2C_FIELD(((u8 *) (arg0_in + (var_r4 * 4))), u8 **, 0x90));
                                        s32 rhs = (var_r4 * 4);
                                        M2C_FIELD(((u8 *) (arg0_in + rhs)), u8 **, 0x90) = 0;
                                    }
                                }
                                if (M2C_FIELD(temp_r6, u8 *, 5) != 0) {
                                    var_r8 = 1;
                                }
                            }
                        }
                        var_r4 += 1;
                    } while (var_r4 < 0x10);
                    if (var_r8 == 0) {
                        sub_main_001881A8(arg0_in);
                        M2C_FIELD(arg0_in, s8 *, 0xF) = 1;
                        return;
                    }
                    s32 *count = &M2C_FIELD(arg0_in, s32 *, 0xF0);
                    (*count) = (*count) + 1;
                    f32 val = (f32) (M2C_FIELD(arg0_in, u8 *, 0x75) * M2C_FIELD(arg0_in, u16 *, 0x76));
                    var_s19 = val * 0.000016666667f * M2C_FIELD(arg0_in, f32 *, 0x64);
                }
                if (var_s19 == 0.0f) {
                    return;
                }
                var_t = sub_main_00579798(2.6811186e8f / var_s19);
            } while (var_t < var_limit);
        }
        M2C_FIELD(arg0, f32 *, 0x68) = sub_main_00177E04(var_t - var_limit) * var_s19 * 3.7297867e-9f;
    }
}
