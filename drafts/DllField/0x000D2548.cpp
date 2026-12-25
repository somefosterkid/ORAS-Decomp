//! DllField:0x000D2548 sub_DllField_000D2548
#include "types.h"
#include "Vec3.h"
struct Unk_DllBattle_Obj8;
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


extern "C" s32 sub_DllField_00001260(s32, int);
extern "C" u8 *sub_DllField_00001300(void* set, u32 idx);
extern "C" s32 sub_DllField_000016F0(Unk_DllBattle_Obj8* pane, u32 id);
extern "C" s32 sub_DllField_00003990(void* set, u32 id);
extern "C" u8 *sub_DllField_00003C40(s32);
extern "C" s32 sub_DllField_00003C48(s32, u8 *);
extern "C" s32 sub_DllField_00005760(...);
extern "C" s32 sub_DllField_000699C4(u8 *, int);
extern "C" s32 sub_DllField_000735FC(...);
extern "C" s32 sub_DllField_00073FD0(Vec3 *, u8 *, int, int);
extern "C" s32 sub_DllField_0007412C(...);
extern "C" s32 sub_DllField_00074630(u8 *, int, int, int);
extern "C" s32 sub_DllField_000D4184(u8 *);













extern s32 data_DllField_000F9FA0;

extern "C" s32 sub_DllField_000D2548(u8 *arg0) {
    u8 *arg0_s = arg0;
    Vec3 sp0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r7;
    s32 var_r0_2;
    s32 var_r0_3;
    u16 temp_r0;
    u16 temp_r2;
    u16 temp_r2_2;
    u16 var_r0;
    u32 var_r4;
    u8 *temp_r0_2;
    temp_r0 = M2C_FIELD(arg0_s, u16 *, 0x12A);
    switch (temp_r0) {
        /* irregular */
    case 0:
        sub_DllField_000699C4(arg0_s, 0);
        sub_DllField_00074630(arg0_s, 0, 0xEU, 1);
        temp_r0_2 = sub_DllField_00001300(M2C_FIELD(arg0_s, void **, 0x98), 8);
        { s32 rc = M2C_FIELD(temp_r0_2, s32 *, 0xC); temp_r0_3 = rc; }
        if (temp_r0_3 != 0) {
            sub_DllField_00003C48(temp_r0_3, temp_r0_2);
        }
        temp_r7 = M2C_FIELD(sub_DllField_00003C40(M2C_FIELD(arg0_s, s32 *, 0x98)), s32 *, 0x10);
        sub_DllField_00005760(temp_r7, sub_DllField_00001300(M2C_FIELD(arg0_s, void **, 0x98), 0x20), temp_r0_2);
        var_r4 = 0;
        do {
            sub_DllField_0007412C(arg0_s, 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F9FA0) + (var_r4 * 4))), s32 *, 0), 1);
            var_r4 += 1;
        } while (var_r4 < 4U);
        sub_DllField_00074630(arg0_s, 0, 0x10U, 1);
        sub_DllField_000D4184(arg0_s);
        var_r0_2 = M2C_FIELD(arg0_s, s32 *, 0x160);
        if (var_r0_2 != 0) {
            if ((u32) (var_r0_2 - 1) <= 0x30U) {
                var_r0_2 = 1;
                goto block_22;
            }
            if ((u32) (var_r0_2 - 0x32) <= 0x31U) {
                var_r0_2 = 2;
                goto block_22;
            }
            if ((u32) (var_r0_2 - 0x64) <= 0x31U) {
                var_r0_2 = 3;
                goto block_22;
            }
            if ((u32) (var_r0_2 - 0x96) <= 0x68U) {
                var_r0_2 = 4;
                goto block_22;
            }
            M2C_FIELD(arg0_s, u16 *, 0x144) = 0x17CU;
        } else {
block_22:
            temp_r2 = 0x1B - var_r0_2;
            M2C_FIELD(arg0_s, u16 *, 0x144) = temp_r2;
            sub_DllField_00074630(arg0_s, 0, temp_r2, 1);
            sub_DllField_00073FD0(&sp0, arg0_s, 0, 8);
            Vec3 *sp0_at = &sp0;
            sub_DllField_000735FC(sub_DllField_00001300(M2C_FIELD(arg0_s, void **, 0x98), 0x11), sp0_at);
            sub_DllField_0007412C(arg0_s, 0, 0x11, 1);
            sub_DllField_0007412C(arg0_s, 0, 0x18, 1);
            sub_DllField_0007412C(arg0, 0, 0xC7, 1);
            sub_DllField_0007412C(arg0, 0, 0xC9, 1);
        }
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x158);
        if (temp_r0_4 == 0) {
            M2C_FIELD(arg0, u16 *, 0x146) = 0x17CU;
        } else {
            if ((u32) (temp_r0_4 - 1) <= 0x30U) {
                var_r0_3 = 1;
            } else if ((u32) (temp_r0_4 - 0x32) <= 0x31U) {
                var_r0_3 = 2;
            } else if ((u32) (temp_r0_4 - 0x64) <= 0x31U) {
                var_r0_3 = 3;
            } else if ((u32) (temp_r0_4 - 0x96) <= 0x68U) {
                var_r0_3 = 4;
            } else {
                var_r0_3 = 5;
            }
            temp_r2_2 = var_r0_3 + 0x1B;
            M2C_FIELD(arg0, u16 *, 0x146) = temp_r2_2;
            sub_DllField_00074630(arg0, 0, temp_r2_2, 1);
            sub_DllField_00073FD0(&sp0, arg0, 0, 8);
            Vec3 *sp0_at_2 = &sp0;
            sub_DllField_000735FC(sub_DllField_00001300(M2C_FIELD(arg0, void **, 0x98), 0xCB), sp0_at_2);
            sub_DllField_0007412C(arg0, 0, 0xCB, 1);
            sub_DllField_0007412C(arg0, 0, 0xCC, 1);
            sub_DllField_0007412C(arg0, 0, 0xCE, 1);
            sub_DllField_0007412C(arg0, 0, 0xD0, 1);
        }
        M2C_FIELD(arg0, s8 *, 0x12C) = 1;
        M2C_FIELD(arg0, u16 *, 0x12A) = (u16) (M2C_FIELD(arg0, u16 *, 0x12A) + 1);
        break;
    case 1:
        if ((sub_DllField_00001260(M2C_FIELD(arg0, s32 *, 0x98), 0x10) != 0) && (sub_DllField_00001260(M2C_FIELD(arg0, s32 *, 0x98), 0xE) != 0)) {
            sub_DllField_0007412C(arg0, 0, 0xE0, 1);
            const int &kE = 0xe;
            if (sub_DllField_000016F0(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x98), 0xE) != 0) {
                sub_DllField_00003990(M2C_FIELD(arg0, void **, 0x98), kE);
            }
            sub_DllField_00074630(arg0, 0, 0xDU, 1);
            var_r0 = M2C_FIELD(arg0, u16 *, 0x12A) + 1;
            M2C_FIELD(arg0, u16 *, 0x12A) = var_r0;
        } else {
            break;
        case 2:
            var_r0 = 3;
            M2C_FIELD(arg0, u16 *, 0x12A) = var_r0;
        }
        break;
    }
    return 1;
}
