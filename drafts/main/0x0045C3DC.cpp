//@flags: fpregNoai
//! 0x0045C3DC sub_main_0045C3DC
#include "types.h"
#include "main/Unk_main_0045C3DC.h"
#include "main/Unk_0045C4D0.h"
#include "proto/sub_00145334.h"

// kept for its caller
extern "C" void sub_0014EA9C(s32, s32, s32);

extern "C" void sub_main_0045C4D0(Unk_0045C4D0_Table *table, u32 index, Unk_0045C4D0_Target *out, Unk_main_0045C3DC_Self *unused3) {
    if (index < 32) {
        if (table->m_entries[index].m_flags & 1) {
            const Unk_0045C4D0_Entry *e = &table->m_entries[index];
            out->m_flags = e->m_flags;
            out->m_0C[0] = e->m_04[0];
            out->m_0C[1] = e->m_04[1];
            out->m_0C[2] = e->m_04[2];
            out->m_0C[3] = e->m_04[3];
            out->m_0C[4] = e->m_04[4];
            out->m_0C[5] = e->m_04[5];
            out->m_0C[6] = e->m_04[6];
            out->m_0C[7] = e->m_04[7];
            out->m_1C = e->m_14;
            out->m_34 = e->m_14;
            out->m_28 = e->m_20;
            out->m_40 = e->m_20;
            out->m_4C[0] = e->m_2C[0];
            out->m_4C[1] = e->m_2C[1];
            out->m_4C[2] = e->m_2C[2];
            out->m_58 = e->m_32;
            out->m_59 = e->m_33;
            out->m_5A[0] = e->m_34[0];
            out->m_5A[1] = e->m_34[1];
            out->m_5A[2] = e->m_34[2];
            out->m_5A[3] = e->m_34[3];
            out->m_64 = e->m_3C;
            out->m_84 = e->m_5C;
            out->m_BC = e->m_68;
            out->m_DC = e->m_88;
            out->m_90 = e->m_68;
            out->m_B0 = e->m_88;
            out->m_148 = e->m_94;
            out->m_150 = e->m_99;
            out->m_151 = e->m_9A;
            out->m_152 = e->m_9B;
            sub_00145334(out->m_9A0, e->m_9C, sizeof(e->m_9C));
            out->m_8CC = e->m_E8;
            out->m_8EC = e->m_F8;
            u32 flags = out->m_flags | 1;
            out->m_flags = flags;
            if (flags & 2) {
                out->m_A1C = 1;
                out->m_08 |= 4 | 1;
            } else {
                out->m_A1C = 1;
            }
            return;
        }
    }
    sub_0014EA9C(0, 0, 0);
}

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
extern "C" void sub_main_003F5D98(Unk_main_0045C3DC_Self *, s32);
extern "C" s32 sub_main_004E89FC(Unk_0045C4D0_Table *, u32);
extern "C" void sub_main_0045C498(Unk_0045C4D0_Table *);

extern "C" void sub_main_0045C3DC(Unk_main_0045C3DC_Self *self, Unk_main_0045C3DC_Save **save) {
    s32 val;
    Unk_main_0045C3DC_Self * self_in = self;
    sub_main_003F5D98(self_in, 1);
    Unk_0045C4D0_Table *table = &(*save)->m_1314;
    u32 slot = 0;
    for (u32 i = 0; i < self_in->m_369c.m_4; i++) {
        s32 teq;
        val = 1;
        if ((teq = (self_in->m_369c.At(i)->Has(val)) ^ true, teq == 0)) {
            continue;
        }
        if (sub_main_004E89FC(table, slot) == 0) {
            break;
        }
        sub_main_0045C4D0(table, slot, self_in->m_369c.At(i), self_in);
        slot++;
    }
    sub_main_0045C498(table);
}
