//! DllShinkaDemo:0x00000CB0 sub_DllShinkaDemo_00000CB0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllShinkaDemo/Unk_DllShinkaDemo_flow_00000CB0_A0.h"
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


extern "C" s32 sub_DllShinkaDemo_00000250(...);
extern "C" u8 **sub_DllShinkaDemo_00000258(...);
extern "C" s32 sub_DllShinkaDemo_00000260(...);
extern "C" s32 sub_DllShinkaDemo_00000268(...);
extern "C" s32 sub_DllShinkaDemo_00000270(...);
extern "C" s32 sub_DllShinkaDemo_00000278(...);
extern "C" s32 sub_DllShinkaDemo_00000280(...);
extern "C" s32 sub_DllShinkaDemo_00000288(s32, s32);
extern "C" void sub_DllShinkaDemo_00002738(Unk_DllShinkaDemo_flow_00000CB0_A0 *self, s32, u8 *);








extern s32 data_DllShinkaDemo_00004200;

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
extern code * data_0000028C;
extern int data_00000E58;
extern float data_00004200;
static void sub_DllShinkaDemo_00000CB0_body(Unk_DllShinkaDemo_flow_00000CB0_A0 *self, s32 k0) {
    Unk_DllShinkaDemo_flow_00000CB0_A0 *self_s = self;
    struct { M2C_UNK32 sp0; f32 sp4; f32 sp8; f32 spC; } spf_0;
    s32 var_r6 = 1;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r7;
    u8 **temp_r0;
    if (sub_DllShinkaDemo_00000250(self->m_24) != 0) {
        var_r6 = 0;
    }
    temp_r0 = sub_DllShinkaDemo_00000258(self->m_24, 0xB);
    if (temp_r0 != 0) {
        temp_r1 = sub_DllShinkaDemo_00000260(temp_r0, &data_DllShinkaDemo_00004200);
        spf_0.sp4 = 0;
        spf_0.sp8 = 0.0f;
        spf_0.spC = 0.0f;
        if (temp_r1 >= 0) {
            M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32, s32, M2C_UNK32 *), 0x54)(temp_r0, temp_r1, 0, &spf_0.sp0);
        }
        self->m_8c = spf_0.spC;
        self->m_88 = 0.4f + (spf_0.spC * 0.8f);
        sub_DllShinkaDemo_00002738(self, (s32) &self->m_pad5[0x15], (u8 *)1);
        sub_DllShinkaDemo_00002738(self, (s32) &self->m_pad5[0x14], (u8 *)2);
    }
    temp_r7 = M2C_FIELD(self->m_1c, s32 *, 0x38);
    sub_DllShinkaDemo_00000268(temp_r7);
    temp_r1_2 = sub_DllShinkaDemo_00000270(self_s->m_24);
    spf_0.sp0 = 3;
    sub_DllShinkaDemo_00000278(temp_r7, temp_r1_2, var_r6, 1);
    sub_DllShinkaDemo_00000280(temp_r7, sub_DllShinkaDemo_00000270(self_s->m_24), 0, k0);
    s32 ahead_2 = M2C_FIELD(M2C_FIELD(self_s->m_24, u8 **, 0xC), s32 *, 0x10);
    spf_0.sp0 = 0;
    sub_DllShinkaDemo_00000278(temp_r7, M2C_FIELD(M2C_FIELD(self_s->m_24, u8 **, 0xC), s32 *, 0x10), 1, 1);
    s32 ahead = M2C_FIELD(M2C_FIELD(self_s->m_24, u8 **, 0xC), s32 *, 0x10);
    spf_0.sp0 = 4;
    sub_DllShinkaDemo_00000278(temp_r7, M2C_FIELD(M2C_FIELD(self_s->m_24, u8 **, 0xC), s32 *, 0x10), 1, 1);
    sub_DllShinkaDemo_00000280(temp_r7, M2C_FIELD(M2C_FIELD(self_s->m_24, u8 **, 0xC), s32 *, 0x10), 1, -1);
    sub_DllShinkaDemo_00000280(temp_r7, sub_DllShinkaDemo_00000270(self_s->m_24), var_r6, 3);
    sub_DllShinkaDemo_00000288(temp_r7, 0);
}

extern "C" void sub_DllShinkaDemo_00000CB0(Unk_DllShinkaDemo_flow_00000CB0_A0 *self) {
    sub_DllShinkaDemo_00000CB0_body(self, 3);
}
