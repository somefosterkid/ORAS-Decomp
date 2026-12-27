//@flags: fpreg
//! 0x00326BE8 sub_main_00326BE8
#include "types.h"
#include "nw/lyt/PaneConstruct.h"
#include <string.h>

// kept for its caller
namespace nw {
namespace lyt {

__forceinline void CopyFixedString(const char* src, char* dst, u32 size)
{
    u32 i = 0;
    do {
        *dst++ = *src;
        ++i;
    } while (*++src != 0 && i < size - 1);
    *dst = 0;
}

PaneImpl::PaneImpl(const res::PaneBlock* block, bool packedNames)
{
    sub_00322C18();
    m_flagB6 = block->m_basePosition;
    if (packedNames) {
        memcpy(m_name, block->m_name, 4);
        memcpy(m_userData, block->m_userData, 4);
    } else {
        CopyFixedString(block->m_name, m_name, 17);
        CopyFixedString(block->m_userData, m_userData, 9);
    }
    m_translate = block->m_translate;
    m_rotate = block->m_rotate;
    m_scale = block->m_scale;
    static_cast<Float2&>(m_paneSize) = block->m_paneSize;
    m_alpha = block->m_alpha;
    m_globalAlpha = block->m_alpha;
    m_flag = block->m_flag;
    m_flagB6 = (m_flagB6 & 0xEF) | (data_006173BD[0] << 4);
}

}  // namespace lyt
}  // namespace nw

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


extern "C" s32 sub_main_0010018C(...);
extern "C" s32 sub_main_0014A050(int, int);
extern "C" s32 **sub_main_00322DD8(s32, u8 *, s32, s32);
extern "C" s32 sub_main_003291A0(s32, s32, s32 *, s32);
extern "C" s32 sub_main_00329938(u8 *, u8 *, u8, s32);
extern "C" s32 sub_main_00329A04(u8 *, u8);
extern "C" s32 sub_main_00329C48(...);







extern s32 data_005DBFBC;
extern s32 sub_main_002E7000;

extern "C" u8 *sub_main_00326BE8(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    u8 val;
    s32 temp_r3_in;
    s32 sp0[4];
    s32 **temp_r0;
    s32 temp_r0_2;
    s32 temp_r1_2;
    s32 temp_r3;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    u8 var_r6;
    u8 *temp_r2;
    u8 *temp_r4;
    s32 h5 = arg3;
    temp_r0 = sub_main_00322DD8(arg0, arg1, h5, h5);
    *temp_r0 = &data_005DBFBC;
    s32 call_r0 = sub_main_00329C48(sub_main_0010018C(((s32 **) &M2C_FIELD(temp_r0, u8 *, 0x140)), &sub_main_002E7000, 4, 4) + 0x10);
    var_r6 = M2C_FIELD(arg1, u8 *, 0x5E);
    temp_r4 = (u8 *) (call_r0 - 0x150);
    if (!((u32) var_r6 <= 3U)) {
        var_r6 = 3;
    }
    if (var_r6 != 0) {
        sub_main_00329A04(temp_r4 + 0x150, var_r6);
    }
    var_r0 = 0;
    M2C_FIELD(temp_r4, s8 *, 0xD4) = 0;
    for (;;) {
        temp_r3 = (M2C_FIELD(((u8 *) (arg1 + (var_r0 * 4))), u8 *, 0x4E) << 0x10) & 0xFF0000;
        val = M2C_FIELD(((u8 *) (arg1 + (var_r0 * 4))), u8 *, 0x4C);
        temp_r3_in = temp_r3;
        s32 h2 = (val | (0 & ~0xFF)) & ~0xFF00;
        {
            u8 * h1 = arg1 + (var_r0 * 4);
            s32 h0 = 8;
            s32 val_2 = 0xFF00;
            temp_r1_2 = (((((h2) | ((M2C_FIELD(((u8 *) (h1)), u8 *, 0x4D) << h0) & val_2)) & ~0xFF0000) | temp_r3_in) & ~0xFF000000) | (M2C_FIELD(((u8 *) (arg1 + (var_r0 * 4))), u8 *, 0x4F) << 0x18);
        }
        temp_r2 = temp_r4 + (var_r0 * 4);
        var_r0 += 1;
        M2C_FIELD(temp_r2, s32 *, 0x140) = temp_r1_2;
        if (var_r0 >= 4) {
            break;
        }
    }
    if (var_r6 != 0 && M2C_FIELD(temp_r4, u8 *, 0x150) != 0) {
        sub_main_00329938(temp_r4 + 0x150, arg1 + 0x60, var_r6, temp_r3);
    }
    temp_r0_2 = M2C_FIELD(arg2, s32 *, 8);
    {
        u32 h4 = temp_r0_2 + 0xC;
        s32 rc = temp_r0_2 + M2C_FIELD((h4 + (M2C_FIELD(arg1, u16 *, 0x5C) * 4)), s32 *, 0);
        temp_r5 = rc;
    }
    s32 first1 = M2C_FIELD(arg2, s32 *, 0);
    s32 first2 = M2C_FIELD(arg2, s32 *, 4);
    s32 first3 = (s32) M2C_FIELD(arg2, s32 *, 0xC);
    sp0[0] = first1;
    sp0[1] = first2;
    sp0[2] = temp_r0_2;
    sp0[3] = first3;
    var_r0_2 = sub_main_0014A050(0x50, 4);
    if (var_r0_2 != 0) {
        s32 h3 = temp_r5;
        var_r0_2 = sub_main_003291A0(var_r0_2, h3, &sp0[0], h5);
    }
    M2C_FIELD(temp_r4, s32 *, 0x13C) = var_r0_2;
    return temp_r4;
}
