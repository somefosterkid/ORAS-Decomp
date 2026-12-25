//@flags: fpreg
//! 0x001EDA28 sub_main_001EDA28
#include "types.h"
#include "Unk_Key16_0016BD7C.h"
#include "main/Unk_main_flow_001ED6C0_A0.h"
#include "main/Unk_MsgPathEntry.h"
#include "gdata/main.h"
#include "proto/sub_001760D4.h"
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

void *sub_0014E380();
extern "C" void sub_main_004EAA5C(u8 *src, Unk_Key16_0016BD7C *out);
extern "C" s32 sub_main_001ED96C(Unk_main_flow_001ED6C0_A0 *self);
extern "C" void sub_main_002E7078(wchar_t *out, u32 n, u32 max, const wchar_t *format, ...);
extern "C" void sub_main_00102868(wchar_t *out, u32 n, const wchar_t *format, ...);
extern "C" s32 sub_main_0036D4BC(void *a, void *b, s32 c, wchar_t *path, u32 d, u32 e);
extern "C" s32 sub_main_0036D7AC(void *a, void *b, s32 c, wchar_t *path);
extern "C" void sub_main_0033A2A8(s32 arg0);
extern "C" const Unk_MsgPathEntry data_00581B58[];
extern "C" const wchar_t data_00581BEC[];
extern "C" const wchar_t data_00581C00[];

static __forceinline bool HasId(Unk_main_flow_001ED6C0_A0 *self, const u64 &id) {
    for (u32 i = 0; i < (u32)self->m_8; i++) {
        if ((&M2C_FIELD(self, u64 *, 0x10))[i] == id) {
            return true;
        }
    }
    return false;
}

static __forceinline void Piece1(wchar_t *dir) { sub_main_002E7078(dir, 0x105, 0x104, data_00581BEC, data_0061796C, data_00581B58[3].m_0); }
extern "C" s32 sub_main_001EDA28(Unk_main_flow_001ED6C0_A0 *self, u32 arg1, const Unk_Key16_0016BD7C *key) {
    const Unk_Key16_0016BD7C *key_c = key;
    s32 val;
    s32 result;
    Unk_main_flow_001ED6C0_A0 * self_l = self;
    u32 arg1_l = arg1;
    {
        Unk_Key16_0016BD7C current;
        sub_main_004EAA5C(M2C_FIELD(sub_0014E380(), u8 ***, 0x1c)[0] + 0x129a0, &current);
        if (sub_001760D4(key_c, &current) != 0) {
            return 0;
        }
    }
    self_l->m_358 = arg1_l;
    self_l->m_6 = 0;
    M2C_FIELD(self_l, Unk_Key16_0016BD7C *, 0x330) = *key_c;
    if (self_l->m_4 == 0) {
        result = sub_main_001ED96C(self_l);
        if (result != 0) {
            self_l->m_5 = 1;
        }
        return result;
    }
    Unk_main_flow_001ED6C0_A0 * self_in = self_l;
    wchar_t *dir = &M2C_FIELD(self_in, wchar_t *, 0xdf24);
    wchar_t * dir_in = dir;
    wchar_t *path = &M2C_FIELD(self_l, wchar_t *, 0xdb0c);
    Piece1(dir_in);
    sub_main_00102868(path, 0x105, data_00581C00, dir_in, key_c->m_8);
    if (HasId(self_l, key_c->m_8)) {
        void * v_360;
        val = 0xf;
        v_360 = self_l->m_360;
        void * v_350 = self_l->m_350;
        if (sub_main_0036D4BC(*(void **)v_360, v_350, val, path, self_l->m_358, 0xc80) != 0) {
            sub_main_0033A2A8(2);
            self_l->m_354 = 6;
            return 1;
        }
    } else if (sub_main_0036D7AC(*(void **)self_l->m_360, self_l->m_350, 0xf, path) != 0) {
        sub_main_0033A2A8(2);
        self_l->m_354 = 2;
        return 1;
    }
    return 0;
}
