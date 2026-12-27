//@flags: fpreg
//! DllPokeList:0x00003C6C sub_DllPokeList_00003C6C
#include "types.h"
#include "DllPokeList/PokeListCursorSteps.h"
#include "Unk_main_vtable_005DE8D4.h"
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

// the 32-byte setup record at 0x12030 (the pad right after the 0x12010 record of Rodata12000)
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012030;
extern const s8 data_DllPokeList_0001104C[4];
extern const s8 data_DllPokeList_00011050[4];
extern const s8 data_DllPokeList_00011054[4];
extern const s8 data_DllPokeList_00011058[4];
extern const s8 data_DllPokeList_0001105C[4];

extern "C" void sub_DllPokeList_00008304(PokeListWork *work, u32 page);
extern "C" int sub_DllPokeList_00007BDC(PokeListCursor *c);
extern "C" void sub_DllPokeList_00007E9C(PokeListCursor *c);
extern "C" int sub_DllPokeList_00007F78(PokeListCursor *c, int a);
extern "C" int sub_DllPokeList_00007FEC(PokeListCursor *c, int a, int b);
extern "C" void sub_DllPokeList_00008108(PokeListWork *work, u32 page);
extern "C" void sub_DllPokeList_0000817C(PokeListCursor *c, int a, u32 page);
extern "C" void sub_DllPokeList_000081E8(PokeListCursor *c, const s8 *flags);
extern "C" int sub_DllPokeList_00008288(PokeListCursor *c, int a);
extern "C" void sub_DllPokeList_00008A40(PokeListCursor *c);
extern "C" int sub_DllPokeList_000004B4(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" u8 sub_DllPokeList_00007D48(PokeListPageState *state, s32 index);
extern "C" s32 sub_DllPokeList_00000284(Unk_main_vtable_005DE8D4 *obj, s32 n);

extern "C" s32 sub_DllPokeList_00003C6C(PokeListCursor *c)
{
    switch (M2C_FIELD(c, s32 *, 0x48)) {
    case 0:
        PokeListCursor * arg1_0 = c;
        PokeListOpen(arg1_0, data_DllPokeList_00012030);
        sub_DllPokeList_00008304(c->m_24, c->m_1c->m_bytes[0x42]);
        M2C_FIELD(c, s32 *, 0x48) = M2C_FIELD(c, s32 *, 0x48) + 1;
        return 0;
    case 1:
        {
            s32 r = sub_DllPokeList_00008288(c, 2);
            if (r == 1) {
                sub_DllPokeList_000081E8(c, data_DllPokeList_0001104C);
                return 0;
            }
            if (r == 2) {
                u8 page = c->m_29;
                sub_DllPokeList_00008108(c->m_24, page);
                sub_DllPokeList_0000817C(c, 2, page);
                c->m_36 = 0xa;
                return 1;
            }
            sub_DllPokeList_000081E8(c, data_DllPokeList_00011050);
            if (sub_DllPokeList_00007FEC(c, 2, 0) != 0) {
                sub_DllPokeList_00008A40(c);
                M2C_FIELD(c, s32 *, 0x48) = 3;
                return 0;
            }
            if (sub_DllPokeList_00007BDC(c) != 6) {
                sub_DllPokeList_000081E8(c, data_DllPokeList_00011054);
                M2C_FIELD(c, s32 *, 0x48) = 2;
                return 0;
            }
            r = sub_DllPokeList_00007F78(c, 2);
            if (r != 0) {
                break;
            }
            return r;
        }
    case 2:
        switch (sub_DllPokeList_00007BDC(c)) {
        case 3:
            c->m_36 = 3;
            return 1;
        case 0:
        case 1:
        case 2:
            sub_DllPokeList_00000264(0, 0, 0);
        case 6:
            sub_DllPokeList_000081E8(c, data_DllPokeList_00011058);
            M2C_FIELD(c, s32 *, 0x48) = 1;
            return 0;
        }
        return 0;
    case 3:
        sub_DllPokeList_00007E9C(c);
        if (c->m_28 != 0) {
        } else {
            break;
        }
        PokeListPageState *page_2 = c->m_1c;
        if (sub_DllPokeList_00000284(sub_DllPokeList_00007D08(page_2, 0, sub_DllPokeList_00007D48(page_2, 2)), 2) != 0) {
            sub_DllPokeList_000081E8(c, data_DllPokeList_0001105C);
            sub_DllPokeList_000004B4(0x6000C, 0, -1, 0);
            M2C_FIELD(c, s32 *, 0x48) = 1;
            return 0;
        }
        sub_DllPokeList_0000817C(c, 2, c->m_29);
        c->m_36 = 0xa;
        return 1;
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
    return 0;
}
