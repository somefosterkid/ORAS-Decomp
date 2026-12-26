//@flags: fpreg
//! DllUSSecretBase:0x0000D120 sub_DllUSSecretBase_0000D120
#include "types.h"
#include "InlineCopy.h"
#include "DllUSSecretBase/SecretBaseEvent.h"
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
extern "C" u8 * sub_DllUSSecretBase_00000DF8(const void *);


extern "C" s32 sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllUSSecretBase_000001C0(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllUSSecretBase_000001D8(...);
extern "C" s32 sub_DllUSSecretBase_00000208(void* p, void* obj, u32 a);
extern "C" s32 sub_DllUSSecretBase_00000210(void* p, void* obj, u32 a);
extern "C" s32 sub_DllUSSecretBase_00000220(...);
extern "C" s32 sub_DllUSSecretBase_00000228(u8 *, s32);
extern "C" s32 sub_DllUSSecretBase_00000230(u16, u8 *, u16, u8);
extern "C" u8 **sub_DllUSSecretBase_00000238(u8 **);
extern "C" s32 sub_DllUSSecretBase_00000240(u8 **, u16);
extern "C" s32 sub_DllUSSecretBase_00000248(u8 **, SBAccessorPair, s32, u8 **, s32);
extern "C" s32 sub_DllUSSecretBase_00000268(...);
extern "C" s32 sub_DllUSSecretBase_00000328(u8 *, u16);
extern "C" u8 *sub_DllUSSecretBase_000003E8(void);
extern "C" u8 *sub_DllUSSecretBase_00000458(...);
extern "C" u8 *sub_DllUSSecretBase_00000668(u8 *);
extern "C" s32 sub_DllUSSecretBase_00000698(void* owner);
extern "C" s32 sub_DllUSSecretBase_000006C0(s32);
extern "C" s32 sub_DllUSSecretBase_000006D8(u8 *, u16, u16 *);
extern "C" s32 sub_DllUSSecretBase_00000718(s32 *, u8 *, f32 *);
extern "C" s32 sub_DllUSSecretBase_00000758(s32);
extern "C" s32 sub_DllUSSecretBase_00000760(s32);
extern "C" s32 sub_DllUSSecretBase_00000810(...);
extern "C" s32 sub_DllUSSecretBase_00000818(s32 *);
extern "C" u8 **sub_DllUSSecretBase_00000820(...);
extern "C" u8 **sub_DllUSSecretBase_00000828(...);
extern "C" u8 **sub_DllUSSecretBase_00000830(u8 **, u8 **, int, int);
extern "C" s32 sub_DllUSSecretBase_00000838(s32, u8 **, int, int);
extern "C" s32 sub_DllUSSecretBase_00000840(u16 *);
extern "C" s32 sub_DllUSSecretBase_00000EC4(u8 **, u8 **, s32, int, u8 **);
extern "C" s32 sub_DllUSSecretBase_00000FF4(u8 **, u8 **, u8 **, u8 **, u8 **);
extern "C" s32 sub_DllUSSecretBase_00001694(u8 **, u8 **, u8 **, u8 **, u8 **);
extern "C" u8 **sub_DllUSSecretBase_00001E40(u8 **);
extern "C" s32 sub_DllUSSecretBase_00001F54(u8 **, u8 *);



































extern const u16 data_DllUSSecretBase_00011030[2][27];
extern u16 data_DllUSSecretBase_0001109C;
extern u8 data_DllUSSecretBase_00012320;
extern u8 data_DllUSSecretBase_00012334;
extern u8 data_DllUSSecretBase_000123C4;
extern u8 data_DllUSSecretBase_00012504;
extern u8 data_DllUSSecretBase_00012C94;
extern s32 sub_DllUSSecretBase_00002E40;

static inline void TwinHeld(u8 * var_r5_5, int kHeld)
{
    var_r5_5 += kHeld;
}


static __forceinline void Step1(u8 **temp_r0_3_m) {
    if (M2C_FIELD(temp_r0_3_m, u32 *, 4) != 0) {
        sub_DllUSSecretBase_000001C0(0, 0, 0);
    }
}
extern "C" s32 sub_DllUSSecretBase_0000D120(u8 *arg0, u8 *arg1) {
    s32 twinVec[2];
    u8 **sp0;
    s8 sp8[8];
    u8 **sp10;
    s8 sp14;
    /* compiler-managed */
    s32 sp18;
    u8 **names;
    u8 **heapB;
    SBAccessorPair modelsB;
    u8 **sp1C;
    u8 **sp20[4];
    u16 sp38;
    Vec3 pos;
    u32 var_r0_11;
    s32 *temp_sl;
    s32 temp_r0_17;
    void *temp_r0_21;
    s32 temp_r0_4;
    u8 **temp_r0_3_m;
    u8 **temp_r0_7_m;
    u8 **var_r0_9_m;
    u8 **temp_r0_11_m;
    u8 **temp_r0_13_m;
    u8 **temp_r0_18_m;
    const u16 *workSizes;
    const u16 *dataSizes;
    u32 kinds;
    u32 parts;
    u32 defs;
    u32 items;
    s32 loadedA;
    s32 loadedB;
    u32 var_r5_g;
    s32 temp_r0_6;
    s32 temp_r1_2;
    s32 temp_r2_3;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r8_3;
    u32 temp_r1_3;
    s32 var_r3;
    s8 var_r0_6;
    u16 *var_r5_2;
    u16 var_r4_5;
    u32 temp_r0;
    u32 temp_r3_4;
    u32 var_r0_12;
    u32 var_r1_4;
    u32 var_r2;
    u32 var_r4_4;
    u32 var_r5;
    u32 var_r7;
    u32 var_sb;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_18;
    u8 **temp_r0_20;
    u8 **temp_r0_3;
    u8 **temp_r0_5;
    u8 **temp_r0_7;
    u8 **temp_r1_4;
    u8 **temp_r2;
    u8 **temp_r4_2;
    u8 **temp_r8;
    u8 **temp_s17;
    u8 **temp_sb;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 **var_r0_5;
    u8 **var_r0_7;
    u8 **var_r0_8;
    u8 **var_r0_9;
    u8 **var_r1_2;
    u8 **var_r4;
    u8 *temp_r0_15;
    u8 *temp_r0_19;
    u8 *temp_r0_22;
    u8 *temp_sl_2;
    u8 *var_r0_10;
    u8 *var_r1_3;
    u8 *var_r4_2;
    u8 *var_r4_3;
    u8 *var_r5_4;
    u8 *var_r5_5;
    u8 temp_r3_3;
    u8 var_r0_13;
    u8 var_r5_3;
    u8 *temp_r0_10;
    u8 *temp_r0_16;
    u8 *temp_r0_2;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r1;
    u8 *temp_r2_2;
    u8 *temp_r5_2;
    u8 *temp_r7;
    u8 *temp_r8_2;
    u8 *temp_s16;
    u8 *var_r0_14;
    u8 *var_r1;
    u8 *var_r8;
    s32 kept_2 = 0;
    var_r1 = arg1;
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 4:
        return 1;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    default:
        return 0;
    }
block_2:
    return 0;
sw0_0:
    temp_r0_2 = sub_DllUSSecretBase_000003E8();
    M2C_FIELD(arg0, u8 **, 0x1C0) = temp_r0_2;
    temp_r4 = *M2C_FIELD(temp_r0_2, s32 **, 0x1C) + 0x20400;
    if (sub_DllUSSecretBase_00000758(temp_r4) != 0) {
        M2C_FIELD(arg0, s8 *, 0x10) = 1;
    } else {
        temp_r0_6 = sub_DllUSSecretBase_00000760(temp_r4);
        if (temp_r0_6 != 0) {
            var_r0_6 = 2;
        } else {
            var_r0_6 = 3;
        }
        M2C_FIELD(arg0, s8 *, 0x10) = var_r0_6;
        if (temp_r0_6 == 0) {
            return 1;
        }
    }
    sub_DllUSSecretBase_00000810(&twinVec[0], temp_r4, sub_DllUSSecretBase_000006C0(temp_r4), 0);
    M2C_FIELD(arg0, s32 *, 0x58) = twinVec[0];
    sub_DllUSSecretBase_00000818(&twinVec[0]);
    M2C_FIELD(arg0, s32 *, 0x1BC) = (s32) M2C_FIELD(sub_DllUSSecretBase_00000668(M2C_FIELD(arg0, u8 **, 4)), s32 *, 0x34);
    M2C_FIELD(arg0, u8 ***, 0x3C) = sub_DllUSSecretBase_00000820(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 ***, 4), 0x1F0U, 0x200000, kept_2, 0);
    M2C_FIELD(arg0, u8 ***, 0x40) = sub_DllUSSecretBase_00000820(M2C_FIELD(sub_DllUSSecretBase_00000DF8(arg0), u8 ***, 0x10), 0x1F1U, 0x650000, 0, 0);
    M2C_FIELD(arg0, u8 ***, 0x50) = sub_DllUSSecretBase_00000820(M2C_FIELD(arg0, u8 ***, 0x3C), 0x1EEU, 0x100000, 0, 0);
    M2C_FIELD(arg0, u8 ***, 0x54) = sub_DllUSSecretBase_00000820(M2C_FIELD(arg0, u8 ***, 0x40), 0x1EFU, 0x300000, 0, 0);
    var_r0 = static_cast<u8 **>(sub_DllUSSecretBase_000001C8(0xC, static_cast<Unk_main_Heap *>(static_cast<void *>(M2C_FIELD(arg0, u8 ***, 0x3C)))));
    if (var_r0 != 0) {
        var_r0 = sub_DllUSSecretBase_00000828(var_r0, M2C_FIELD(arg0, u8 ***, 0x3C));
    }
    M2C_FIELD(arg0, u8 ***, 0x44) = var_r0;
    var_r0_2 = static_cast<u8 **>(sub_DllUSSecretBase_000001C8(0xC, static_cast<Unk_main_Heap *>(static_cast<void *>(M2C_FIELD(arg0, u8 ***, 0x40)))));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllUSSecretBase_00000828(var_r0_2, M2C_FIELD(arg0, u8 ***, 0x40));
    }
    M2C_FIELD(arg0, u8 ***, 0x48) = var_r0_2;
    temp_r0_3 = static_cast<u8 **>(sub_DllUSSecretBase_000001C8(0x1C8, static_cast<Unk_main_Heap *>(static_cast<void *>(M2C_FIELD(arg0, u8 ***, 0x3C)))));
    if (temp_r0_3 != 0) {
        var_r1_2 = ((u8 **) &M2C_FIELD(temp_r0_3, u8 *, 8));
        M2C_FIELD(temp_r0_3, u8 **, 0) = &data_DllUSSecretBase_00012504;
        M2C_FIELD(temp_r0_3, u32 *, 4) = 0U;
        var_r2 = 0;
        {
            s32 *at_2 = &M2C_FIELD(temp_r0_3, s32 *, 0x1B8);
            at_2[0] = 0;
            at_2[1] = 0;
            at_2[2] = 0;
        }
        M2C_FIELD(temp_r0_3, s32 *, 0x1C4) = 0;
loop_21:
        M2C_FIELD(var_r1_2, u8 **, 0) = 0;
        M2C_FIELD(var_r1_2, s32 *, 4) = 0;
        M2C_FIELD(var_r1_2, s32 *, 8) = 0;
        var_r2 += 1;
        M2C_FIELD(var_r1_2, s32 *, 0xC) = 0;
        var_r1_2 = ((u8 **) &M2C_FIELD(var_r1_2, u8 *, 0xC)) + 4;
        if (var_r2 < 0x1BU) {
            goto loop_21;
        }
    }
    M2C_FIELD(arg0, u8 ***, 0x4C) = temp_r0_3;
    temp_r0_3_m = M2C_FIELD(arg0, u8 ***, 0x4C);
    temp_r8 = M2C_FIELD(arg0, u8 ***, 0x3C);
    sp10 = M2C_FIELD(arg0, u8 ***, 0x40);
    Step1(temp_r0_3_m);
    M2C_FIELD(temp_r0_3_m, u32 *, 4) = 0x1BU;
    workSizes = data_DllUSSecretBase_00011030[0];
    var_r4 = ((u8 **) &M2C_FIELD(temp_r0_3_m, u8 *, 8));
    var_r5 = 0;
    dataSizes = data_DllUSSecretBase_00011030[1];
