//@flags: noai
//! DllField:0x000B90C0 sub_DllField_000B90C0
#include <string.h>
#include "types.h"
#include "proto/f_DllField_000708C4.h"
#include "DllField/Unk_DllField_000B90C0.h"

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


extern "C" s32 sub_DllField_00003D40(...);
extern "C" s32 sub_DllField_00003D48(...);


extern "C" void _Z17f_DllField_000708C4PvS_(u8 *arg0, u8 ***arg1) {
    s32 temp_r5;
    u8 **temp_r0;
    u8 **temp_r0_2;

    temp_r0 = *arg1;
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32), 0x14)(temp_r0, M2C_FIELD(arg0, s32 *, 0x1C));
        temp_r0_2 = *arg1;
        temp_r5 = M2C_FIELD(temp_r0_2, s32 *, 0x10);
        if (temp_r0_2 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(...), 4)(temp_r0_2);
        }
        if (temp_r5 != 0) {
            sub_DllField_00003D48(sub_DllField_00003D40(), temp_r5);
        }
        *arg1 = 0;
    }
}

typedef Unk_DllField_000B90C0_Self Self;
typedef Unk_DllField_000B90C0_Key Key;
typedef Unk_DllField_000B90C0_Unit Unit;
typedef Unk_DllField_000B90C0_Mgr Mgr;
typedef Unk_DllField_000B90C0_Part Part;
typedef Unk_DllField_000B90C0_Source Source;
typedef Unk_DllField_000B90C0_Param Param;

extern "C" int sub_DllField_00000568(int, int, int, int);
extern "C" Key sub_DllField_000005A0(Unit *unit);
extern "C" bool sub_DllField_000005B0(Unit *unit);
extern "C" u32 sub_DllField_000005C0(Unit *unit);
extern "C" Unit *sub_DllField_000005C8(Mgr *mgr);
extern "C" s32 sub_DllField_00000600(Unk_DllField_000B90C0_Obj24 *obj);
extern "C" bool sub_DllField_00000768(Unit *unit, const Key &key);
extern "C" int sub_DllField_000007E8(void);
extern "C" Unit *sub_DllField_00000878(Mgr *mgr, const Key &key);
extern "C" Unk_DllField_000B90C0_Window *sub_DllField_00003C78(Unk_DllField_000B90C0_Src *src, Param *mem);
extern "C" s32 sub_DllField_00003D20(Unit *unit, const Key &key);
extern "C" s32 sub_DllField_00003D60(void);
extern "C" s32 sub_DllField_00003D68(s32);
extern "C" Source *sub_DllField_00003DC0(Unit *unit);
extern "C" Part *sub_DllField_000051B0(Unit *unit);
extern "C" s32 sub_DllField_00005248(Unk_DllField_000B90C0_Window *window, int);
extern "C" void sub_DllField_00005260(Unk_DllField_000B90C0_Model *model, const Key &key);
extern "C" s32 sub_DllField_00005298(Unk_DllField_000B90C0_Model *model);
extern "C" s32 sub_DllField_00070460(Self *self, u32 time);

static __forceinline void CopyPos(Unk_DllField_000B90C0_Pos *dst, const Unk_DllField_000B90C0_Pos &src) {
    f32 x = src.x;
    f32 y = src.y;
    dst->x = x;
    dst->y = y;
}

extern "C" s32 sub_DllField_000B90C0(Self *self) {
    Self * self_l = self;
    Mgr *mgr = self_l->m_18->m_38;
    Unk_DllField_000B90C0_Window *window = self_l->m_20;
    Unk_DllField_000B90C0_Window * window_in = window;
    if (window_in && window_in->vf3(self_l->m_1c)) {
        Self * arg2_0 = self_l;
        f_DllField_000708C4(arg2_0, &self_l->m_20);
    }
    bool busy = false;
    if (sub_DllField_000005B0(self_l->m_6c)) {
        Part *part = sub_DllField_000051B0(self_l->m_6c);
        Key key;
        key = sub_DllField_000005A0(self_l->m_6c);
        Part * h7 = part;
        if (!(self_l->m_40->vf8(key, h7->m_0) && sub_DllField_000005C0(self_l->m_6c) != 0x17)) {
            busy = true;
        } else {
            Mgr * field = self_l->m_68;
            Key now;
            now = self_l->m_40->vf0();
            Part *cur = sub_DllField_000051B0(sub_DllField_00000878(field, now));
            Key at;
            if (cur->m_10) {
                at.m_0 = cur->m_4;
                CopyPos(&at.m_8, cur->m_8);
                if (!sub_DllField_00000768(sub_DllField_000005C8(field), at)) {
                    Unit *unit = sub_DllField_00000878(field, at);
                    if (unit && sub_DllField_000005B0(unit) && sub_DllField_000005C0(unit) == 0x1A) {
                        Unit * h0 = unit;
                        Source *src = sub_DllField_00003DC0(h0);
                        Key to;
                        Key h2 = to;
                        h2.m_0 = src->m_4;
                        to.m_8.x = src->m_8.x;
                        Key h1 = to;
                        h1.m_8.y = src->m_8.y;
                        if (self_l->m_40->vf8(to, src->m_0) && sub_DllField_00005298(self_l->m_40)) {
                            busy = true;
                        }
                    }
                }
            }
        }
    } else {
        busy = true;
    }
    Unk_DllField_000B90C0_Window * h4 = window;
    if (!busy && sub_DllField_000005C0(self_l->m_6c) == 0x18) {
        Unk_DllField_000B90C0_Window * window_in_2;
        Key key;
        window_in_2 = h4;
        key = sub_DllField_000005A0(sub_DllField_000005C8(mgr));
        if (!sub_DllField_00003D20(self_l->m_6c, key)) {
            busy = true;
        } else if (!window_in_2 || sub_DllField_00005248(window_in_2, 0)) {
            if (!self_l->m_40->vf2()) {
                Key home;
                home = sub_DllField_000005A0(sub_DllField_000005C8(self_l->m_68));
                sub_DllField_00005260(self_l->m_40, home);
            }
            sub_DllField_00000568(2, 0, 4, 0);
            return 7;
        }
    }
    if (!window || sub_DllField_00005248(window, 0)) {
        if (!sub_DllField_000007E8()) {
            return 5;
        }
        if (sub_DllField_00003D68(sub_DllField_00003D60())) {
            return 5;
        }
        if (self_l->m_30 && !sub_DllField_00000600(self_l->m_18->m_24)) {
            return 5;
        }
    }
    if (!(sub_DllField_00070460(self_l, 0x15F90) | busy)) {
        return 3;
    }
    if (window && !sub_DllField_00005248(window, 0)) {
        return 3;
    }
    if (self_l->m_20) {
        f_DllField_000708C4(self_l, &self_l->m_20);
    }
    {
        Param *param = self_l->m_28;
        memset(param, 0, sizeof(Param));
        param->f.m_4 = self_l->m_2c;
        param->f.m_8 = self_l->m_60;
        param->f.m_c = self_l->m_64;
        param->f.m_10 = 3;
        param->f.m_28 = 0xAB;
        param->f.m_0 = self_l->m_58;
        Param * h3 = param;
        h3->f.m_2c = 0;
        Param * h5 = param;
        h5->f.m_2d = 0;
        self_l->m_20 = sub_DllField_00003C78(self_l->m_1c, param);
    }
    self_l->m_20->vf2(self_l->m_1c);
    return 4;
}
