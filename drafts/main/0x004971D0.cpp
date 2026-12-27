//@flags: fpregNoai
//! 0x004971D0 sub_main_004971D0
#include "main/Unk_main_vtable_005E1940.h"
#include "main/Unk_main_vtable_005E1940.h"
#include "types.h"

// kept for its caller
namespace u_00397864 {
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


extern "C" s32 sub_main_0010018C(...);
extern "C" s32 sub_main_0012BB30(...);


extern s32 sub_main_00396998;

extern "C" void sub_main_00397864(u8 *arg0, u8 *arg1, u8 **arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r4;
    u16 temp_r0_3;
    u8 **temp_r4;
    u8 *temp_r6_2;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x58)(arg0);
    temp_r4 = M2C_FIELD(arg1, u8 ***, 4);
    temp_r7 = temp_r0;
    temp_r6 = temp_r0 * 8;
    var_r0 = sub_main_0012BB30(temp_r4, temp_r6, M2C_FIELD(*temp_r4, s32 (**)(u8 **), 0x1C)(temp_r4), 1);
    if (var_r0 != 0) {
        var_r0 = sub_main_0010018C(var_r0, &sub_main_00396998, 8, temp_r7);
    }
    var_r4 = 0;
    M2C_FIELD(arg0, s32 *, 0x154) = var_r0;
    if (temp_r7 > 0) {
        do {
            temp_r6_2 = (u8 *) (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 0x70) + (var_r4 * 0x64));
            if ((temp_r0_2 = M2C_FIELD(*arg2, s32 (**)(u8 **, s32), 0x5C)(arg2, M2C_FIELD(temp_r6_2, s32 *, 0x5C))) != -1) {
                *(s32 *)(M2C_FIELD(arg0, s32 *, 0x154) + (var_r4 * 8)) = temp_r0_2;
            } else {
                temp_r1 = (var_r4 * 8) + 4;
                *(s32 *)(M2C_FIELD(arg0, s32 *, 0x154) + (var_r4 * 8)) = -1;
                *(s32 *)(M2C_FIELD(arg0, s32 *, 0x154) + temp_r1) = -1;
                temp_r0_3 = M2C_FIELD(temp_r6_2, u16 *, 4);
                if ((temp_r0_3 != (-1U >> 0x10)) && ((s32) temp_r0_3 < var_r4)) {
                    temp_r3 = *(s32 *)((M2C_FIELD(arg0, s32 *, 0x154)) + (temp_r0_3 * 8));
                    if (temp_r3 >= 0) {
                        *(s32 *)((M2C_FIELD(arg0, s32 *, 0x154)) + temp_r1) = temp_r3;
                    } else {
                        *(s32 *)((M2C_FIELD(arg0, s32 *, 0x154)) + temp_r1) = *(s32 *)((M2C_FIELD(arg0, s32 *, 0x154)) + ((temp_r0_3 * 8) + 4));
                    }
                }
            }
            var_r4 += 1;
        } while (var_r4 < temp_r7);
    }
}
}
using ::u_00397864::sub_main_00397864;

//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_main_0012BB30(...);

extern "C" void _Z12sub_001235A8jPv(s32 arg0, u8 **arg1) {
    sub_main_0012BB30(arg1, arg0, M2C_FIELD(*arg1, s32 (**)(u8 **), 0x1C)(arg1), 1);
}

extern "C" void sub_main_004971D0(Unk_main_vtable_005E1940* self, const Unk_main_005E1940_Arg* a, const Unk_main_005E1940_Arg* b) {
    Unk_main_005E1940_Flip pane;
    s16* cells;
    Unk_main_005E1940_Device* device = self->GetDevice();
    for (s16 i = 0; i < 14; i++) {
        void* resource = device->m_sheet14.m_cells1C[i].m_resource0;
        s32 h3 = 1;
        if (resource != 0) {
            s32 h1 = 3;
            Unk_main_005E1940_SetupParam param;
            param.m_0 = 0;
            param.m_8 = 4;
            param.m_C = 0;
            param.m_4 = 0;
            if (self->m_4 != 0 && i == h1) {
                param.m_0 = (u8)h1;
            } else if (self->m_4 != 0 || i == h1) {
                param.m_0 = h3;
            }
            Unk_sub_00489CD8* object = new (b->m_heap4) Unk_sub_00489CD8;
            self->m_slots78[i].m_object0 = object;
            object->vf65(a, b, resource, 0, &param);
            sub_main_00397864(self->m_slots78[i].m_object0, a, self->m_object6C);
            Unk_main_vtable_005E17E0 visitor(self->m_slots78[i].m_object0);
            s32 h2 = 0;
            visitor.sub_0049226C(0);
            s8 h4 = self->m_4;
            if (h4 == h2) {
                data_0058122C[i](self->m_slots78[i].m_object0);
            }
            if (i == h1) {
                Unk_main_005E1940_SlotObject* target = self->m_slots78[h1].m_object0;
                Unk_Rec8_004CDED0 found;
                cells = &self->m_pos9E0[h2][h2];
                Unk_main_005E1940_FindPos(target, &cells[h2], &cells[1], &found.m_0, &found.m_4, data_005F4180[6]);
                Unk_main_005E1940_FindPos(target, &cells[2], &cells[h1], &found.m_0, &found.m_4, data_005F4180[7]);
            }
        }
    }
    for (s16 j = 0; j < 14; j++) {
        s16 index = device->m_sheet14.m_cells1C[j].m_slot164;
        s16 h0 = index;
        if (h0 >= 0) {
            for (s16 k = 0; k < 8; k++) {
                u32 id = device->m_sheet14.m_cells1C[j].m_ids64[k];
                if (id != 0) {
                    sub_main_0039924C(self->m_slots78[h0].m_object0, device->m_sheet14.m_cells1C[j].m_x84[k], device->m_sheet14.m_cells1C[j].m_y94[k], id);
                }
            }
            if (j == 3) {
                for (s16 k = 0; k < 2; k++) {
                    if (self->m_pos9E0[k][0] != -1) {
                        s32 id = device->m_sheet14.m_flips[k].m_id0;
                        s16 index_in = h0;
                        if (id != 0) {
                            sub_main_0039924C(self->m_slots78[index_in].m_object0, self->m_pos9E0[k][0], self->m_pos9E0[k][1], id);
                            s16 flip = pane.m_flip4;
                            if (flip != 0 && k == 1) {
                                Vec2f scale = Unk_main_005E1940_Scale(-1.0f, 1.0f);
                                sub_main_003999AC(self->m_slots78[index_in].m_object0, self->m_pos9E0[k][0], self->m_pos9E0[k][1], &scale);
                            }
                        } else {
                            sub_main_003994EC(self->m_slots78[index_in].m_object0, self->m_pos9E0[k][0], self->m_pos9E0[k][1]);
                            if (k == 1) {
                                Vec2f scale = Unk_main_005E1940_Scale(1.0f, 1.0f);
                                sub_main_003999AC(self->m_slots78[index_in].m_object0, self->m_pos9E0[k][0], self->m_pos9E0[k][1], &scale);
                            }
                        }
                    }
                }
            }
        }
    }
}
