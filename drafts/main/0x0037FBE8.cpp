//! 0x0037FBE8 sub_main_0037FBE8
#include "types.h"
#include "main/Unk_main_0049A658.h"
#include "Unk_Rec8_00374768.h"
#include "Unk_Rec8_00396570.h"
#include "main/Unk_main_0037FBE8.h"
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

extern "C" const Unk_main_0037FBE8_Data data_005A4300;
extern "C" void *data_0066EBE8[];

extern "C" void sub_main_0011BE18(Unk_main_0037FBE8_File *file);
extern "C" void sub_main_0011BC74(Unk_main_0037FBE8_File *file, const char *name);
extern "C" void sub_main_0011BD64(Unk_main_0037FBE8_File *file, void *buffer, s32 size);
extern "C" void sub_main_0011BDC8(Unk_main_0037FBE8_File *file);
extern "C" void sub_main_0011BE84(Unk_main_0037FBE8_File *file);
extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align);
extern "C" void sub_main_00374768(Unk_main_0049A658_Model *model, Unk_main_0049A658_Owner *owner,
                                  Unk_main_0049A658_Sys *sys, const Unk_Rec8_00374768 *rec, s32 a4);
extern "C" void sub_main_0039A310(Unk_main_0037FBE8_Node *node, Unk_main_0049A658_Owner *owner,
                                  Unk_main_0049A658_Sys *sys, Unk_main_0049A658_Model *model,
                                  s32 a4, Unk_Rec8_00396570 *rec);

static __forceinline void *LoadFile(const char *name, Unk_main_0049A658_Sys *sys)
{
    Unk_main_0037FBE8_File file;
    sub_main_0011BE18(&file);
    const char * arg1_1 = name;
    const char * arg2_1 = arg1_1;
    sub_main_0011BC74(&file, arg2_1);
    s32 size = file.m_14;
    void *buffer = sub_main_0012BB30(sys->m_4, size, 0x80);
    sub_main_0011BD64(&file, buffer, size);
    sub_main_0011BDC8(&file);
    sub_main_0011BE84(&file);
    return buffer;
}

static __forceinline void SetBuffer(Unk_main_0049A658_Model *model, void *buffer)
{
    if (M2C_FIELD(model, void **, 0x3c) == 0) {
        M2C_FIELD(model, void **, 0x3c) = buffer;
    }
}

static __forceinline void SetupModel(Unk_main_0049A658_Model *model, Unk_main_0049A658_Owner *owner,
                                     Unk_main_0049A658_Sys *sys, s32 first, s32 second)
{
    Unk_Rec8_00374768 rec = { first, second };
    sub_main_00374768(model, owner, sys, &rec, 0);
}

extern "C" void sub_main_0037FBE8(Unk_main_0037FBE8 *self, Unk_main_0049A658_Owner *owner,
                                  Unk_main_0049A658_Sys *sys, u32 arg3)
{
    Unk_main_0049A658_Sys *sys_c = sys;
    Unk_main_0037FBE8_Names2 names1 = data_005A4300.m_54;
    Unk_main_0037FBE8_Names6 names2 = data_005A4300.m_914;
    Unk_main_0049A658_Sys * sys_in = sys_c;
    Unk_main_0037FBE8_Ids4 ids1 = data_005A4300.m_0;
    Unk_main_0037FBE8_Ids8 ids2;
    ids2 = data_005A4300.m_3c;
    for (u32 i = 0; (s32)i < 2; i++) {
        u8 id = ids1.v[i];
        if (id < 0x1c && data_0066EBE8[id] != 0) {
            self->m_10d0[i] = data_0066EBE8[id];
            self->m_6bc[i] = 0;
        } else {
            self->m_10d0[i] = LoadFile(names1.v[i], sys_in);
            self->m_6bc[i] = 1;
        }
        SetBuffer(&self->m_624[i], self->m_10d0[i]);
        if (i == 0) {
            const s32 &k = 0x10000;
            const s32 &k_2 = 0x20000;
            SetupModel(&self->m_624[0], owner, sys_in, k, k_2);
        }
        sub_main_00374C80(&self->m_624[i], owner, sys_in, 0, 1);
    }
    for (s32 i = 0; i < 6; i++) {
        u8 id = ids2.v[i];
        if (id < 0x1c && data_0066EBE8[id] != 0) {
            self->m_10d8[i] = data_0066EBE8[id];
            self->m_888[i] = 0;
        } else {
            self->m_10d8[i] = LoadFile(names2.v[i], sys_in);
            self->m_888[i] = 1;
        }
        SetBuffer(&self->m_6c0[i], self->m_10d8[i]);
        sub_main_00374C80(&self->m_6c0[i], owner, sys_in, &self->m_624[0], 1);
        sub_main_00374C80(&self->m_6c0[i], owner, sys_in, &self->m_624[1], 1);
        Unk_Rec8_00396570 rec;
        rec.m_0 = arg3;
        rec.m_4 = 4;
        {
            Unk_Rec8_00396570 *rec_at = &rec;
            sub_main_0039A310(&self->m_890[i], owner, sys_in, &self->m_6c0[i], 0, rec_at);
        }
        self->m_1128[i] = &self->m_890[i];
    }
}
