//! DllPssCharaMenu:0x00001B84 sub_DllPssCharaMenu_00001B84
#include "types.h"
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


#include "Unk_Rec16_0016BE00.h"
extern "C" s32 sub_DllPssCharaMenu_000001A0(Unk_Rec16_0016BE00 *, u8 *);
extern "C" s32 sub_DllPssCharaMenu_00000310(s32);
extern "C" s32 sub_DllPssCharaMenu_000003D0(s32, int, int, int);
extern "C" s32 sub_DllPssCharaMenu_000003D8(s32, int, s32, int, int);
extern "C" s32 sub_DllPssCharaMenu_000003E8(s32, Unk_Rec16_0016BE00 *, s32, s32);
extern "C" s8 sub_DllPssCharaMenu_000003F0(s32);
extern "C" s32 sub_DllPssCharaMenu_00001450(u8 *, s32, s32);
extern "C" s32 sub_DllPssCharaMenu_00001D0C(u8 *, int);
extern "C" s32 sub_DllPssCharaMenu_000025A8(u8 *, s32, int, s32);
extern "C" s32 sub_DllPssCharaMenu_00002824(u8 *);










extern "C" void sub_DllPssCharaMenu_00001B84(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_sb;
    u8 **temp_r0_2;
    u8 *temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 **, 0xF0);
    temp_sb = M2C_FIELD(arg0, s32 *, 0x8C);
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0);
    if (temp_r1 != 0) {
        u8 **head = (u8 **) (temp_r0 + 4);
        u8 *var_r5 = head[0];
        u32 var_r6 = 0;
        u32 last = (u32) (temp_r1 - 1);
        if (var_r5 != (u8 *) head) {
            do {
                Unk_Rec16_0016BE00 recB;
                {
                    Unk_Rec16_0016BE00 recA;
                    sub_DllPssCharaMenu_000001A0(&recA, var_r5 - 0xD4);
                    recB = recA;
                }
                if (sub_DllPssCharaMenu_000003E8(M2C_FIELD(arg0, s32 *, 0x8C), &recB, M2C_BITWISE(s32, recB.m_8), (s32) recB.m_C) != 0) {
                    if (arg1 < 0) {
                        if (var_r6 != 0) {
                            var_r5 = M2C_FIELD(var_r5, u8 **, 4);
                        }
                    } else if (var_r6 < last) {
                        var_r5 = M2C_FIELD(var_r5, u8 **, 0);
                    }
                    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (var_r5 - 0xD4);
                    break;
                }
                var_r5 = M2C_FIELD(var_r5, u8 **, 0);
                var_r6 += 1;
            } while ((M2C_FIELD(arg0, u8 **, 0xF0) + 4) != var_r5);
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x84);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32, s32), 0x24)(temp_r0_2, temp_sb, M2C_FIELD(arg0, s32 *, 0x8C));
    }
    M2C_FIELD(arg0, s8 *, 0xB4) = 0;
    M2C_FIELD(arg0, s8 *, 0xBD) = sub_DllPssCharaMenu_000003F0(M2C_FIELD(arg0, s32 *, 0x8C));
    { int k0 = 0; sub_DllPssCharaMenu_000003D0(M2C_FIELD(arg0, s32 *, 0x5C), 0, k0, 0);
     }sub_DllPssCharaMenu_000003D0(M2C_FIELD(arg0, s32 *, 0x5C), 0, 1, 0);
    temp_r5 = sub_DllPssCharaMenu_00000310(M2C_FIELD(arg0, s32 *, 0x8C)) ^ 1;
    sub_DllPssCharaMenu_000003D0(M2C_FIELD(arg0, s32 *, 0x5C), 0, temp_r5, 0);
    sub_DllPssCharaMenu_000003D8(M2C_FIELD(arg0, s32 *, 0x5C), 0, temp_r5, 1, 1);
    sub_DllPssCharaMenu_00001450(arg0, M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x8C));
    sub_DllPssCharaMenu_000025A8(arg0, M2C_FIELD(arg0, s32 *, 0x78), 0, M2C_FIELD(arg0, s32 *, 0x8C));
    sub_DllPssCharaMenu_00002824(arg0);
    sub_DllPssCharaMenu_00001D0C(arg0, 1);
}
