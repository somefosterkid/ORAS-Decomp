//@flags: fpreg
//! DllStrInput:0x00002540 sub_DllStrInput_00002540
#include "types.h"
#include "DllField/FieldSlotPairs.h"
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

extern "C" s32 sub_DllStrInput_00000370(u32 a0, s32 a1);
extern "C" void sub_DllStrInput_00000378(FieldTmpBuf16 *a0, u16 *a1, u32 a2);
extern "C" s32 sub_DllStrInput_00000350(FieldTmpBuf16 *a0);
extern "C" void sub_DllStrInput_00000380(u8 *a0, u32 a1, u32 a2, s32 a3);
extern "C" void sub_DllStrInput_00000388(FieldTmpBuf16 *a0);
extern const u32 data_DllStrInput_000071DC[];
extern const u32 data_DllStrInput_000072E0[];

extern "C" void sub_DllStrInput_00002540(u8 *param_1, u32 param_2, s32 param_3, s32 param_4)
{
    u8 *param_1_c = param_1;
    s32 param_3_l = param_3;
    u8 **piVar6 = M2C_FIELD(param_1_c, u8 ***, 0x64);
    for (s32 i = 0; i < param_4; i++) {
        s32 iVar1 = sub_DllStrInput_00000370(M2C_FIELD(piVar6[1], u32 *, 0x18), i);
        s32 iVar2;
        u8 **ip2 = M2C_FIELD(param_1_c, u8 ***, 0x64);
        u8 *p4 = param_1_c + 4;
        if (param_3_l == 0) {
            iVar2 = M2C_FIELD(p4, s32 *, 0x4c);
        } else {
            iVar2 = (M2C_FIELD(p4, s32 *, 0x5c) == 0) ? 4 : 6;
        }
        s32 extra = M2C_FIELD(p4, s32 *, 0x50);
        u8 **tbl = (u8 **)ip2[2];
        u8 *iVar7 = piVar6[0];
        if (param_3_l != 0) {
            iVar2 += extra;
        }
        u8 *Z = tbl[iVar2];
        u8 * Z_in = Z;
        u16 *hw = (u16 *)(Z_in + 4);
        u32 param_2_in = param_2;
        const u32 *table = !((param_3_l != 0)) ? data_DllStrInput_000071DC : data_DllStrInput_000072E0;
        u16 value_in = ((u16) hw[iVar1]);
        u32 uVar8 = table[i];
        u16 uStack_28[2];
        FieldTmpBuf16 rec;
        uStack_28[0] = value_in;
        u32 uVar8_in = uVar8;
        uStack_28[1] = 0;
        sub_DllStrInput_00000378(&rec, uStack_28, M2C_FIELD(param_1_c, u32 *, 0x6c));
        s32 uVar3 = sub_DllStrInput_00000350(&rec);
        sub_DllStrInput_00000380(M2C_FIELD(iVar7, u8 **, 4), param_2_in, uVar8_in, uVar3);
        sub_DllStrInput_00000388(&rec);
    }
}
