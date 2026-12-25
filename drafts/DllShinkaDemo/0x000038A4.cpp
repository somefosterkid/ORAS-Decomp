//! DllShinkaDemo:0x000038A4 sub_DllShinkaDemo_000038A4
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_this_000019B0.h"
struct Unk_FSPart;
struct Unk_PostmanPokeObj;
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


extern "C" s32 sub_DllShinkaDemo_00000510(s32, int, u8 **);
extern "C" s32 sub_DllShinkaDemo_00000620(u8 **);
extern "C" s32 sub_DllShinkaDemo_000007B0(u8 **, u16, s32);
extern "C" s32 sub_DllShinkaDemo_000007B8(void* w, Unk_PostmanPokeObj* o);
extern "C" s32 sub_DllShinkaDemo_000007C0(s32, u8 **, int);
extern "C" s32 sub_DllShinkaDemo_000007C8(void* w, u32 id);
extern "C" s32 sub_DllShinkaDemo_000007D0(s32, int);
extern "C" s32 sub_DllShinkaDemo_000007D8(int, int, u8 **, s32, int, int);
extern "C" s32 sub_DllShinkaDemo_000007E0(s32, int, int, s32);
extern "C" u32 sub_DllShinkaDemo_000007E8(s32);
extern "C" u8 **sub_DllShinkaDemo_000007F0(s32, u8 **);
extern "C" s32 sub_DllShinkaDemo_000007F8(void* a, Unk_PostmanPokeObj* o);
extern "C" s32 sub_DllShinkaDemo_00000800(Unk_FSPart* p, u16 a, u16 b, void* heap);
extern "C" s32 sub_DllShinkaDemo_00000808(...);
extern "C" s32 sub_DllShinkaDemo_00002228(u8 *, s32, s32);















extern s32 data_DllShinkaDemo_00004000;

extern "C" void sub_DllShinkaDemo_000038A4(Unk_DllShinkaDemo_this_000019B0 *arg0, u8 *arg1) {
    Unk_DllShinkaDemo_this_000019B0 *arg0_s = arg0;
    s32 temp_r1;
    u8 **temp_r0;
    u8 *temp_r5;
    temp_r1 = (*(s32 *)&arg0_s->m_8);
    switch (temp_r1) {
        /* irregular */
    case 3:
        (*(s32 *)&arg0_s->m_34) = 0;
        (*(s16 *)&arg0_s->m_38) = 0;
        temp_r5 = ((u8 *)arg0) + 8;
        (*(s32 *)&arg0->m_8) = 0;
        M2C_FIELD(temp_r5, u64 *, 8) = M2C_FIELD(&data_DllShinkaDemo_00004000, u64 *, 0x40);
        return;
    case 0:
        sub_DllShinkaDemo_00000510(M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 8), s32 *, 0x18), 0, M2C_FIELD(arg1, u8 ***, 0x28));
        sub_DllShinkaDemo_000007B0(M2C_FIELD(arg1, u8 ***, 0x28), M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x24), u16 *, 8), M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x24), s32 *, 0xC));
        if (M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x24), u8 *, 0x13) == 0) {
            sub_DllShinkaDemo_000007B8(M2C_FIELD(arg1, void **, 0x2C), (Unk_PostmanPokeObj *)(M2C_FIELD(arg1, u8 ***, 0x28)));
            sub_DllShinkaDemo_000007C0(M2C_FIELD(arg1, s32 *, 0x2C), M2C_FIELD(arg1, u8 ***, 0x28), 1);
            sub_DllShinkaDemo_000007C8(M2C_FIELD(arg1, void **, 0x2C), sub_DllShinkaDemo_00000620(M2C_FIELD(arg1, u8 ***, 0x28)));
            sub_DllShinkaDemo_000007D0(M2C_FIELD(arg1, s32 *, 0x34), 0xA);
            sub_DllShinkaDemo_000007D0(M2C_FIELD(arg1, s32 *, 0x34), 0x75);
        }
        u8 *ptr0 = M2C_FIELD(arg1, u8 **, 0);
        sub_DllShinkaDemo_000007D8(0x13, 0, M2C_FIELD(arg1, u8 ***, 0x28), M2C_FIELD(ptr0, s32 *, 0x1C), 0, 0);
        if ((((M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x24), u16 *, 8) - 0x100) - 0x23) == 0) && (sub_DllShinkaDemo_000007E0(M2C_FIELD(arg1, s32 *, 0x30), 4, 1, M2C_FIELD(arg1, s32 *, 0x10)) != 0) && (sub_DllShinkaDemo_000007E8(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x24), s32 *, 0)) < 6U)) {
            temp_r0 = sub_DllShinkaDemo_000007F0(M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, u8 ***, 0x28));
            sub_DllShinkaDemo_000007F8(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x24), void **, 0), (Unk_PostmanPokeObj *)temp_r0);
            if (M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x24), u8 *, 0x13) == 0) {
                sub_DllShinkaDemo_000007B8(M2C_FIELD(arg1, void **, 0x2C), (Unk_PostmanPokeObj *)temp_r0);
                sub_DllShinkaDemo_000007C0(M2C_FIELD(arg1, s32 *, 0x2C), temp_r0, 1);
                sub_DllShinkaDemo_000007C8(M2C_FIELD(arg1, void **, 0x2C), sub_DllShinkaDemo_00000620(temp_r0));
            }
            if (temp_r0 != 0) {
                M2C_FIELD(*temp_r0, s32 (**)(u8 **), 8)(temp_r0);
            }
            sub_DllShinkaDemo_00000800(M2C_FIELD((arg1 + 0x10), Unk_FSPart **, 0x20), 4, 1, M2C_FIELD(arg1, void **, 0x10));
        }
        (*(s32 *)&arg0->m_8) = (s32) ((*(s32 *)&arg0->m_8) + 1);
        return;
    case 1:
        const s32 &k = 1;
        sub_DllShinkaDemo_00000808(M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 8), s32 *, 0x18), k, M2C_FIELD(M2C_FIELD((arg1 + 8), u8 **, 0x1C), u16 *, 8));
        /* Duplicate return node #16. Try simplifying control flow for better match */
        (*(s32 *)&arg0->m_8) = (s32) ((*(s32 *)&arg0->m_8) + 1);
        return;
    case 2:
        sub_DllShinkaDemo_00002228(((u8 *)arg0), M2C_FIELD(&data_DllShinkaDemo_00004000, s32 *, 0x30), M2C_FIELD(((s32 *)((u8 *)(&data_DllShinkaDemo_00004000) + 0x30)), s32 *, 4));
        /* Duplicate return node #16. Try simplifying control flow for better match */
        (*(s32 *)&arg0->m_8) = (s32) ((*(s32 *)&arg0->m_8) + 1);
        return;
    }
}
