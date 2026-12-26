//! DllBattle:0x00069E1C sub_DllBattle_00069E1C
#include "types.h"
#include "DllBattle/CmdPacketBuf.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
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

extern "C" u32 sub_DllBattle_000003E0(void *rng, u32 max);
extern "C" u32 sub_DllBattle_00077DCC(s32 a0, u8 *a1);
extern "C" void sub_DllBattle_00071F78(CmdPacketBuf *self, u32 b, u32 c, ...);

extern "C" void sub_DllBattle_00069E1C(u8 *arg0, u8 *arg1, s32 arg2, u32 arg3) {
    u8 temp_r6 = M2C_FIELD(arg1, u8 *, 0x19);
    switch (arg3) {
    case 2:
        u32 kept = 0xFFFF0000U;
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6AU, 0x135U, temp_r6, kept);
        if (sub_DllBattle_00077DCC(M2C_FIELD(arg0, s32 *, 4), arg1) >= 0x96U) {
            sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x69U, 0xF9U, 0xFFFF0000U);
        }
        return;
    case 3:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6AU, 0x114U, temp_r6, 0xFFFF0000U);
        return;
    case 19:
    case 25:
        return;
    case 4:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6AU, 0x123U, temp_r6, 0xFFFF0000U);
        return;
    case 6:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6AU, 0x16BU, temp_r6, 0xFFFF0000U);
        return;
    case 7:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6AU, 0x16EU, temp_r6, 0xFFFF0000U);
        return;
    case 8:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6AU, 0x150U, temp_r6, 0xFFFF0000U);
        return;
    case 9:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6AU, 0x253U, temp_r6, arg2, 0xFFFF0000U);
        return;
    case 18:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6AU, 0x1BDU, temp_r6, 0xFFFF0000U);
        return;
    case 10:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6AU, 0x23BU, temp_r6, arg2, 0xFFFF0000U);
        return;
    case 11:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6AU, 0x244U, temp_r6, arg2, 0xFFFF0000U);
        return;
    case 12:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6AU, 0x24DU, temp_r6, arg2, 0xFFFF0000U);
        return;
    case 13:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6AU, 0x37DU, temp_r6, arg2, 0xFFFF0000U);
        return;
    case 14:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6AU, 0x380U, temp_r6, 0xFFFF0000U);
        return;
    case 15:
        sub_DllBattle_00071F78(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x66U, temp_r6);
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6AU, 0x1C3U, temp_r6, 0xFFFF0000U);
        sub_DllBattle_00071F78(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x67U, temp_r6);
        return;
    case 20:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6AU, 0x444U, temp_r6, arg2, 0xFFFF0000U);
        return;
    case 22:
        if (M2C_FIELD(arg1, u32 *, 0x24) & 7U) {
            sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x69U, 0xC8U, temp_r6, 0xFFFF0000U);
            return;
        } else {
            void **p_545 = &data_DllBattle_001092B0.m_54;
            u32 v = (u8)sub_DllBattle_000003E0((*p_545), 4U);
            sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x69U, v + 0xC2U, temp_r6, 0xFFFF0000U);
        }
        return;
    case 23:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x69U, 0xC7U, temp_r6, 0xFFFF0000U);
        return;
    case 1:
        sub_DllBattle_00071F78(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x68U, temp_r6, arg2);
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x69U, 0x55U, temp_r6, 0xFFFF0000U);
        break;
    case 26:
        sub_DllBattle_00071F78(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x68U, temp_r6, arg2);
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x69U, 0x100U, 0xFFFF0000U);
        return;
    case 27:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x69U, 0x113U, 0xFFFF0000U);
        return;
    case 28:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x69U, 0x114U, 0xFFFF0000U);
        return;
    case 29:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x69U, 0x119U, temp_r6, 0xFFFF0000U);
        return;
    case 30:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x69U, 0x11AU, temp_r6, 0xFFFF0000U);
        return;
    default:
    case 0:
    case 5:
    case 16:
    case 17:
    case 21:
    case 24:
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x69U, 0x4AU, temp_r6, 0xFFFF0000U);
        return;
    }
}
