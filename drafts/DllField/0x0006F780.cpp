//! DllField:0x0006F780 sub_DllField_0006F780
#include "types.h"
#include <string.h>
#include "Unk_Key16_0016BD7C.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "nw_ut_LinkIter.h"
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

extern s32 data_DllField_000FC760;

extern "C" bool sub_DllField_000005B0(Unk_FieldUnit_0016BD7C *unit);
extern "C" u32 sub_DllField_000005C0(Unk_FieldUnit_0016BD7C *unit);
extern "C" u8 *sub_DllField_000007D0(s32 handle, s32 index);
extern "C" s32 sub_DllField_00003D00(Unk_Key16_0016BD7C *a, Unk_Key16_0016BD7C *b);
extern "C" Unk_FieldUnit_Group_004E73AC *sub_DllField_00003D08(Unk_FieldUnit_0016BD7C *unit);
extern "C" s32 sub_DllField_00003D10(Unk_FieldUnit_0016BD7C *unit, Unk_Key16_0016BD7C *key, s32 flag);
extern "C" s32 sub_DllField_00003D18(s32 word, Unk_Key16_0016BD7C *key);
extern "C" s32 sub_DllField_00003D20(Unk_FieldUnit_0016BD7C *unit, Unk_Key16_0016BD7C *key);
extern "C" s32 sub_DllField_00003D28(Unk_FieldUnit_0016BD7C *unit, Unk_Key16_0016BD7C *key);
extern "C" s32 sub_DllField_00003D30(Unk_FieldUnit_0016BD7C *unit, Unk_Key16_0016BD7C *key);

// list link sits at +0xD4 of the unit (game: sub r0,r4,#0xd4)
static __forceinline Unk_FieldUnit_0016BD7C *UnitOfLink(u8 *const &link) {
    return (Unk_FieldUnit_0016BD7C *)(link - 0xD4);
}

static __forceinline u8 *NextLink(u8 *link) {
    return *(u8 **)link;
}

// shared tail of the four arms: key of the unit, then the word from arg0 +0x14 against it
static __forceinline bool ArmTail(u8 *arg0, Unk_FieldUnit_0016BD7C *unit) {
    Unk_Key16_0016BD7C key;
    Unk_Key16_0016BD7C sp20;
    key = sub_DllField_000005A0(unit);
    sp20 = key;
    return sub_DllField_00003D18(M2C_FIELD(arg0, s32 *, 0x14), &sp20) != 0;
}

static __forceinline u8 * Call1(s32 a0, const s32 &a1) { return sub_DllField_000007D0(a0, a1); }
extern "C" s32 sub_DllField_0006F780(u8 *arg0, s32 arg1) {
    u8 *head;
    Unk_Key16_0016BD7C sp0;
    Unk_Key16_0016BD7C sp0_c;
    Unk_Key16_0016BD7C sp10;
    u8 sel[3];
    s32 word = M2C_FIELD(&data_DllField_000FC760, s32 *, 8);
    memcpy(sel, &word, 3);
    {
        s32 arg1_in = arg1;
        sp0 = sub_DllField_000005A0(sub_DllField_000005C8((Unk_FieldUnitSet_00441A7C *)(arg1)));
        sp0_c = sp0;
        for (u32 i = 0; i < 3; i++) {
            u8 *temp = Call1(arg1_in, sel[i]);
            head = temp + 4;
            nw::ut::LinkIter<u8> link(NextLink(head));
            while (link != nw::ut::LinkIter<u8>(temp + 4)) {
                Unk_FieldUnit_0016BD7C *unit = UnitOfLink(link.Get());
                Unk_FieldUnit_0016BD7C * arg2_0 = unit;
                if (sub_DllField_000005B0(arg2_0)) {
                    sp10 = sub_DllField_000005A0(unit);
                    Unk_FieldUnit_0016BD7C * unit_in = unit;
                    if (sub_DllField_00003D00(&sp10, &sp0_c) != 0) {
                        u32 kind = sub_DllField_000005C0(unit_in);
                        if (kind == 0xC) {
                            Unk_FieldUnit_Group_004E73AC *grp = sub_DllField_00003D08(unit_in);
                            u32 t = M2C_FIELD(grp, u32 *, 0x1C);
                            if (((t << 0x1A) >> 0x1D) != 1 || ((t << 0x11) >> 0x18) == 4) {
                            } else if (sub_DllField_00003D10(unit_in, &sp0_c, 0) != 0 && ArmTail(arg0, unit_in)) {
                                return 1;
                            }
                        } else if (kind == 0x16) {
                            if (sub_DllField_00003D20(unit_in, &sp0_c) != 0 && ArmTail(arg0, unit_in)) {
                                return 1;
                            }
                        } else {
                            switch (kind) {
                            case 0x27:
                                if (sub_DllField_00003D28(unit_in, &sp0_c) != 0 && ArmTail(arg0, unit_in)) {
                                    return 1;
                                }
                                break;
                            case 0x2E:
                                if (sub_DllField_00003D30(unit_in, &sp0_c) != 0 && ArmTail(arg0, unit_in)) {
                                    return 1;
                                }
                                break;
                            }
                        }
                    }
                }
                link = nw::ut::LinkIter<u8>(NextLink ( link.Get() ));
            }
        }
    }
    return 0;
}
