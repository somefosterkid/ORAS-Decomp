//@flags: fpreg
//! DllField:0x000D2998 sub_DllField_000D2998
#include "types.h"
#include "Unk_Rec12_DllField_000735FC.h"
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


extern "C" u8 *sub_DllField_000003D0(...);
extern "C" u8 *sub_DllField_00001300(...);
extern "C" u8 *sub_DllField_00003C40(s32);
extern "C" s32 sub_DllField_00003C48(s32, u8 *);
extern "C" s32 sub_DllField_00005760(...);
extern "C" s32 sub_DllField_000058A8(...);
extern "C" u8 *sub_DllField_000058B0(void);
extern "C" u8 *sub_DllField_000058B8(s32, u32);
extern "C" s32 sub_DllField_000735FC(u8 *, f32 *);
extern "C" s32 sub_DllField_00073FD0(Unk_Rec12_DllField_000735FC *, u8 *, int, int);
extern "C" s32 sub_DllField_0007412C(...);











extern s32 data_DllField_000F9DB0[];

#include "Unk_Rec8_DllField_00073FD0.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_Field36.h"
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
extern int data_000D2BDC;
extern "C" void sub_DllField_000D2998(u8 *arg0) {
    Unk_Rec12_DllField_000735FC rec_4;
    Unk_Rec12_DllField_000735FC recA;
    Unk_Rec12_DllField_000735FC recB;
    s32 temp_fp;
    s32 temp_r0_5;
    s32 var_r6;
    u32 var_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    sub_DllField_000058A8(M2C_FIELD(arg0, s32 *, 0x1C8), 0U, sub_DllField_000003D0(M2C_FIELD(arg0, s32 *, 0x98), 0x77), 0, 0);
    sub_DllField_00073FD0(&recA, arg0, 0, 0);
    sub_DllField_00073FD0(&recB, arg0, 0, 0xE2);
    var_r5 = 1;
    s32 h0 = M2C_FIELD(arg0, u16 *, 0x2CC);
    if ((u32) h0 > 1U) {
        do {
            temp_r0 = sub_DllField_000003D0(M2C_FIELD(arg0, s32 *, 0x98), data_DllField_000F9DB0[var_r5]);
            sub_DllField_000058A8(M2C_FIELD(arg0, s32 *, 0x1C8), var_r5, temp_r0, 0, 0);
            M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *, s32), 0x28)(temp_r0, 0);
            temp_r0_2 = sub_DllField_000058B0();
            f32 fw = (f32) M2C_FIELD(temp_r0_2, u16 *, 8);
            f32 fh = (f32) M2C_FIELD(temp_r0_2, u16 *, 0xA);
            M2C_FIELD(temp_r0, f32 *, 0x48) = fw;
            M2C_FIELD(temp_r0, f32 *, 0x4C) = fh;
            temp_r0_3 = sub_DllField_000058B8(M2C_FIELD(arg0, s32 *, 0xF4), var_r5 - 1);
            f32 first1 = M2C_FIELD(temp_r0_3, f32 *, 4);
            f32 first2 = M2C_FIELD(temp_r0_3, f32 *, 8);
            rec_4.m_0 = first1;
            rec_4.m_4 = first2;
            rec_4.m_8 = 0.0f;
            sub_DllField_000735FC(sub_DllField_00001300(M2C_FIELD(arg0, s32 *, 0x98), data_DllField_000F9DB0[var_r5]), &rec_4.m_0);
            sub_DllField_0007412C(arg0, 0, data_DllField_000F9DB0[var_r5], 1);
            if (((rec_4.m_0 == M2C_FIELD(arg0, f32 *, 0x2D4)) && (rec_4.m_4 == M2C_FIELD(arg0, f32 *, 0x2D8))) || ((rec_4.m_0 == M2C_FIELD(arg0, f32 *, 0x2E0)) && (rec_4.m_4 == M2C_FIELD(arg0, f32 *, 0x2E4))) || ((rec_4.m_0 == M2C_FIELD(arg0, f32 *, 0x2EC)) && (M2C_FIELD(arg0, f32 *, 0x2F0) == rec_4.m_4))) {
                M2C_FIELD(arg0, u16 *, 0x2CE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2CE) + 1);
            } else {
                if (rec_4.m_4 > recB.m_4) {
                    s32 h1 = 0xE2;
                    var_r6 = h1;
                } else if (rec_4.m_4 < recA.m_4) {
                    var_r6 = 0x37;
                } else {
                    var_r6 = 8;
                }
                temp_r0_4 = sub_DllField_00001300(M2C_FIELD(arg0, s32 *, 0x98), data_DllField_000F9DB0[var_r5]);
                temp_r0_5 = M2C_FIELD(temp_r0_4, s32 *, 0xC);
                if (temp_r0_5 != 0) {
                    sub_DllField_00003C48(temp_r0_5, temp_r0_4);
                }
                temp_fp = M2C_FIELD(sub_DllField_00003C40(M2C_FIELD(arg0, s32 *, 0x98)), s32 *, 0x10);
                sub_DllField_00005760(temp_fp, sub_DllField_00001300(M2C_FIELD(arg0, s32 *, 0x98), var_r6), temp_r0_4);
            }
            var_r5 += 1;
        } while ((u32) M2C_FIELD(arg0, u16 *, 0x2CC) > var_r5);
    }
}
