//@flags: fpreg
//! 0x0043D364 sub_main_0043D364
#include "types.h"
#include "main/sub_main_0047D8A8.h"
#include "main/sub_main_003A5DF8.h"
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
extern "C" u32 sub_main_002FFF84(const void *);

struct Unk_001EBD94_Owner;
struct Unk_001EBD94_Block;

extern "C" s32 sub_main_0033C38C(u32 v);
extern "C" void sub_main_00157FF4(s32 v);
extern "C" void sub_main_00142500(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern "C" void sub_main_00300CDC(u8 *dst, const u8 *src, s32 n);
extern "C" s32 sub_main_001EBD94(Unk_001EBD94_Owner *self, Unk_001EBD94_Block *block);
extern "C" void sub_main_003A5D74(Unk_Time64 *t, u32 v);
extern "C" void sub_main_003A5DA0(Unk_Time64 *t, u32 v);
extern "C" void sub_main_003A5D1C(Unk_Time64 *t, u32 v);
extern "C" void sub_main_003A5D48(Unk_Time64 *t, u32 v);
extern "C" void sub_main_003A5DCC(Unk_Time64 *t, u32 v);

static __forceinline void TwinHeld(u8 *self)
{
    Unk_main_vtable_005E1014 *o = M2C_FIELD(self, Unk_main_vtable_005E1014 **, 4);
    if (o != 0) {
        sub_main_0047D8A8(o);
    }
}

static __forceinline void Step1(u8 *self, u8 *src, u8 *dst) {
    u32 i = 0;
    do {
        sub_main_00300CDC(dst, src, 0x50);
        i++;
        src += 0x80;
        dst += 0x50;
    } while (i < 0x28);
    {
        u8 *at = &M2C_FIELD(self, u8 *, 0xe083);
        *at = 1;
    }
}
extern "C" s32 sub_main_0043D364(u8 *self)
{
    u8 uVar2;
    TwinHeld(self);
    switch (M2C_FIELD(self, u8 *, 0xe080)) {
    case 1:
        {
            s32 iVar5 = sub_main_0033C38C(M2C_FIELD(self, u32 *, 0xc));
            if (iVar5 != 0) {
                return 1;
            }
            sub_main_00157FF4(iVar5);
            {
                u32 ld0 = sub_main_002FFF84(M2C_FIELD(self, u8 **, 8));
                sub_main_00142500(ld0, 0x40, 0x40, 32855, M2C_FIELD(self, u32 *, 0x10), 0x40, 0x40, 32855, 0x500, 0, 8);
            }
            uVar2 = 2;
            break;
        }
    case 2:
        {
            u8 *src = M2C_FIELD(self, u8 **, 0x10);
            u8 *dst = src;
            Step1(self, src, dst);
            uVar2 = 3;
            break;
        }
    case 3:
        sub_main_001EBD94(M2C_FIELD(self, Unk_001EBD94_Owner **, 0xe070), (Unk_001EBD94_Block *)&M2C_FIELD(self, u8 *, 0x18));
        uVar2 = 4;
        break;
    case 4:
        M2C_FIELD(self, u8 *, 0xe084) = 0;
        if (M2C_FIELD(M2C_FIELD(self, Unk_001EBD94_Owner **, 0xe070), bool *, 8) && M2C_FIELD(self, u8 *, 0x5c) == 0) {
            sub_main_003A5D74(M2C_FIELD(self, Unk_Time64 **, 0x14), M2C_FIELD(self, u8 *, 0x5d) + 2000);
            sub_main_003A5DA0(M2C_FIELD(self, Unk_Time64 **, 0x14), M2C_FIELD(self, u8 *, 0x5e));
            sub_main_003A5D1C(M2C_FIELD(self, Unk_Time64 **, 0x14), M2C_FIELD(self, u8 *, 0x5f));
            sub_main_003A5D48(M2C_FIELD(self, Unk_Time64 **, 0x14), 0);
            sub_main_003A5DCC(M2C_FIELD(self, Unk_Time64 **, 0x14), 0);
            sub_main_003A5DF8(M2C_FIELD(self, Unk_Time64 **, 0x14), 0);
            M2C_FIELD(self, u8 *, 0xe084) = 1;
        }
        uVar2 = 5;
        break;
    default:
        return 0;
    }
    M2C_FIELD(self, u8 *, 0xe080) = uVar2;
    return 1;
}