loop_25:
    M2C_FIELD(var_r4, u8 **, 0) = (u8 *) sub_DllUSSecretBase_00000820(temp_r8, workSizes[var_r5], 0x2CE8, 0, 0);
    M2C_FIELD(var_r4, u8 ***, 4) = sub_DllUSSecretBase_00000820(sp10, dataSizes[var_r5], 0x1750E, 0, 0);
    var_r0_3 = static_cast<u8 **>(sub_DllUSSecretBase_000001C8(0xC, static_cast<Unk_main_Heap *>(static_cast<void *>(temp_r8))));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllUSSecretBase_00000828(var_r0_3, (u8 **) M2C_FIELD(var_r4, u8 **, 0));
    }
    M2C_FIELD(var_r4, u8 ***, 8) = var_r0_3;
    var_r0_4 = static_cast<u8 **>(sub_DllUSSecretBase_000001C8(0xC, static_cast<Unk_main_Heap *>(static_cast<void *>(temp_r8))));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllUSSecretBase_00000828(var_r0_4, M2C_FIELD(var_r4, u8 ***, 4));
    }
    {
        u8 ** *at_4 = &M2C_FIELD(var_r4, u8 ***, 0xC);
        *at_4 = var_r0_4;
    }
    var_r5 += 1;
    var_r4 += 4;
    if ((u32) M2C_FIELD(temp_r0_3_m, u32 *, 4) > var_r5) {
        goto loop_25;
    }
    var_r0_5 = static_cast<u8 **>(sub_DllUSSecretBase_000001C8(0x78, static_cast<Unk_main_Heap *>(static_cast<void *>(M2C_FIELD(arg0, u8 ***, 0x3C)))));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllUSSecretBase_00000830(var_r0_5, M2C_FIELD(arg0, u8 ***, 0x3C), 0x101, 5);
    }
    M2C_FIELD(arg0, u8 ***, 0x18) = var_r0_5;
    temp_r0_4 = sub_DllUSSecretBase_00000698(M2C_FIELD(arg0, u8 **, 0x1C0));
    sub_DllUSSecretBase_00000838(temp_r0_4, M2C_FIELD(arg0, u8 ***, 0x3C), 0x101, 0);
    {
        SBLoadRequest reqA;
        reqA.m_0 = 0x10;
        reqA.m_8 = 0xAC;
        reqA.m_4 = 0x101;
        temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x3C);
        reqA.m_10 = M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 0x34)(temp_r0_5);
        reqA.m_14 = M2C_FIELD(arg0, u8 ***, 0x3C);
        temp_r2 = M2C_FIELD(arg0, u8 ***, 0x40);
        reqA.m_18 = temp_r2;
        reqA.m_1C = 0x80;
        reqA.m_20 = reinterpret_cast<void **>(arg0 + 0x20);
        loadedA = sub_DllUSSecretBase_00000268(temp_r0_4, &reqA);
    }
    if (loadedA == 0) {
        s32 kept = 0;
        sub_DllUSSecretBase_000001C0(0, 0, kept);
    }
    M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
    M2C_FIELD((arg0 + 8), s32 *, 4) = 0;
