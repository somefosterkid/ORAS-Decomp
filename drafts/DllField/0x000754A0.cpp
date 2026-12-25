//@flags: fpregO2
//! DllField:0x000754A0 sub_DllField_000754A0
#include "types.h"
#include "InlineCopy.h"
#include "field/Position.h"
#include "DllField/Unk_DllField_struct_00091AD0.h"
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

extern u8 data_DllField_00107358[];
extern u8 data_DllField_001073F0[];

extern "C" void sub_DllField_00091614(u8 *a, s32 b, s32 c, Unk_DllField_struct_00091AD0 *d);
extern "C" void sub_DllField_00086AF4(u8 *a, s32 b, s32 c, Unk_DllField_struct_00091AD0 *d);
extern "C" s32 sub_DllField_0008B008(u8 *a, u8 *b);
extern "C" s32 sub_DllField_00077D98(u8 *a, u8 *b);
extern "C" void sub_DllField_00078024(field::PositionVector *position, field::PositionRecord *record);
extern "C" void sub_DllField_00078044(field::PositionRail *position, field::PositionRecord *record);

extern "C" s32 sub_DllField_000754A0(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 result;
    Unk_DllField_struct_00091AD0 sp38 = M2C_FIELD(arg1, Unk_DllField_struct_00091AD0 *, 8);
    u8 sp0[sizeof(Unk_DllField_struct_00091AD0) + 0xC];
    u8 sp68[0xC];
    Unk_DllField_struct_00091AD0 sp74;
    field::PositionRecord *rec = reinterpret_cast<field::PositionRecord *>(&M2C_FIELD(arg0, Unk_DllField_struct_00091AD0 *, 8));
    if ((M2C_FIELD(arg1, u16 *, 8) & 0xFF) == 0) {
        sub_DllField_00086AF4(sp68, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), &sp38);
        if ((M2C_FIELD(arg0, u16 *, 8) & (arg2 - 1)) != 0) {
            s32 first1_2 = M2C_FIELD(arg0, s32 *, 0);
            s32 first2_2 = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(sp0, void **, 0) = data_DllField_00107358;
            M2C_FIELD(sp0, s32 *, 4) = first1_2;
            M2C_FIELD(sp0, s32 *, 8) = first2_2;
            sub_DllField_00091AD0((field::PositionRecord *)(&M2C_FIELD(sp0, Unk_DllField_struct_00091AD0 *, 0xC)));
            result = sub_DllField_0008B008(sp0, sp68);
            sub_DllField_00078044(reinterpret_cast<field::PositionRail *>(sp0), reinterpret_cast<field::PositionRecord *>(&M2C_FIELD(arg0, Unk_DllField_struct_00091AD0 *, 8)));
        } else {
            s32 first1_3 = M2C_FIELD(arg0, s32 *, 0);
            s32 first2_3 = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(sp0, void **, 0) = data_DllField_001073F0;
            M2C_FIELD(sp0, s32 *, 4) = first1_3;
            M2C_FIELD(sp0, s32 *, 8) = first2_3;
            sub_DllField_000869B0(reinterpret_cast<field::PositionRecord *>(&M2C_FIELD(sp0, Unk_DllField_struct_00091AD0 *, 0xC)));
            result = sub_DllField_00077D98(sp0, sp68);
            sub_DllField_00078024(reinterpret_cast<field::PositionVector *>(sp0), reinterpret_cast<field::PositionRecord *>(&M2C_FIELD(arg0, Unk_DllField_struct_00091AD0 *, 8)));
        }
    } else {
        sub_DllField_00091614(sp0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), &sp38);
        if (M2C_FIELD(arg0, u16 *, 8) == 1 || arg2 != 0) {
            s32 first1 = M2C_FIELD(arg0, s32 *, 0);
            s32 first2 = M2C_FIELD(arg0, s32 *, 4);
            u8 *sp68_at = sp68;
            M2C_FIELD(sp68_at, void **, 0) = data_DllField_00107358;
            M2C_FIELD(sp68_at, s32 *, 4) = first1;
            M2C_FIELD(sp68_at, s32 *, 8) = first2;
            sub_DllField_00091AD0((field::PositionRecord *)(&sp74));
            result = sub_DllField_0008B008(sp68_at, sp0);
            sub_DllField_00078044(reinterpret_cast<field::PositionRail *>(sp68_at), rec);
        } else {
            s32 first1 = M2C_FIELD(arg0, s32 *, 0);
            s32 first2 = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(sp68, void **, 0) = data_DllField_001073F0;
            M2C_FIELD(sp68, s32 *, 4) = first1;
            M2C_FIELD(sp68, s32 *, 8) = first2;
            sub_DllField_000869B0(reinterpret_cast<field::PositionRecord *>(&sp74));
            result = sub_DllField_00077D98(sp68, sp0);
            sub_DllField_00078024(reinterpret_cast<field::PositionVector *>(sp68), reinterpret_cast<field::PositionRecord *>(&M2C_FIELD(arg0, Unk_DllField_struct_00091AD0 *, 8)));
        }
    }
    M2C_FIELD(arg0, s8 *, 0x34) = (s8) (result ^ 1);
    return result;
}
