//@flags: fpreg
//! 0x0039AED4 sub_main_0039AED4
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "Unk_Registry.h"
#include "Unk_main_vtable_005DDFFC.h"
#include "Unk_main_small_00353EDC.h"
#include "proto/sub_002FFAAC.h"
#include "proto/sub_main_003917D0.h"
#include "main/Unk_sub_main_0039AED4.h"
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

extern "C" void sub_main_00139DA4(void *p);
extern "C" void sub_main_001452B4(Mtx34 *dst, const Mtx34 *src);
extern "C" const Mtx34 *sub_main_0017A428(void);
extern "C" void sub_main_00300BDC(void *array, void (*dtor)(void *));
extern "C" void sub_main_00381B44(void *p);
extern "C" void sub_main_0039B9CC(Unk_main_vtable_005DDFFC *p);
extern "C" u8 data_005A55FC;
extern "C" Unk_main_Globals006173F0 data_006173F0;
extern "C" Unk_Registry *data_0062F82C;

static __forceinline void Panic()
{
    for (;;) {
        if (data_006173F0.m_6c) {
            ((void (*)(void *))data_006173F0.m_6c)(&data_005A55FC);
        }
    }
}

static __forceinline void AddSlot(Unk_0039AED4_SlotTable *t, f32 value)
{
    for (u32 i = 0; i < t->m_count; i++) {
        if (!t->m_slots[i].m_used) {
            t->m_slots[i].m_value = value;
            t->m_slots[i].m_4 = 1;
            t->m_slots[i].m_used = 1;
            return;
        }
    }
    Panic();
}

extern "C" void sub_main_0039AED4(Unk_main_vtable_005DDFFC *self)
{
    u32 count;
    if (M2C_FIELD(self, void **, 0x154)) {
        sub_002FFAAC(M2C_FIELD(self, void **, 0x154));
        void * const &c0 = 0;
        M2C_FIELD(self, void **, 0x154) = c0;
    }
    if (M2C_FIELD(self, u8 **, 0x28)) {
        if (M2C_FIELD(self, void **, 0x140)) {
            if (!(M2C_FIELD(self, u32 *, 0xe4) & 0x10)) {
                Panic();
            }
            sub_main_003917D0(M2C_FIELD(self, void **, 0x140), self);
        }
        count = 0;
        if (M2C_FIELD(self, u8 **, 0x28)) {
            {
                u32 rc = M2C_FIELD(M2C_FIELD(self, u8 **, 0x28), u16 *, 0x38);
                count = rc;
            }
        }
        if (!(M2C_FIELD(self, u32 *, 0xe4) & 0x10)) {
            if (M2C_FIELD(self, Unk_0039AED4_Object **, 0x2c)) {
                delete M2C_FIELD(self, Unk_0039AED4_Object **, 0x2c);
                M2C_FIELD(self, Unk_0039AED4_Object **, 0x2c) = 0;
            }
        } else {
            AddSlot(M2C_FIELD(data_0062F82C, Unk_0039AED4_SlotTable **, 0x64), M2C_FIELD(self, f32 *, 0x2c));
        }
        if (M2C_FIELD(self, Unk_0039AED4_Part ***, 0x68)) {
            for (u32 i = 0; i < count; i++) {
                Unk_0039AED4_Part *part = M2C_FIELD(self, Unk_0039AED4_Part ***, 0x68)[i];
                if (part) {
                    sub_002FFAAC(static_cast<Unk_0039AED4_Whole *>(part));
                }
            }
            sub_002FFAAC(M2C_FIELD(self, Unk_0039AED4_Part ***, 0x68));
            M2C_FIELD(self, Unk_0039AED4_Part ***, 0x68) = 0;
        }
        if (M2C_FIELD(self, void **, 0x6c)) {
            sub_main_00300BDC(M2C_FIELD(self, void **, 0x6c), sub_main_00381B44);
            {
                (*((void **) (&M2C_FIELD(self, void **, 0x6c)))) = 0;
            }
        }
        if (M2C_FIELD(self, void **, 0x158)) {
            sub_002FFAAC(M2C_FIELD(self, void **, 0x158));
            M2C_FIELD(self, void **, 0x158) = 0;
        }
        if (M2C_FIELD(self, void **, 0x78)) {
            sub_002FFAAC(M2C_FIELD(self, void **, 0x78));
            M2C_FIELD(self, void **, 0x78) = 0;
        }
        void *buffer = M2C_FIELD(self, void **, 0x70);
        M2C_FIELD(self, void **, 0x70) = 0;
        M2C_FIELD(self, u32 *, 0x74) = 0;
        if (buffer) {
            sub_main_00139DA4(buffer);
        }
        if (M2C_FIELD(self, void **, 0x7c)) {
            sub_002FFAAC(M2C_FIELD(self, void **, 0x7c));
            M2C_FIELD(self, void **, 0x7c) = 0;
        }
        if (M2C_FIELD(self, void **, 0x80)) {
            sub_002FFAAC(M2C_FIELD(self, void **, 0x80));
            M2C_FIELD(self, void **, 0x80) = 0;
        }
        if (M2C_FIELD(self, Unk_0039AED4_Object **, 0x13c)) {
            delete M2C_FIELD(self, Unk_0039AED4_Object **, 0x13c);
        }
        M2C_FIELD(self, Unk_0039AED4_Object **, 0x13c) = 0;
        M2C_FIELD(self, u32 *, 0x20) = 0;
        M2C_FIELD(self, s32 *, 0x24) = -1;
        M2C_FIELD(self, u8 **, 0x28) = 0;
        M2C_FIELD(self, void **, 0x2c) = 0;
        {
            Mtx34 *dst = &M2C_FIELD(self, Mtx34 *, 0x84);
            sub_main_001452B4(dst, sub_main_0017A428());
        }
        {
            Mtx34 *dst = &M2C_FIELD(self, Mtx34 *, 0xb4);
            sub_main_001452B4(dst, sub_main_0017A428());
        }
        M2C_FIELD(self, u32 *, 0xe4) = 7;
        M2C_FIELD(self, Vec3 *, 0xe8) = Vec3Init(1.0f, 1.0f, 1.0f);
        M2C_FIELD(self, Vec3 *, 0xf4) = Vec3Init(0.0f, 0.0f, 0.0f);
        M2C_FIELD(self, Vec3 *, 0x130) = Vec3Init(0.0f, 0.0f, 0.0f);
        M2C_FIELD(self, void **, 0x13c) = 0;
        M2C_FIELD(self, void **, 0x140) = 0;
        M2C_FIELD(self, u32 *, 0x144) = 0;
        M2C_FIELD(self, u32 *, 0x148) = 0;
        M2C_FIELD(self, u8 *, 0x14c) = 0;
        M2C_FIELD(self, void **, 0x158) = 0;
    }
    sub_main_0039B9CC(self);
}
