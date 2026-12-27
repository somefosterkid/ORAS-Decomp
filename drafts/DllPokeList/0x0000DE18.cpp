//@flags: fpreg
//! DllPokeList:0x0000DE18 sub_DllPokeList_0000DE18
// fuzzy twin of DllPokeList:0x0000DA70 sub_DllPokeList_0000DA70 (tools/g6/fuzzytwin.py, similarity 0.978)
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012B08.h"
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


extern "C" s32 sub_DllPokeList_00000264(int, int, int);
extern "C" s32 sub_DllPokeList_0000073C(int, int, int, int);
extern "C" s32 sub_DllPokeList_00000744(void);
extern "C" s32 sub_DllPokeList_00000754(s32 *, int, int);
extern "C" s32 sub_DllPokeList_0000075C(s32 *, u16);
extern "C" s16 sub_DllPokeList_00000764(s32 *);
extern "C" s32 sub_DllPokeList_0000076C(s32 *);
extern "C" s32 sub_DllPokeList_00000774(u8 *, u8 *);
extern "C" s32 sub_DllPokeList_00006AF0(u8 *);
extern "C" s32 sub_DllPokeList_00007D48(u8 *, int);










#include "DllPokeList/Unk_DllPokeList_this_00006AF0.h"
#include "Unk_main_vtable_005DF910.h"
#include "Unk_main_vtable_005E1930.h"
extern u8 data_DllPokeList_00011080[];
extern const Unk_DllPokeListVtable_00012B08_Step data_DllPokeList_00011170;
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
extern uint data_00011170;
extern uint data_00011174;
extern "C" s32 sub_DllPokeList_0000DE18(Unk_DllPokeListVtable_00012B08 *arg0, u8 *arg1) {
    Unk_DllPokeListVtable_00012B08 *arg0_c2 = arg0;
    s32 lo;
    u8 m99;
    u8 nv;
    s32 *buf;
    
    
    
    u8 var_r1;
    u8 *temp_r5;
    u8 *temp_r7;
    
    Unk_DllPokeListVtable_00012B08 * arg0_c = ((Unk_DllPokeListVtable_00012B08 *)arg0_c2);
    Unk_DllPokeListVtable_00012B08 *arg0_c_s = arg0_c;
    u8 * arg1_c = arg1;
    s32 sp0[14336];
    s32 temp_r0 = arg0_c->m_124;
    switch (temp_r0) {
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    case 0:
        sub_DllPokeList_0000073C(2, 0, 8, 0);
        arg0_c->m_124 = (s32) (arg0_c->m_124 + 1);
        return 0;
    case 1:
        if (sub_DllPokeList_00000744() != 0) {
block_7:
            arg0_c->m_124 = (s32) (arg0_c->m_124 + 1);
        }
          return 0;
    case 2:
        sub_DllPokeList_00006AF0(((u8 *)arg0_c));
        var_r1 = M2C_FIELD(M2C_FIELD(((u8 *)arg0_c), u8 **, 0x90), u8 *, 0x24);
        temp_r5 = M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0x14), u8 **, 0x1C);
        if (var_r1 != 6) {
            var_r1 = 1;
        }
        { u8 *at_0 = &M2C_FIELD(((u8 *)arg0_c), u8 *, 0x98); *at_0 = var_r1; }
        M2C_FIELD(((u8 *)arg0_c_s), s32 *, 0xC4) = (s32) M2C_FIELD(((u8 *)arg0_c_s), s32 *, 0x3C);
        { u8 * ld0 = M2C_FIELD(((u8 *)arg0_c_s), u8 **, 0x90); lo = sub_DllPokeList_00007D48(ld0, 2) & 0xF;
         }m99 = M2C_FIELD(((u8 *)arg0_c_s), u8 *, 0x99);
        nv = (u8) (lo | (m99 & ~0xF));
        M2C_FIELD(((u8 *)arg0_c_s), u8 *, 0x99) = (u8) ((nv & ~0xF0) | 0x10);
        temp_r7 = M2C_FIELD(temp_r5, u8 **, 0x28);
        buf = sp0;
        sub_DllPokeList_00000754(buf, 0, 1);
        sub_DllPokeList_0000075C(buf, M2C_FIELD(temp_r7, u16 *, 0xC));
        M2C_FIELD(((u8 *)arg0_c_s), s16 *, 0x9A) = sub_DllPokeList_00000764(buf);
        sub_DllPokeList_0000076C(buf);
        (*(s32 *)&arg0_c2->m_c0) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x12000 + 0x9A0);
        (*(s32 *)&arg0_c2->m_c8) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x2D4);
        (*(s32 *)&arg0_c2->m_cc) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0xE80);
        (*(s32 *)&arg0_c2->m_d0) = (s32) M2C_FIELD(temp_r5, s32 *, 0x180);
        (*(s32 *)&arg0_c2->m_d4) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x3400 + 0x18);
        (*(s32 *)&arg0_c2->m_bc) = (s32) (*(s32 *)&arg0_c2->m_88);
        sub_DllPokeList_00000774(arg1, &arg0_c2->m_98);
        break;
    case 3:
        {
            u8 * c52_0 = M2C_FIELD(((u8 *)arg0_c_s), u8 **, 0x90);
            u8 held1 = M2C_FIELD(((u8 *)arg0_c_s), u8 *, 0x99);
            M2C_FIELD(c52_0, s8 *, 0x42) = (s8) (held1 & 0xF);
        }
        arg0_c_s->m_11c = data_DllPokeList_00011170;
        arg0_c_s->m_124 = 0;
        return 0;
    }
    arg0_c_s->m_124 = (s32) (arg0_c_s->m_124 + 1);
    return 0;
}