sw0_1:
    if (sub_DllUSSecretBase_00000220(sub_DllUSSecretBase_00000698(M2C_FIELD(arg0, u8 **, 0x1C0)), arg0 + 0x20) != 0) {
        u8 **temp_r7_2;
        u8 sp44;
        u8 **temp_r0_23;
        sub_DllUSSecretBase_00000228(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x20));
        goto block_119;
sw0_2:
        { u8 * c254_0 = M2C_FIELD(arg0, u8 **, 0x1C0); temp_sl = M2C_FIELD(c254_0, s32 **, 0x1C); }
        twinVec[0] = *temp_sl + 0x20400;
        temp_r0_7 = static_cast<u8 **>(sub_DllUSSecretBase_000001C8(8, static_cast<Unk_main_Heap *>(static_cast<void *>(M2C_FIELD(arg0, u8 ***, 0x3C)))));
        if (temp_r0_7 != 0) {
            M2C_FIELD(temp_r0_7, u8 **, 0) = 0;
            M2C_FIELD(temp_r0_7, u32 *, 4) = 0U;
        }
        M2C_FIELD(arg0, u8 ***, 0x28) = temp_r0_7;
        temp_r0_7_m = M2C_FIELD(arg0, u8 ***, 0x28);
        names = (u8 **) (arg0 + 0x24);
        heapB = M2C_FIELD(arg0, u8 ***, 0x3C);
        var_r5_2 = &data_DllUSSecretBase_0001109C;
        modelsB.m_0 = M2C_FIELD(arg0, u8 ***, 0x44);
        modelsB.m_4 = M2C_FIELD(arg0, u8 ***, 0x48);
        if (M2C_FIELD(temp_r0_7_m, u8 **, 0) != 0) {
            sub_DllUSSecretBase_000001C0(0, 0, 0);
        }
        var_r4_2 = sub_DllUSSecretBase_000001D8(0x70, heapB);
        M2C_FIELD(temp_r0_7_m, u32 *, 4) = 0xEU;
        var_r7 = 0;
        M2C_FIELD(temp_r0_7_m, u8 **, 0) = var_r4_2;
