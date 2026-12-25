//@flags: fpreg
//! DllField:0x00098E28 sub_DllField_00098E28
#include "types.h"
#include "HeapNew.h"
#include "DllFieldEventContactEncount/Unk_DllFieldEventContactEncountVtable_00001034.h"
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


extern "C" s32 sub_DllField_000009B8(u8 **, f32 *);
extern "C" s32 sub_DllField_00000C00(s32);
extern "C" s32 sub_DllField_00000C10(void* a0, s32 a1);
extern "C" Unk_main_Heap *sub_DllField_00000C18(s32);
extern "C" s32 sub_DllField_00000C28(s32, Unk_DllFieldEventContactEncountVtable_00001034 *);
extern "C" s32 sub_DllField_00000DA0(s32);
extern "C" s32 sub_DllField_00003050(s32);
extern "C" u8 *sub_DllField_00004230(s32);
extern "C" s32 sub_DllField_000046F8(...);
extern "C" s32 sub_DllField_00004908(...);
extern "C" s32 sub_DllField_0007C0D8(u8 *);













extern s32 data_005F46F8;

static __forceinline bool CanStart(u8 *arg0, s32 busy)
{
    u8 *temp_r8 = M2C_FIELD(arg0, u8 **, 0x18);
    s32 temp_sl = M2C_FIELD(temp_r8, s32 *, 0xC);
    u8 *temp_r6 = sub_DllField_00004230(M2C_FIELD(arg0, s32 *, 0));
    f32 var_s0;
    s32 temp_r1;
    u8 temp_r0;
    u8 temp_r0_2;
    if (sub_DllField_00003050(M2C_FIELD(arg0, s32 *, 0)) != 0) {
        var_s0 = 10.8f;
        if (!(M2C_FIELD(temp_r6, u8 *, 0x94) != 2)) {
            var_s0 = 18.0f;
        }
        if (M2C_FIELD(temp_r6, f32 *, 0x38) > var_s0) {
            return false;
        }
        temp_r0 = M2C_FIELD(temp_r6, u8 *, 0x24);
        if (temp_r0 == 6 || temp_r0 == 7 || temp_r0 == 8) {
            return false;
        }
        if (busy != 0 || M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
            return false;
        }
        if (temp_sl != 0) {
            if (sub_DllField_000046F8(M2C_FIELD(temp_r6, s32 *, 0x20)) != sub_DllField_000046F8(sub_DllField_00000C00(temp_sl))) {
                return false;
            }
        }
        temp_r1 = sub_DllField_0007C0D8(temp_r8);
        temp_r0_2 = M2C_FIELD(temp_r8, u8 *, 0x24);
        if (temp_r0_2 == 2 || temp_r0_2 == 1) {
            return false;
        }
        if (temp_r0_2 == 0xE && temp_r1 == 2) {
            return false;
        }
        return true;
    }
    return false;
}

extern "C" s32 sub_DllField_00098E28(u8 *arg0, u8 *arg1) {
    f32 spC[3];
    s32 (*var_r3)(u8 **, s32, s32);
    s32 temp_r6_3;
    s32 temp_r6_3_c;
    s32 temp_r8_2;
    s32 temp_sb;
    u8 temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **var_r0;
    u8 *temp_fp;
    u8 *temp_r7;
    temp_fp = M2C_FIELD(arg0, u8 **, 0x18);
    temp_r7 = sub_DllField_00004230(M2C_FIELD(arg0, s32 *, 0));
    temp_sb = sub_DllField_00000DA0(M2C_FIELD(arg1, s32 *, 0x18));
    const int kHeld0 = 0;
    if (CanStart(arg0, temp_sb)) {
        temp_r0_3 = M2C_FIELD(temp_fp, u8 *, 0x24);
        if (temp_r0_3 == 4 || temp_r0_3 == 0xD || temp_r0_3 == 0xE || temp_r0_3 == 0xF || temp_r0_3 == 0x10 || temp_r0_3 == 0x11 || temp_r0_3 == 0x12 || temp_r0_3 == 0x13) {
            var_r0 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x48), u8 ***, 0x164);
            var_r3 = M2C_FIELD(*var_r0, s32 (**)(u8 **, s32, s32), 0xC);
            var_r3(var_r0, kHeld0, kHeld0);
        } else {
            var_r0 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x48), u8 ***, 0x164);
            var_r3 = M2C_FIELD(*var_r0, s32 (**)(u8 **, s32, s32), 0xC);
            const s32 &slot = 0x9C;
            var_r3(var_r0, slot, kHeld0);
        }
        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x15C);
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_4, kHeld0, 0.0f);
        temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x15C);
        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_5, 1, 0.0f);
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x160);
        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_6, kHeld0, 0.0f);
        sub_DllField_000009B8(M2C_FIELD(arg0, u8 ***, 0x160), spC);
        spC[1] += 20.0f;
        temp_r6_3 = M2C_FIELD(arg1, s32 *, 0x18);
        temp_r6_3_c = temp_r6_3;
        temp_r8_2 = sub_DllField_00000C10((void *)(data_005F46F8), kHeld0);
        Unk_DllFieldEventContactEncountVtable_00001034 *event = new (sub_DllField_00000C18(temp_r6_3_c)) Unk_DllFieldEventContactEncountVtable_00001034(sub_DllField_00000C18(temp_r6_3_c));
        event->m_14 = temp_r8_2;
        sub_DllField_00000C28(temp_r6_3_c, event);
        Unk_DllFieldEventContactEncountVtable_00001034 *made = event;
        sub_DllField_00004908(made, spC, M2C_FIELD(temp_r7, s32 *, 0x9C), M2C_FIELD(temp_r7, u8 **, 0x98), (s32) M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0x98), u16 *, 0x78), temp_r7, M2C_FIELD(temp_r7, s32 *, 0x28));
        M2C_FIELD(arg0, s8 *, 0x64) = kHeld0;
        return 1;
    }

    return kHeld0;
}
