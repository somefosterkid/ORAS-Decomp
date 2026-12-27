//@flags: fpreg
//! DllUSPassage:0x000020A4 sub_DllUSPassage_000020A4
#include "types.h"
#include "Vec3.h"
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


extern "C" u8 *sub_DllUSPassage_000001A4(u8 *);
extern "C" s32 sub_DllUSPassage_000001BC(u8 **, s32 *);
extern "C" u8 *sub_DllUSPassage_000001D4(u8 *);
extern "C" s32 sub_DllUSPassage_000001F4(s32, int, s32, int, s32);
extern "C" s32 sub_DllUSPassage_00000214(s32, s32, s32, int, u8 *, int, s32 *);
extern "C" s32 sub_DllUSPassage_0000021C(void* p, void* obj, u32 a);
extern "C" s32 sub_DllUSPassage_00000224(void* p, void* obj, u32 a);
extern "C" s32 sub_DllUSPassage_0000023C(u32 size, void* heap);
extern "C" s32 sub_DllUSPassage_00000244(void);
extern "C" s32 sub_DllUSPassage_0000024C(s32, s32, s32, int, s32);
extern "C" s32 sub_DllUSPassage_0000025C(void);
extern "C" s32 sub_DllUSPassage_0000031C(...);












static __forceinline s32 Step1(u8 *arg0, s32 *twinVec, u8 ** &temp_r0_7) {
    u8 **temp_r0_6;
    u8 *temp_r0_5;
    s32 var_r5;
    var_r5 = 0;
    M2C_FIELD(&twinVec[1], s32 *, 0) = 4;
    {
        s32 *at = &M2C_FIELD(&twinVec[1], s32 *, 4);
        *at = 0;
    }
    M2C_FIELD(&twinVec[0], s32 *, 0) = 3;
    M2C_FIELD(&twinVec[0], s32 *, 4) = 1;
    temp_r0_5 = M2C_FIELD(arg0, u8 **, 8);
    sub_DllUSPassage_00000214(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD((temp_r0_5 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_5, s32 *, 0x24), 2, arg0 + 0xC, 0, &twinVec[0]);
    temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0xC);
    u8 *ptr2 = M2C_FIELD(arg0, u8 **, 8);
    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, s32, s32, s32, s32, s32), 0x108)(temp_r0_6, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x10), 0, 1, -2, 0);
    temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0xC);
    return var_r5;
}
static __forceinline s32 Step1(u8 *arg0, s32 *twinVec) {
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_7_c;
    u8 *temp_r0_5;
    s32 var_r5;
    var_r5 = 0;
    M2C_FIELD(&twinVec[1], s32 *, 0) = 4;
    {
        s32 *at = &M2C_FIELD(&twinVec[1], s32 *, 4);
        *at = 0;
    }
    M2C_FIELD(&twinVec[0], s32 *, 0) = 3;
    M2C_FIELD(&twinVec[0], s32 *, 4) = 1;
    temp_r0_5 = M2C_FIELD(arg0, u8 **, 8);
    sub_DllUSPassage_00000214(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD((temp_r0_5 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_5, s32 *, 0x24), 2, arg0 + 0xC, 0, &twinVec[0]);
    temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0xC);
    u8 *ptr2 = M2C_FIELD(arg0, u8 **, 8);
    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, s32, s32, s32, s32, s32), 0x108)(temp_r0_6, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x10), 0, 1, -2, 0);
    temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0xC);
    temp_r0_7_c = temp_r0_7;
    u8 *ptr1 = M2C_FIELD(arg0, u8 **, 8);
    M2C_FIELD(*temp_r0_7_c, s32 (**)(u8 **, s32, s32, s32, s32, s32, s32), 0x108)(temp_r0_7_c, M2C_FIELD(ptr1, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x14), 0, 2, -2, 0);
    return var_r5;
}
static __forceinline u8 ** Step1(u8 *arg0) {
    u8 **temp_r0_9;
    temp_r0_9 = M2C_FIELD(arg0, u8 ***, 0xC);
    return temp_r0_9;
}
static __forceinline void Step2(u8 *arg0_self, s32 *twinVec) {
    u8 **temp_r0_6;
    u8 *temp_r0_5;
    {
        s32 *at = &M2C_FIELD(&twinVec[1], s32 *, 4);
        *at = 0;
    }
    M2C_FIELD(&twinVec[0], s32 *, 0) = 3;
    M2C_FIELD(&twinVec[0], s32 *, 4) = 1;
    temp_r0_5 = M2C_FIELD(arg0_self, u8 **, 8);
    sub_DllUSPassage_00000214(M2C_FIELD(arg0_self, s32 *, 0x1C), M2C_FIELD((temp_r0_5 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_5, s32 *, 0x24), 2, arg0_self + 0xC, 0, &twinVec[0]);
    temp_r0_6 = M2C_FIELD(arg0_self, u8 ***, 0xC);
    u8 *ptr2 = M2C_FIELD(arg0_self, u8 **, 8);
    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, s32, s32, s32, s32, s32), 0x108)(temp_r0_6, M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 8), s32 *, 0x2C), M2C_FIELD(arg0_self, s32 *, 0x10), 0, 1, -2, 0);
}
static inline void Part_ub_DllUSPassage_000020A4(u8 *arg0, u8 *arg0_self, s32 var_r0) {
    s32 twinVec[4];
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_3;
    void *temp_r5;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r5;
    s32 var_r5_2;
    u32 temp_s0;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_7;
    u8 **temp_r0_7_c;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r1_2;
    if (var_r0 != 0) {
        var_r0 = sub_DllUSPassage_00000244();
    }
    M2C_FIELD(arg0_self, s32 *, 0x18) = var_r0;
    var_r0_2 = sub_DllUSPassage_0000023C(0x10, M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 8), void **, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllUSPassage_0000025C();
    }
    M2C_FIELD(arg0_self, s32 *, 0x10) = var_r0_2;
    var_r0_3 = sub_DllUSPassage_0000023C(0x1C, M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 8), void **, 4));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllUSPassage_00000244();
    }
    temp_r1 = M2C_FIELD(arg0_self, s32 *, 0x18);
    M2C_FIELD(arg0_self, s32 *, 0x14) = var_r0_3;
    if (temp_r1 != 0) {
        temp_r0_2 = M2C_FIELD(arg0_self, u8 **, 8);
        sub_DllUSPassage_0000024C(M2C_FIELD(arg0_self, s32 *, 0x1C), M2C_FIELD((temp_r0_2 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_2, s32 *, 0x24), 0, temp_r1);
    }
    temp_r0_3 = M2C_FIELD(arg0_self, s32 *, 0x10);
    if (temp_r0_3 != 0) {
        temp_r1_2 = M2C_FIELD(arg0_self, u8 **, 8);
        sub_DllUSPassage_0000024C(M2C_FIELD(arg0_self, s32 *, 0x1C), M2C_FIELD(temp_r1_2, s32 *, 0x2C), M2C_FIELD(temp_r1_2, s32 *, 0x24), 1, temp_r0_3);
    }
    temp_r1_3 = M2C_FIELD(arg0_self, s32 *, 0x14);
    if (temp_r1_3 != 0) {
        temp_r0_4 = M2C_FIELD(arg0_self, u8 **, 8);
        sub_DllUSPassage_0000024C(M2C_FIELD(arg0_self, s32 *, 0x1C), M2C_FIELD((temp_r0_4 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_4, s32 *, 0x24), 3, temp_r1_3);
    }
    var_r5 = 0;
    M2C_FIELD(&twinVec[1], s32 *, 0) = 4;
    Step2(arg0_self, twinVec);
    temp_r0_7 = M2C_FIELD(arg0_self, u8 ***, 0xC);
    temp_r0_7_c = temp_r0_7;
    u8 *ptr1 = M2C_FIELD(arg0_self, u8 **, 8);
    M2C_FIELD(*temp_r0_7_c, s32 (**)(u8 **, s32, s32, s32, s32, s32, s32), 0x108)(temp_r0_7_c, M2C_FIELD(ptr1, s32 *, 0x2C), M2C_FIELD(arg0_self, s32 *, 0x14), 0, 2, -2, 0);
    temp_r0_8 = M2C_FIELD(arg0_self, u8 ***, 0xC);
    u8 *ptr0 = M2C_FIELD(arg0_self, u8 **, 8);
    M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32, s32, s32, s32, s32, s32), 0x108)(temp_r0_8, M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 8), s32 *, 0x2C), M2C_FIELD(arg0_self, s32 *, 0x18), 0, 0, -2, 0);
    M2C_FIELD(&twinVec[2], Vec3 *, 0).Set(360.0f, 0.0f, 360.0f);
    sub_DllUSPassage_000001BC(M2C_FIELD(arg0_self, u8 ***, 0xC), &twinVec[2]);
    temp_r0_9 = Step1(arg0);
    temp_s0 = (u32) M2C_FIELD(*temp_r0_9, f32 (**)(u8 **, s32), 0xE8)(temp_r0_9, 0);
    M2C_FIELD(arg0_self, u32 *, 0x30) = temp_s0;
    M2C_FIELD(arg0_self, f32 *, 0x40) = (f32) ((u32) MULTU_HI(0xCCCCCCCD, temp_s0) >> 3);
    do {
        temp_r0_10 = M2C_FIELD(arg0_self, u8 ***, 0xC);
        M2C_FIELD(*temp_r0_10, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_10, var_r5, 2.0f);
        temp_r0_11 = M2C_FIELD(arg0_self, u8 ***, 0xC);
        M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_11, 0, var_r5);
        temp_r0_12 = M2C_FIELD(arg0_self, u8 ***, 0xC);
        M2C_FIELD(*temp_r0_12, s32 (**)(u8 **, s32, f32), 0xE4)(temp_r0_12, var_r5, (f32) M2C_FIELD(arg0_self, u32 *, 0x34));
        temp_r0_13 = M2C_FIELD(arg0_self, u8 ***, 0xC);
        M2C_FIELD(*temp_r0_13, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_13, var_r5, (f32) M2C_FIELD(arg0_self, u32 *, 0x34));
        var_r5 += 1;
    } while (var_r5 < 3);
    if (M2C_FIELD(arg0_self, u32 *, 0x34) == M2C_FIELD(arg0_self, u32 *, 0x30)) {
        var_r5_2 = 0;
        M2C_FIELD(arg0_self, s8 *, 0x45) = 1;
        do {
            temp_r0_14 = M2C_FIELD(arg0_self, u8 ***, 0xC);
            M2C_FIELD(*temp_r0_14, s32 (**)(u8 **, s32, f32), 0xE4)(temp_r0_14, var_r5_2, (f32) M2C_FIELD(arg0_self, u32 *, 0x30));
            temp_r0_15 = M2C_FIELD(arg0_self, u8 ***, 0xC);
            M2C_FIELD(*temp_r0_15, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_15, var_r5_2, (f32) M2C_FIELD(arg0_self, u32 *, 0x30));
            var_r5_2 += 1;
        } while (var_r5_2 < 3);
    }
    temp_r5 = M2C_FIELD(sub_DllUSPassage_000001A4(M2C_FIELD(arg0_self, u8 **, 8)), void **, 0x34);
    sub_DllUSPassage_0000021C(temp_r5, M2C_FIELD(arg0_self, u8 ***, 0xC), 0);
    sub_DllUSPassage_00000224(temp_r5, M2C_FIELD(arg0_self, u8 ***, 0xC), 0);
    sub_DllUSPassage_0000031C(M2C_FIELD(sub_DllUSPassage_000001D4(M2C_FIELD(arg0_self, u8 **, 8)), s32 *, 0xC), &twinVec[3]);
    M2C_FIELD(arg0_self, s32 *, 0x3C) = 0x100;
}
extern "C" void sub_DllUSPassage_000020A4(u8 *arg0) {
    u8 * arg0_self = arg0;
    s32 twinVec[4];
    s32 var_r0;
    u8 *temp_r0;
    temp_r0 = M2C_FIELD(arg0_self, u8 **, 8);
    sub_DllUSPassage_000001F4(M2C_FIELD(arg0_self, s32 *, 0x1C), 0, M2C_FIELD(temp_r0, s32 *, 0x2C), -1, M2C_FIELD(temp_r0, s32 *, 0x24));
    var_r0 = sub_DllUSPassage_0000023C(0x1C, M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 8), void **, 4));
    Part_ub_DllUSPassage_000020A4(arg0, arg0_self, var_r0);
}
