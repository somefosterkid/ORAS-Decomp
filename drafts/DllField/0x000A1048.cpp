//@flags: fpreg
//! DllField:0x000A1048 sub_DllField_000A1048
#include "types.h"
#include "DllField/Unk_DllField_000A1048.h"
#include "main/sub_main_0010018C.h"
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

extern "C" void *sub_DllField_0002C090(void *p);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00004DD0(const char *s, const char *t, s32 n);
extern "C" void sub_DllField_0002B940(u8 *dst, Unk_DllField_000A1048_Entry *src, u8 *owner, u8 *cfg);

static __forceinline void ih_AddMesh(Unk_DllField_000A1048_Entry *entry, s16 mesh) {
    if (entry->m_num < 5) {
        entry->m_mesh[entry->m_num] = mesh;
        entry->m_num++;
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}

static __forceinline void ih_Register(Unk_DllField_000A1048_Entry (&entries)[50], s32 &count, u16 id, u8 a, u8 b, s32 mesh) {
    for (s32 k = 0; k < count; k++) {
        Unk_DllField_000A1048_Entry *entry = &entries[k];
        if (entry->m_id == id) {
            if (entry->m_num < 5) {
                entry->m_mesh[entry->m_num] = mesh;
                entry->m_num++;
            } else {
                sub_DllField_00000330(0, 0, 0);
            }
            return;
        }
    }
    if (count < 50) {
        Unk_DllField_000A1048_Entry *entry = &entries[count];
        entry->m_id = id;
        entry->m_2 = a;
        entry->m_3 = b;
        entry->m_num = 0;
        ih_AddMesh(entry, (s16)mesh);
        count++;
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}

static __forceinline u8 *ih_At(s32 *list, s32 i) {
    if (!(i >= 0 && i < list[1])) {
        sub_DllField_00000330(0, 0, 0);
    }
    return M2C_FIELD(list, u8 **, 8) + i * 60;
}

extern "C" void sub_DllField_000A1048(u8 *self, u8 *owner) {
    if (((s32 *)(self + 0x474))[0] > 0) {
        Unk_DllField_000A1048_Entry entries[50];
        s32 count = 0;
        u8 *model = M2C_FIELD(owner, u8 **, 0x28);
        sub_main_0010018C(entries, sub_DllField_0002C090, sizeof(Unk_DllField_000A1048_Entry), 50);
        s32 meshCount = M2C_FIELD(model, s32 *, 0x44);
        for (s32 i = 0; i < meshCount; i++) {
            const u8 *meshRecord = &M2C_FIELD(model, u8 **, 0x40)[i * 56];
            const u8 * meshRecord_in = meshRecord;
            const u8 * h1 = meshRecord;
            u16 id = M2C_FIELD(h1, u16 *, 4);
            u8 a = 1;
            u8 b = 0;
            const u8 *materials = M2C_FIELD(model, u8 **, 0x8C);
            {
                u8 * *g_8c = &M2C_FIELD(model, u8 **, 0x8C);
                const char *name = M2C_FIELD((*g_8c), const char **, 0x14 + id * 12);
                if (sub_DllField_00004DD0(name, "o_", 2) != 0) {
                    if (sub_DllField_00004DD0(name, "t_", 2) == 0) {
                        b = 1;
                    } else if (sub_DllField_00004DD0(name, "p_", 2) == 0) {
                        a = 0;
                    } else {
                        continue;
                    }
                }
                ih_Register(entries, count, id, a, b, i);
            }
        }
        if (count > ((s32 *)(self + 0x474))[0]) {
            s32 h3 = 0;
            s32 h2 = 0;
            s32 h0 = 0;
            sub_DllField_00000330(h0, (s16)h3, h2);
        }
        M2C_FIELD(self, s32 *, 0x478) = count;
        for (s32 i = 0; i < count; i++) {
            sub_DllField_0002B940(ih_At(((s32 *)(self + 0x474)), i), &entries[i], owner, self + 0xC);
        }
    }
}
