//! 0x0033F3D4 sub_main_0033F3D4
#include "types.h"
#include "InlineCopy.h"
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


#include "Unk_Rec16_0016BE00.h"
extern "C" void *sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_0016BD7C(Unk_Rec16_0016BE00 *, s32);
extern "C" s32 sub_main_001EDA28(s32, s32, Unk_Rec16_0016BE00 *, s32);
extern "C" s32 sub_main_0033D7C4(u8 *);
extern "C" s32 sub_main_0033F538(u8 *, s32, s32, s32);
extern "C" s32 sub_main_00370A48(int);
extern "C" s32 sub_main_00371478(int, f32 *);
extern "C" s32 sub_main_00371518(int, int);
extern "C" s32 sub_main_0044212C(s32, Unk_Rec16_0016BE00 *, int);
extern "C" s32 sub_main_004E71A4(s32);
extern "C" s32 sub_main_004E724C(s32);












extern "C" void sub_main_0033F3D4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;
    s32 temp_r3;
    s32 temp_r5;
    s8 var_r0;

    M2C_FIELD(arg0, s8 *, 0x164) = 0;
    sub_main_0033F538(arg0, arg1, arg2, arg3);
    sub_main_0033D7C4(M2C_FIELD(arg0, u8 **, 0x13C));
    if ((sub_main_004E71A4(M2C_FIELD(arg0, s32 *, 0x4C)) == 0) && (sub_main_004E724C(M2C_FIELD(arg0, s32 *, 0x4C)) != 0)) {
        temp_r5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x40), u8 **, 0x14), u8 **, 0x1C), s32 *, 0x1A4);
        {
            Unk_Rec16_0016BE00 twinVec[2];
            sub_main_0016BD7C(&twinVec[1], M2C_FIELD(arg0, s32 *, 0x4C));
            Unk_Rec16_0016BE00 sp0 = twinVec[1];
            if (sub_main_0044212C(temp_r5, &sp0, 0) == 0) {
                temp_r0 = sub_main_001235A8(0xC80, M2C_FIELD(arg0, void **, 0x144));
                if (temp_r0 != 0) {
                    sub_main_0015EBE0(temp_r0, 0xC80);
                }
                { void **at_1 = &M2C_FIELD(arg0, void **, 0x130); *at_1 = temp_r0; }
                {
                sub_main_0016BD7C(&twinVec[0], M2C_FIELD(arg0, s32 *, 0x4C));
                    temp_r3 = M2C_FIELD(&twinVec[0], s32 *, 0xC);
                    CopyBlockTo<u32, 3>((u32 *) &M2C_FIELD(&twinVec[1], M2C_UNK32 *, 0), (const u32 *) &M2C_FIELD(&twinVec[0], M2C_UNK32 *, 0));
            }
                { s32 *at_2 = &M2C_FIELD(&twinVec[1], s32 *, 0xC); *at_2 = temp_r3; }
                if (sub_main_001EDA28(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg0, s32 *, 0x130), &twinVec[1], temp_r3) != 0) {
                    M2C_FIELD(arg0, s8 *, 0x138) = 1;
                }
            }
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x158), u8 *, 0x26) != 0) {
        f32 v[4];
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = 0.0f;
        v[3] = 1.0f;
          sub_main_00371478(2, &v[0]);
        sub_main_00371518(2, 8);
        { s8 *at_5 = &M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x13C), s8 *, 0x2D); *at_5 = 0; }
        { s8 *at_6 = &M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x13C), u8 **, 0x1094), s8 *, 0x2D); *at_6 = 0; }
        var_r0 = 3;
    } else {
        sub_main_00370A48(1);
        var_r0 = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x15C) = var_r0;
}