loop_52:
        M2C_FIELD(var_r4_2, u16 *, 4) = (u16) *var_r5_2;
        var_r0_7 = static_cast<u8 **>(sub_DllUSSecretBase_000001C8(0x4C, static_cast<Unk_main_Heap *>(static_cast<void *>(heapB))));
        if (var_r0_7 != 0) {
            var_r0_7 = sub_DllUSSecretBase_00000238(var_r0_7);
        }
        M2C_FIELD(var_r4_2, u8 ***, 0) = var_r0_7;
        temp_r3 = sub_DllUSSecretBase_00000240(names, M2C_FIELD(var_r4_2, u16 *, 4));
        if (sub_DllUSSecretBase_00000248(M2C_FIELD(var_r4_2, u8 ***, 0), modelsB, temp_r3, 0, 1) == 0) {
            sub_DllUSSecretBase_000001C0(0, 0, 0);
        }
        var_r7 += 1;
        var_r4_2 += 8;
        var_r5_2 += 1;
        if ((u32) M2C_FIELD(temp_r0_7_m, u32 *, 4) > var_r7) {
            goto loop_52;
        }
        var_r0_8 = static_cast<u8 **>(sub_DllUSSecretBase_000001C8(0xB8, static_cast<Unk_main_Heap *>(static_cast<void *>(M2C_FIELD(arg0, u8 ***, 0x3C)))));
        if (var_r0_8 != 0) {
            var_r0_8 = sub_DllUSSecretBase_00001E40(var_r0_8);
        }
        M2C_FIELD(arg0, u8 ***, 0x30) = var_r0_8;
        sub_DllUSSecretBase_00001694(var_r0_8, M2C_FIELD(arg0, u8 ***, 0x3C), M2C_FIELD(arg0, u8 ***, 0x44), M2C_FIELD(arg0, u8 ***, 0x48), M2C_FIELD(arg0, u8 ***, 0x28));
        var_r0_9 = static_cast<u8 **>(sub_DllUSSecretBase_000001C8(0x40, static_cast<Unk_main_Heap *>(static_cast<void *>(M2C_FIELD(arg0, u8 ***, 0x3C)))));
        if (var_r0_9 != 0) {
            M2C_FIELD(var_r0_9, u8 **, 0) = &data_DllUSSecretBase_00012334;
            M2C_FIELD(var_r0_9, s32 *, 4) = 0;
            M2C_FIELD(var_r0_9, Vec3 *, 0x8).Set(0.0f, 0.0f, 0.0f);
            M2C_FIELD(var_r0_9, Vec3 *, 0xC).Set(0.0f, 0.0f, 0.0f);
            M2C_FIELD(var_r0_9, Vec3 *, 0xC).Set(0.0f, 0.0f, 0.0f);
            M2C_FIELD(var_r0_9, s16 *, 0x2C) = 0;
            M2C_FIELD(var_r0_9, s16 *, 0x2E) = 0;
            M2C_FIELD(var_r0_9, s32 *, 0x30) = 0;
            M2C_FIELD(var_r0_9, s32 *, 0x34) = 0;
            M2C_FIELD(var_r0_9, s32 *, 0x38) = 0;
            M2C_FIELD(var_r0_9, s32 *, 0x3C) = 0;
        }
        M2C_FIELD(arg0, u8 ***, 0x34) = var_r0_9;
        var_r0_9_m = M2C_FIELD(arg0, u8 ***, 0x34);
        sub_DllUSSecretBase_00000FF4(var_r0_9_m, M2C_FIELD(arg0, u8 ***, 0x3C), M2C_FIELD(arg0, u8 ***, 0x44), M2C_FIELD(arg0, u8 ***, 0x48), M2C_FIELD(arg0, u8 ***, 0x28));
        temp_r0_11 = static_cast<u8 **>(sub_DllUSSecretBase_000001C8(0x30, static_cast<Unk_main_Heap *>(static_cast<void *>(M2C_FIELD(arg0, u8 ***, 0x3C)))));
        if (temp_r0_11 != 0) {
            M2C_FIELD(temp_r0_11, s32 *, 4) = 0;
            M2C_FIELD(temp_r0_11, u8 **, 0) = &data_DllUSSecretBase_00012320;
            M2C_FIELD(temp_r0_11, s32 *, 8) = 0;
            M2C_FIELD(temp_r0_11, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r0_11, s32 *, 0x10) = 0;
            {
                s32 *at_5 = &M2C_FIELD(temp_r0_11, s32 *, 0x14);
                *at_5 = 0;
            }
            M2C_FIELD(temp_r0_11, s32 *, 0x24) = 0;
            M2C_FIELD(temp_r0_11, s32 *, 0x28) = 0;
            M2C_FIELD(temp_r0_11, s32 *, 0x2C) = 0;
            M2C_FIELD(temp_r0_11, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r0_11, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r0_11, s32 *, 0x20) = 0;
        }
        M2C_FIELD(arg0, u8 ***, 0x38) = temp_r0_11;
        temp_r0_11_m = M2C_FIELD(arg0, u8 ***, 0x38);
        s32 val = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C4), s32 *, 0x10C);
        sub_DllUSSecretBase_00000EC4(temp_r0_11_m, M2C_FIELD(arg0, u8 ***, 0x3C), val, 0x28, (u8 **)0x28);
        M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x38), u8 ***, 0x2C) = (u8 **) M2C_FIELD(arg0, u8 ***, 0x34);
        pos.Set(0.0f, 0.0f, 0.0f);
        if (sub_DllUSSecretBase_00000718(temp_sl, M2C_FIELD(arg0, u8 **, 0x1C4), &pos.x) == 0) {
            sub_DllUSSecretBase_000001C0(0, 0, 0);
        }
        temp_r0_12 = M2C_FIELD(arg0, u8 ***, 0x38);
        {
            u32 cellX = (u32) (pos.x * 0.055555556f);
            u32 cellZ = (u32) ((pos.z * 0.055555556f) - 1.0f);
            M2C_FIELD(temp_r0_12, u32 *, 0x10) = cellX;
            M2C_FIELD(temp_r0_12, u32 *, 0x14) = cellZ;
        }
        temp_r5 = sub_DllUSSecretBase_00000698(M2C_FIELD(arg0, u8 **, 0x1C0));
        temp_r0_13 = static_cast<u8 **>(sub_DllUSSecretBase_000001C8(0x14, static_cast<Unk_main_Heap *>(static_cast<void *>(M2C_FIELD(arg0, u8 ***, 0x3C)))));
        if (temp_r0_13 != 0) {
            M2C_FIELD(temp_r0_13, u32 *, 4) = 0U;
            M2C_FIELD(temp_r0_13, u8 **, 0) = &data_DllUSSecretBase_000123C4;
            M2C_FIELD(temp_r0_13, u8 **, 8) = 0;
            M2C_FIELD(temp_r0_13, u8 **, 0xC) = 0;
            M2C_FIELD(temp_r0_13, s32 *, 0x10) = 0;
        }
        M2C_FIELD(arg0, u8 ***, 0x1C) = temp_r0_13;
        temp_r0_13_m = M2C_FIELD(arg0, u8 ***, 0x1C);
        temp_r0_14 = ((u8 **) &M2C_FIELD(temp_r0_13_m, u8 *, 4));
        M2C_FIELD(temp_r0_13_m, u32 *, 4) = 0x1BU;
        M2C_FIELD(temp_r0_14, u8 ***, 8) = (u8 **) M2C_FIELD(arg0, u8 ***, 0x4C);
        M2C_FIELD(temp_r0_14, s32 *, 0xC) = temp_r5;
        var_r0_10 = sub_DllUSSecretBase_000001D8(0x5F0, M2C_FIELD(arg0, u8 ***, 0x3C));
        if (var_r0_10 != 0) {
            temp_r0_15 = var_r0_10 + 8;
            temp_r2_2 = temp_r0_15 - 8;
            M2C_FIELD(temp_r2_2, s32 *, 0) = 0x38;
            M2C_FIELD(temp_r2_2, s32 *, 4) = 0x1B;
            var_r0_10 = sub_DllUSSecretBase_00000458(temp_r0_15, &sub_DllUSSecretBase_00002E40, 0x38, 0x1B);
        }
        var_r4_3 = var_r0_10;
        M2C_FIELD(temp_r0_13_m, u8 **, 8) = var_r0_10;
        var_r5_g = 0;
        if (!((u32) M2C_FIELD(temp_r0_13_m, u32 *, 4) <= 0U)) {
loop_70:
            var_r5_3 = var_r5_g;
            M2C_FIELD(var_r4_3, s8 *, 0x14) = 0;
            M2C_FIELD(var_r4_3, u8 *, 0) = var_r5_3;
            M2C_FIELD(var_r4_3, s32 *, 0x34) = 0;
            M2C_FIELD(var_r4_3, s32 *, 0x18) = 0;
            M2C_FIELD(var_r4_3, s16 *, 0x20) = 0xFF;
            M2C_FIELD(var_r4_3, s32 *, 0x24) = 0;
            M2C_FIELD(var_r4_3, s32 *, 0x28) = 0;
            M2C_FIELD(var_r4_3, s32 *, 0x2C) = 0;
            M2C_FIELD(var_r4_3, s32 *, 0x30) = 0;
            temp_r8_2 = M2C_FIELD(temp_r0_13_m, u8 **, 0xC);
            temp_sl_2 = var_r4_3 + 4;
            if (!((u32) M2C_FIELD(temp_r8_2, u32 *, 4) > (u32) var_r5_3)) {
                sub_DllUSSecretBase_000001C0(0, 0, 0);
            }
            temp_r0_16 = temp_r8_2 + (var_r5_3 * 0x10);
            temp_r1 = temp_r0_16 + 8;
            M2C_FIELD(temp_sl_2, SBGoodsRes *, 0) = M2C_FIELD(temp_r1, SBGoodsRes *, 0);
            var_r5_g += 1;
            var_r4_3 += 0x38;
            if ((u32) M2C_FIELD(temp_r0_13_m, u32 *, 4) > var_r5_g) {
                goto loop_70;
            }
        }
        temp_r0_18 = static_cast<u8 **>(sub_DllUSSecretBase_000001C8(0x28, static_cast<Unk_main_Heap *>(static_cast<void *>(M2C_FIELD(arg0, u8 ***, 0x3C)))));
        if (temp_r0_18 != 0) {
            M2C_FIELD(temp_r0_18, u8 **, 4) = 0;
            M2C_FIELD(temp_r0_18, s32 *, 8) = 0;
            M2C_FIELD(temp_r0_18, u8 **, 0) = &data_DllUSSecretBase_00012C94;
            {
                s32 *at_3 = &M2C_FIELD(temp_r0_18, s32 *, 0xC);
                at_3[0] = 0;
                at_3[1] = 0;
                at_3[2] = 0;
                at_3[3] = 0;
            }
            M2C_FIELD(temp_r0_18, u8 ***, 0x1C) = 0;
            M2C_FIELD(temp_r0_18, u8 **, 0x20) = 0;
            M2C_FIELD(temp_r0_18, u8 **, 0x24) = 0;
        }
        M2C_FIELD(arg0, u8 ***, 0x2C) = temp_r0_18;
        temp_sb = M2C_FIELD(arg0, u8 ***, 0x3C);
        temp_s16 = M2C_FIELD(arg0, u8 **, 0x1C0);
        temp_s17 = M2C_FIELD(arg0, u8 ***, 0x38);
        temp_r0_18_m = M2C_FIELD(arg0, u8 ***, 0x2C);
        if (M2C_FIELD(temp_r0_18_m, u8 **, 4) != 0) {
            sub_DllUSSecretBase_000001C0(0, 0, 0);
        }
        M2C_FIELD(temp_r0_18_m, s32 *, 0x18) = twinVec[0];
        M2C_FIELD(temp_r0_18_m, u8 ***, 0x1C) = temp_s17;
        M2C_FIELD(temp_r0_18_m, s32 *, 0xC) = 0;
        {
            u8 * *at = &M2C_FIELD(temp_r0_18_m, u8 **, 0x20);
            *at = (u8 *) (arg0 + 0x58);
        }
        M2C_FIELD(temp_r0_18_m, u8 **, 0x24) = temp_s16;
        M2C_FIELD(temp_r0_18_m, s32 *, 8) = 0x1A;
        temp_r0_19 = sub_DllUSSecretBase_000001D8(0xD0, temp_sb);
        M2C_FIELD(temp_r0_18_m, u8 **, 4) = temp_r0_19;
        var_r3 = M2C_FIELD(temp_r0_18_m, s32 *, 8);
        if (var_r3 != 0) {
            var_r0_11 = 0;
            var_r1_3 = temp_r0_19;
            var_r5_4 = temp_r0_19 + 2;
loop_79:
            *var_r1_3 = 0;
            var_r1_3 += 8;
            temp_r7 = temp_r0_19 + (var_r0_11 * 8);
            M2C_FIELD(var_r5_4, s16 *, 0) = var_r0_11;
            var_r5_4 += 8;
            var_r3 -= 1;
            var_r0_11 += 1;
            M2C_FIELD(temp_r7, s32 *, 4) = 0;
            if (var_r3 != 0) {
                goto loop_79;
            }
        }
        M2C_FIELD(M2C_FIELD(temp_r0_18_m, u8 ***, 0x1C), u8 ***, 0x28) = temp_r0_18_m;
        temp_r0_20 = M2C_FIELD(arg0, u8 ***, 0x30);
        sp0 = temp_r0_20;
        temp_r8_3 = M2C_FIELD(arg0, void **, 0x1BC);
        if (M2C_FIELD(temp_r0_20, s32 *, 0x9C) == 0) {
            goto block_83;
        }
        if (M2C_FIELD(sp0, s32 *, 0xB4) != 0) {
block_83:
            sub_DllUSSecretBase_000001B0(0, 0, 0);
        } else {
            M2C_FIELD(sp0, void **, 0xB4) = temp_r8_3;
            u8 ** sp0_in = sp0;
            sub_DllUSSecretBase_00000208(temp_r8_3, M2C_FIELD(sp0_in, void **, 0x9C), 0);
            sub_DllUSSecretBase_00000210(M2C_FIELD(sp0, void **, 0xB4), M2C_FIELD(sp0, void **, 0x9C), 0);
            var_sb = 0;
loop_85:
            var_r4_4 = 0;
loop_86:
            u32 var_r4_4_in = var_r4_4;
            temp_r5_2 = M2C_FIELD((((u8 **) &M2C_FIELD(sp0, u8 *, (var_sb * 0x14) + (var_r4_4_in * 4)))), u8 **, 0x38);
            if (temp_r5_2 != 0) {
                if (M2C_FIELD(temp_r5_2, s32 *, 0x34) != 0) {
                    if (M2C_FIELD(temp_r5_2, s32 *, 0x48) == 0) {
                        goto block_90;
                    }
                }
                sub_DllUSSecretBase_000001B0(0, 0, 0);
                goto block_91;
block_90:
                M2C_FIELD(temp_r5_2, void **, 0x48) = temp_r8_3;
                sub_DllUSSecretBase_00000208(temp_r8_3, M2C_FIELD(temp_r5_2, void **, 0x34), 0);
                sub_DllUSSecretBase_00000210(M2C_FIELD((temp_r5_2 + 0x34), void **, 0x14), M2C_FIELD(temp_r5_2, void **, 0x34), 0);
            }
block_91:
            var_r4_4 += 1;
            if (var_r4_4 < 5U) {
                goto loop_86;
            }
            var_sb += 1;
            if (var_sb < 5U) {
                goto loop_85;
            }
        }
        temp_r4_2 = M2C_FIELD(arg0, u8 ***, 0x34);
        temp_r0_21 = M2C_FIELD(arg0, void **, 0x1BC);
        s32 val_2 = M2C_FIELD(temp_r4_2, s32 *, 0x30);
        if (val_2 != 0) {
            if (M2C_FIELD(temp_r4_2, s32 *, 0x3C) == 0) {
                goto block_96;
            }
        }
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        goto block_97;
block_96:
        M2C_FIELD(temp_r4_2, void **, 0x3C) = temp_r0_21;
        sub_DllUSSecretBase_00000208(temp_r0_21, M2C_FIELD(temp_r4_2, void **, 0x30), 0);
        sub_DllUSSecretBase_00000210(M2C_FIELD((((u8 **) &M2C_FIELD(temp_r4_2, u8 *, 0x30))), void **, 0xC), M2C_FIELD(temp_r4_2, void **, 0x30), 0);
