//! DllPssCharaMenu:0x00002824 sub_DllPssCharaMenu_00002824
#include "types.h"
#include "Unk_Rec16_0016BE00.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllTownmap/Unk_DllTownmap_vtable_0000F3E0.h"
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


extern "C" Unk_Rec16_0016BE00 sub_DllPssCharaMenu_000001A0(s32 *);
extern "C" void sub_DllPssCharaMenu_00000308(void* a, void* b, u32 c, u32 d);
extern "C" s32 sub_DllPssCharaMenu_000003E8(...);
extern "C" s32 sub_DllPssCharaMenu_00000518(s32, int, u32);



typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" void sub_DllPssCharaMenu_00002824(Unk_DllTownmap_vtable_0000F3E0 *self, s32 arg1, s32 arg2, s32 arg3) {
    Unk_DllTownmap_vtable_0000F3E0 *self_c = self;
    s32 *var_r5;
    u32 *temp_r0;
    u32 var_r6;
    u32 var_r7;
    u32 var_r8;
    var_r7 = 1;
    temp_r0 = (u32 *)(M2C_FIELD(self_c, s32 **, 0xF0));
    var_r8 = 1;
    if ((u32) M2C_FIELD(temp_r0, u32 *, 0) > 1U) {
        var_r5 = M2C_FIELD(temp_r0, s32 **, 4);
        var_r6 = 0;
        if ((u32 *)var_r5 != (temp_r0 + 1)) {
            for (;;) {
            Unk_Rec16_0016BE00 cp0;
            Unk_Rec16_0016BE00 rv0 = sub_DllPssCharaMenu_000001A0((s32 *)((u8 *)(var_r5) - 0xD4));
            cp0 = rv0;
                if (sub_DllPssCharaMenu_000003E8(self_c->m_8c, &cp0) != 0) {
                    break;
                }
                var_r5 = *(s32 * *)var_r5;
                var_r6 += 1;
                u32 * rhs = ((u32 *)((u8 *)(M2C_FIELD(self_c, u32 **, 0xF0)) + 4));
                if ((u32 *)var_r5 == rhs) {
                    break;
                }
            }
            if (var_r6 != 0) {
                var_r8 = 0;
            }
        }
        if ((u32) (*M2C_FIELD(self_c, u32 **, 0xF0) - 1) > var_r6) {
            var_r7 = 0;
        }
    }
    sub_DllPssCharaMenu_00000518(M2C_FIELD(self_c, s32 *, 0xEC), 0, var_r7);
    sub_DllPssCharaMenu_00000518(M2C_FIELD(self_c, s32 *, 0xEC), 1, var_r8);
    sub_DllPssCharaMenu_00000308(self_c->m_5c, 0, 0x6AU, var_r7);
    sub_DllPssCharaMenu_00000308(self_c->m_5c, 0, 0x6CU, var_r8);
}
