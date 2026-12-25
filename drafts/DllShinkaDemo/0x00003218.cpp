//@flags: fpreg
//! DllShinkaDemo:0x00003218 sub_DllShinkaDemo_00003218
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_this_000019B0.h"
#include "InlineCopy.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllShinkaDemo_000003D8(void);
extern "C" s32 sub_DllShinkaDemo_000003E0(void);
extern "C" s32 sub_DllShinkaDemo_00000518(u8 *);
extern "C" s32 sub_DllShinkaDemo_00000758(s32, s32, u8 *, u16, int);
extern "C" s32 sub_DllShinkaDemo_00002038(u8 *, int);
extern "C" s32 sub_DllShinkaDemo_00002228(...);







extern s32 data_DllShinkaDemo_00004000;

extern "C" void sub_DllShinkaDemo_00003218(Unk_DllShinkaDemo_this_000019B0 *arg0, u8 *arg1) {
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6;
    u8 *temp_r7;

    switch ((arg0->m_8)) {
    default:
        return;
    case 0:
        sub_DllShinkaDemo_00002228(((u8 *)arg0), M2C_FIELD(&data_DllShinkaDemo_00004000, s32 *, 0x70), M2C_FIELD(((u8 *)&data_DllShinkaDemo_00004000 + 0x70), s32 *, 4));
        arg0->m_8 = (u32) (arg0->m_8 + 1);
        break;
    case 1:
        { s8 *at_1 = &M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), u8 ***, 0), s8 *, 0x30); *at_1 = 1; }
        sub_DllShinkaDemo_00002228(((u8 *)arg0), M2C_FIELD(&data_DllShinkaDemo_00004000, s32 *, 0x78), M2C_FIELD(((u8 *)&data_DllShinkaDemo_00004000 + 0x78), s32 *, 4));
        { arg0->m_8 = (u32) (arg0->m_8 + 1); break; }
    case 2:
        temp_r6 = M2C_FIELD(arg1, u8 **, 8);
        if (temp_r6 != 0) {
            temp_r7 = M2C_FIELD(temp_r6, u8 **, 4);
            if (temp_r7 != 0) {
                temp_r0 = M2C_FIELD(temp_r7, u8 ***, 0x14);
                if (temp_r0 != 0) {
                    M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
                }
                _ZdlPv(temp_r7);
            }
            temp_r0_2 = M2C_FIELD(temp_r6, u8 ***, 0);
            if (temp_r0_2 != 0) {
                M2C_FIELD(*temp_r0_2, s32 (**)(...), 8)(temp_r0_2);
            }
            _ZdlPv(temp_r6);
            M2C_FIELD(arg1, u8 **, 8) = 0;
            sub_DllShinkaDemo_00000518(arg1 + 0xC);
        }
        sub_DllShinkaDemo_00000758((*(s32 *)&arg0->m_0), M2C_FIELD(arg1, s32 *, 0x28), ((u8 *)arg0) + 0x3B, arg0->m_38, 0);
        { arg0->m_8 = (u32) (arg0->m_8 + 1); break; }
    case 3:
        sub_DllShinkaDemo_00002038(arg1, 2);
        { arg0->m_8 = (u32) (arg0->m_8 + 1); break; }
    case 4:
        if ((M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), u8 ***, 0), s32 *, 0x24) != 0) && (sub_DllShinkaDemo_000003D8() != 0)) {
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), u8 ***, 0), s32 *, 0x24) != 0) {
                sub_DllShinkaDemo_000003E0();
            }
            { arg0->m_8 = (u32) (arg0->m_8 + 1); break; }
        }
        break;
    case 5:
        sub_DllShinkaDemo_00002228(((u8 *)arg0), M2C_FIELD(&data_DllShinkaDemo_00004000, s32 *, 0x10), M2C_FIELD(((u8 *)&data_DllShinkaDemo_00004000 + 0x10), s32 *, 4));
        { arg0->m_8 = (u32) (arg0->m_8 + 1); break; }
    case 6:
        if (arg0->m_3B != 0) {
            arg0->m_3A = (u8) arg0->m_3C;
            temp_r4 = ((u8 *)arg0) + 8;
            u64 v = M2C_FIELD(&data_DllShinkaDemo_00004000, u64 *, 0x80);
              M2C_FIELD(temp_r4, u64 *, 8) = v;
            arg0->m_8 = 0U;
            return;
        }
        temp_r4_2 = ((u8 *)arg0) + 8;
        {
            u64 v2 = M2C_FIELD(&data_DllShinkaDemo_00004000, u64 *, 0x58);
              M2C_FIELD(temp_r4_2, u64 *, 8) = v2;
            arg0->m_8 = 0U;
        }
        return;
    }
}