block_97:
        sub_DllUSSecretBase_000006C0(twinVec[0]);
        temp_r0_22 = sub_DllUSSecretBase_000001D8(0x1A, M2C_FIELD(arg0, u8 ***, 0x3C));
        var_r4_5 = 0;
        var_r5_5 = temp_r0_22;
        M2C_FIELD(arg0, u8 **, 0x14) = temp_r0_22;
loop_98:
        *var_r5_5 = 0xFF;
        if (sub_DllUSSecretBase_000006D8(arg0 + 0x58, var_r4_5, &sp38) != 0) {
            if (sp38 == 0xFF) {
                goto block_114;
            }
            if (sub_DllUSSecretBase_00000840(&sp38) != 0) {
                temp_r7_2 = M2C_FIELD(arg0, u8 ***, 0x1C);
                var_r0_12 = 0;
                temp_r1_3 = M2C_FIELD(temp_r7_2, u32 *, 4);
                var_r8 = M2C_FIELD((((u8 **) &M2C_FIELD(temp_r7_2, u8 *, 4))), u8 **, 4);
                if (temp_r1_3 <= 0U) {
                    goto block_104;
                }
loop_102:
                temp_r3_3 = M2C_FIELD(var_r8, u8 *, 0x14);
                if (temp_r3_3 != 0) {
                    var_r0_12 += 1;
                    var_r8 += 0x38;
                    if (temp_r1_3 > var_r0_12) {
                        goto loop_102;
                    }
block_104:
                    var_r0_13 = 0xFF;
                } else {
                    if (var_r8 == 0) {
                        goto block_104;
                    }
                    M2C_FIELD(var_r8, u16 *, 0x20) = sp38;
                    M2C_FIELD(var_r8, u8 *, 0x14) = 1U;
                    if (sub_DllUSSecretBase_00000230(sp38, &sp44, sp38, temp_r3_3) == 0) {
                        sub_DllUSSecretBase_000001C0(0, 0, 0);
                    }
                    {
                        SBLoadRequest reqB;
                        reqB.m_0 = 0x10;
                        reqB.m_4 = 0x101;
                        reqB.m_8 = sp44;
                        temp_r0_23 = M2C_FIELD(var_r8, u8 ***, 4);
                        reqB.m_10 = M2C_FIELD(*temp_r0_23, s32 (**)(u8 **), 0x34)(temp_r0_23);
                        reqB.m_14 = M2C_FIELD(var_r8, u8 ***, 4);
                        reqB.m_20 = reinterpret_cast<void **>(var_r8 + 0x18);
                        reqB.m_1C = 0x80;
                        reqB.m_18 = M2C_FIELD(var_r8, u8 ***, 8);
                        M2C_FIELD(sp20, s32 *, 4) = 0x80;
                        loadedB = sub_DllUSSecretBase_00000268(M2C_FIELD(temp_r7_2, s32 *, 0x10), &reqB);
                    }
                    if (loadedB == 0) {
                        sub_DllUSSecretBase_000001C0(0, 0, 0);
                    }
                    var_r0_13 = M2C_FIELD(var_r8, u8 *, 0);
                }
                *var_r5_5 = var_r0_13;
                goto block_114;
            }
            sub_DllUSSecretBase_00000328(arg0 + 0x58, var_r4_5);
            sub_DllUSSecretBase_000001B0(0, 0, 0);
        } else {
            sub_DllUSSecretBase_000001C0(0, 0, 0);
        }
block_114:
        var_r4_5 += 1;
        TwinHeld(var_r5_5, 1);
        if ((u32) var_r4_5 < 0x1AU) {
            goto loop_98;
        }
        var_r1 = arg0 + 8;
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        M2C_FIELD(var_r1, s32 *, 4) = 0;
sw0_3:
        sub_DllUSSecretBase_00001F54(M2C_FIELD(arg0, u8 ***, 0x1C), var_r1);
        temp_r1_4 = M2C_FIELD(arg0, u8 ***, 0x1C);
        temp_r3_4 = M2C_FIELD(temp_r1_4, u32 *, 4);
        var_r0_14 = M2C_FIELD((((u8 **) &M2C_FIELD(temp_r1_4, u8 *, 4))), u8 **, 4);
        var_r1_4 = 0;
        if (!(temp_r3_4 <= 0U)) {
loop_117:
            if (M2C_FIELD(var_r0_14, u8 *, 0x14) == 1) {
                return 0;
            }
            var_r1_4 += 1;
            var_r0_14 += 0x38;
            if (temp_r3_4 > var_r1_4) {
                goto loop_117;
            }
        }
block_119:
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        M2C_FIELD((arg0 + 8), s32 *, 4) = 0;
    }
block_120:
    return 0;
}
