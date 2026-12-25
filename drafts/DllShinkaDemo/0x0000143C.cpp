//! DllShinkaDemo:0x0000143C sub_DllShinkaDemo_0000143C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_vtable_000042D8.h"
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


extern "C" void* sub_DllShinkaDemo_000001D0(u32 size, void* heap);
extern "C" s32 sub_DllShinkaDemo_00000320(...);
extern "C" Unk_DllShinkaDemo_vtable_000042D8_Poly *sub_DllShinkaDemo_000003E8(Unk_DllShinkaDemo_vtable_000042D8_Poly *, Unk_DllField_vtable_00107604 *);
extern "C" s32 sub_DllShinkaDemo_000003F0(Unk_DllShinkaDemo_vtable_000042D8_Poly *, Unk_DllField_vtable_00107604 *, int, int);
extern "C" s32 sub_DllShinkaDemo_000003F8(...);
extern "C" s32 sub_DllShinkaDemo_00000400(...);
extern "C" s32 sub_DllShinkaDemo_00000408(...);
extern "C" s32 sub_DllShinkaDemo_00000410(...);
extern "C" s32 sub_DllShinkaDemo_00000418(...);
extern "C" s32 sub_DllShinkaDemo_00000420(...);
extern "C" s32 sub_DllShinkaDemo_00000428(...);
extern "C" s32 sub_DllShinkaDemo_00000430(...);
extern "C" Unk_DllShinkaDemo_vtable_000042D8_Poly *sub_DllShinkaDemo_00000438(...);
extern "C" s32 sub_DllShinkaDemo_00000440(Unk_DllShinkaDemo_vtable_000042D8_Poly *, u8 *, s32, int);
extern "C" s32 sub_DllShinkaDemo_00000448(...);
extern "C" s32 sub_DllShinkaDemo_00000450(...);
extern "C" s32 sub_DllShinkaDemo_00000458(...);
extern "C" s32 sub_DllShinkaDemo_00000460(...);
extern "C" s32 sub_DllShinkaDemo_00000468(...);
extern "C" s32 sub_DllShinkaDemo_00000470(int);
extern "C" Unk_DllShinkaDemo_vtable_000042D8_Poly *sub_DllShinkaDemo_00000478(...);
extern "C" u8 *sub_DllShinkaDemo_00000480(u8 *, u8 *);
extern "C" s32 sub_DllShinkaDemo_00000488(...);
extern "C" void sub_DllShinkaDemo_00000490(void* a, u32 b, u32 c, u32 d);






















extern s32 data_DllShinkaDemo_000040D8;
extern s32 data_DllShinkaDemo_00004114;
extern s32 data_DllShinkaDemo_00004144;

//! DllShinkaDemo:0x0000143C sub_DllShinkaDemo_0000143C
extern "C" void sub_DllShinkaDemo_0000143C(Unk_DllShinkaDemo_vtable_000042D8 *self, Unk_DllField_vtable_00107604 *arg1) {
    
    
    
    
    
    

    Unk_DllShinkaDemo_vtable_000042D8_Poly * var_r0 = (Unk_DllShinkaDemo_vtable_000042D8_Poly *)(sub_DllShinkaDemo_000001D0(0x40U, M2C_FIELD(arg1, u8 **, 4)));
    if (var_r0 != 0) {
        var_r0 = sub_DllShinkaDemo_000003E8(var_r0, arg1);
    }
    self->m_18 = var_r0;
    sub_DllShinkaDemo_000003F0(var_r0, arg1, 0x80, 0xA);
    sub_DllShinkaDemo_000003F8(self->m_18, arg1, 0, 0, 0);
    sub_DllShinkaDemo_00000400(self->m_18, 2, arg1);
    sub_DllShinkaDemo_00000408(self->m_18, 3, arg1);
    sub_DllShinkaDemo_00000410(self->m_18, 0, &data_DllShinkaDemo_000040D8, 3, arg1, 1);
    sub_DllShinkaDemo_00000418(self->m_18, 0x10000);
    sub_DllShinkaDemo_00000420(self->m_18, &data_DllShinkaDemo_000040D8, 3);
    sub_DllShinkaDemo_00000428(self->m_18, &data_DllShinkaDemo_00004114, 0, 2, 1, 0);
    sub_DllShinkaDemo_00000430(self->m_18, 1, &data_DllShinkaDemo_00004144, 6);
    
    Unk_DllShinkaDemo_vtable_000042D8_Poly * var_r0_2 = (Unk_DllShinkaDemo_vtable_000042D8_Poly *)(sub_DllShinkaDemo_000001D0(0x18U, M2C_FIELD(self->m_4, u8 **, 4)));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllShinkaDemo_00000438(var_r0_2, sub_DllShinkaDemo_00000320(self->m_18));
    }
    
    Unk_DllShinkaDemo_vtable_000042D8_Poly * var_r0_2_t19 = var_r0_2;
    self->m_6c = var_r0_2;
    sub_DllShinkaDemo_00000440(var_r0_2_t19, M2C_FIELD((self->m_4), u8 **, 4), M2C_FIELD((self->m_4), s32 *, 0x10), 1);
    sub_DllShinkaDemo_00000450(self->m_6c, sub_DllShinkaDemo_00000448(self->m_18, 1), 0);
    sub_DllShinkaDemo_00000458(self->m_6c, 0);
    sub_DllShinkaDemo_00000460(self->m_6c, 0);
    sub_DllShinkaDemo_00000468(self->m_6c, 0);
    Unk_DllShinkaDemo_vtable_000042D8_Poly * var_r0_3 = (Unk_DllShinkaDemo_vtable_000042D8_Poly *)(sub_DllShinkaDemo_000001D0(0x28U, M2C_FIELD(arg1, u8 **, 4)));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllShinkaDemo_00000478(var_r0_3, sub_DllShinkaDemo_00000470(8), 0xC, M2C_FIELD(arg1, u8 **, 4), 1, 5);
    }
    self->m_74 = var_r0_3;
    Unk_DllShinkaDemo_vtable_000042D8_Poly * var_r0_4 = (Unk_DllShinkaDemo_vtable_000042D8_Poly *)(sub_DllShinkaDemo_000001D0(0x28U, M2C_FIELD(arg1, u8 **, 4)));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllShinkaDemo_00000478(var_r0_4, sub_DllShinkaDemo_00000470(8), 0x31, M2C_FIELD(arg1, u8 **, 4), 1, 5);
    }
    self->m_70 = var_r0_4;
    void * var_r0_5 = sub_DllShinkaDemo_000001D0(0x28U, M2C_FIELD(arg1, u8 **, 4));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllShinkaDemo_00000480((u8 *)var_r0_5, M2C_FIELD(arg1, u8 **, 4));
    }
    self->m_78 = var_r0_5;
    sub_DllShinkaDemo_00000488(self->m_18, self->m_70, var_r0_5);
    sub_DllShinkaDemo_00000490(self->m_18, 0U, 0x20U, 0U);
    sub_DllShinkaDemo_00000490(self->m_18, 0U, 0x1EU, 0U);
}
