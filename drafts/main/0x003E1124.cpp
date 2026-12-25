//@flags: O2
//! 0x003E1124 sub_main_003E1124
#include "types.h"
#include "Unk_Rec4C_003E1124.h"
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


extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_003016E0(s32 *, int);
extern "C" s32 sub_main_003B26FC(s32, s32);
extern "C" s32 sub_main_0042D2D4(void);
extern "C" s32 sub_main_00438D64(s32);








extern "C" void sub_main_003E1124(u8 *arg0, u8 *arg1) {
    Unk_Rec4C_003E1124 rec_0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r7;
    u8 temp_r0;
    u8 **var_r6;

    sub_main_00438D64(M2C_FIELD(arg0, s32 *, 0x134));
    var_r7 = sub_main_0042D2D4();
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x20);
    if ((s32)((s64) var_r7) < (s32)0) {
        var_r7 = 0;
    }
    var_r6 = 0;
    switch (temp_r0) {                              /* irregular */
    case 0:
        var_r6 = M2C_FIELD(arg1, u8 ***, 0x194);
block_7:
        if (var_r6 == 0) {
        default:
            sub_main_0011F074(0, 0, 0);
        }
        break;
    case 1:
        var_r6 = M2C_FIELD(arg1, u8 ***, 0x198);
        goto block_7;
    }
    sub_main_003016E0((s32 *)&rec_0, sizeof(rec_0));
    rec_0.m_8 = arg1;
    rec_0.m_C = M2C_FIELD(arg1, s32 *, 0) + 0x3000 + 0x550;
    rec_0.m_10 = M2C_FIELD(arg1, s32 *, 0) + 0x2F400 + 0x398;
    rec_0.m_18 = M2C_FIELD(arg1, s32 *, 0x14);
    rec_0.m_1C = M2C_FIELD(arg1, s32 *, 0) + 0x12000 + 0x9A0;
    rec_0.m_20 = M2C_FIELD((arg0 + ((u8) (var_r7 ^ 1) * 4)), s32 *, 0xA3C);
    rec_0.m_14 = M2C_FIELD(arg1, s32 *, 0) + 0x13400 + 0x248;
    rec_0.m_24 = M2C_FIELD(arg1, s32 *, 0) + 0x1C800 + 0xD4;
    var_r0 = sub_main_001235A8(0x10, M2C_FIELD(arg0, void **, 0x1C));
    if (var_r0 != 0) {
        var_r0 = sub_main_003B26FC(var_r0, M2C_FIELD(arg0, s32 *, 0x1C));
    }
    rec_0.m_28 = var_r0;
    var_r0_2 = sub_main_001235A8(0x10, M2C_FIELD(arg0, void **, 0x1C));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_main_003B26FC(var_r0_2, M2C_FIELD(arg0, s32 *, 0x1C));
    }
    rec_0.m_2C = var_r0_2;
    rec_0.m_30 = 0;
    rec_0.m_34 = 0;
    rec_0.m_4 = 0;
    rec_0.m_5 = M2C_FIELD(*var_r6, s8 (**)(u8 **), 0x14)(var_r6);
    var_r0_3 = M2C_FIELD(arg0, s32 *, 0xAC4);
    if (var_r0_3 != 0) {
        var_r0_3 = 1;
    }
    rec_0.m_3A = (s8) var_r0_3;
    { s32 * ld0 = (s32 *)&rec_0; sub_00145334(arg0 + 0x94, ld0, sizeof(rec_0));
 }}
