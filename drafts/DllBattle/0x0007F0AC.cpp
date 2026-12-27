//@flags: fpreg
//! DllBattle:0x0007F0AC sub_DllBattle_0007F0AC
#include "types.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"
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

extern "C" s32 sub_DllBattle_00000578(s32 a0, void *a1, s32 a2);
extern "C" s32 sub_DllBattle_00063DCC(void *a0);
extern "C" u8 sub_DllBattle_0007466C(u8 *self, s32 kind, s32 a, s32 b);
static inline bool NextWho(u8 *self, s32 kind, u8 *who)
{
    s32 *pIdx = &M2C_FIELD(self, s32 *, 0x6DC);
    if (kind == 1) {
        if (M2C_FIELD(self, s32 *, 0x6DC) >= 6) {
            return false;
        }
        u8 *tbl = self + 0x600 + 0xCE;
        s32 i;
        do {
            i = M2C_FIELD(self, s32 *, 0x6DC);
            if (tbl[i] != 0xFF) {
                *who = tbl[i];
                *pIdx = *pIdx + 1;
                return true;
            }
            *pIdx = i + 1;
        } while (i + 1 < 6);
        return false;
    }
    if (M2C_FIELD(self, s32 *, 0x6DC) != 0) {
        return false;
    }
    *pIdx = 1;
    *who = sub_DllBattle_0007466C(self, kind, 0, 0);
    return true;
}
extern "C" void sub_DllBattle_0007F0AC(s32 arg0, u8 *arg1) {
    u8 sp0;
    s32 kind;
    s32 flag;
    u8 **list;
    u8 *ent;
    sub_DllBattle_00000578(arg0, &kind, 1);
    sub_DllBattle_00000578(arg0, &flag, 1);
    M2C_FIELD(arg1, s32 *, 0x6DC) = 0;
    for (;;) {
        if (!NextWho(arg1, kind, &sp0)) {
            return;
        }
        if (flag != 0) {
            list = M2C_FIELD(arg1, u8 ***, 0x190);
            u8 *obj = *list;
            if (M2C_FIELD(obj, u8 *, 0x883) != 0) {
                if (M2C_FIELD(M2C_FIELD(obj, u8 **, 0), s32 (**)(...), 0x64)(obj) == 4) {
                    if (sp0 != 0) {
                        continue;
                    }
                } else if (sp0 & 1) {
                    continue;
                }
            }
            ent = M2C_FIELD(list + sp0, u8 **, 0x8E4);
            if (ent == 0) {
                continue;
            }
            if (sub_DllBattle_00063DCC((void *)(M2C_FIELD(ent, s32 *, 0xC))) != 0) {
                if (M2C_FIELD(ent, s32 *, 0x3C) == 0) {
                    continue;
                }
            }
            M2C_FIELD(ent, s8 *, 0x35) = 0;
        } else {
            s32 h0 = 0x35;
            list = M2C_FIELD(arg1, u8 ***, 0x190);
            ent = M2C_FIELD(list + sp0, u8 **, 0x8E4);
            if (ent == 0) {
                continue;
            }
            M2C_FIELD(ent, s8 *, h0) = 1;
            if (M2C_FIELD(ent, u8 *, 0x10) != 0) {
                M2C_FIELD(ent, u8 *, 0x10) = 0U;
                M2C_FIELD(ent, s8 *, 0x44) = 1;
            }
        }
    }
}
