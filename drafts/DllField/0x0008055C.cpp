//! DllField:0x0008055C sub_DllField_0008055C
#include "types.h"
#include <string.h>
#include "DllField/FieldPoolState.h"
#include "Vec3.h"

extern "C" s32 sub_DllField_00002070(FieldPoolRec *rec);

static inline void FieldPoolRecSet(FieldPoolRec &t, s32 r, s32 g, s32 b, s32 a, s32 x, s32 y, s32 z) {
    t.m_r = r;
    t.m_g = g;
    t.m_b = b;
    t.m_a = a;
    t.m_x = x;
    t.m_y = y;
    t.m_z = z;
}
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
static __forceinline void Part1(FieldPoolState *obj1, u32 i_1) { obj1 -> m_b [ i_1 ] . m_04 = 0 ; obj1 -> m_b [ i_1 ] . m_a0 = 0 ; }
static __forceinline void Part2(FieldPoolState *obj2) {
    u32 k;
    u8 kept = - 1;
    for (k = 0 ; k < 20 ; k ++) {
        obj2 -> m_slot [ k ] . m_id0 = 0 ;
        obj2 -> m_slot [ k ] . m_id1 = 0 ;
        if (obj2 -> m_slot [ k ] . m_rec . m_z != 0) {
            sub_DllField_00002070 ( & obj2 -> m_slot [ k ] . m_rec ) ;
        }
        FieldPoolRec t ;
        FieldPoolRecSet ( t , kept , kept , - 1 , 0 , - 1 , - 1 , 0 ) ;
        obj2 -> m_slot [ k ] . m_rec = t ;
    }
}
static __forceinline void Part3(FieldPoolState *obj3) { obj3 -> m_2ea0 = 0 ; obj3 -> m_2ea4 [ 0 ] = 0 ; obj3 -> m_2ea4 [ 1 ] = 0 ; }
extern "C" void sub_DllField_0008055C(FieldPoolState *self) {
    FieldPoolState * h0_1 = self;
    u8 *self_t = (u8 *)self;
    self->m_04 = 0;
    h0_1->m_08 = 0;
    self->m_0c = 0;
    M2C_FIELD(self_t, s8 *, 0x24) = 0;
    M2C_FIELD(self_t, s32 *, 0x28) = 0;
    M2C_FIELD((self_t + 0x2000), s32 *, 0xE90) = 0;
    M2C_FIELD((self_t + 0x2C00), s32 *, 0x294) = 0;
    self->m_38 = 0;
    self->m_3c = 0;
    for (s32 i = 0; i < 33; i++) {
        self->m_a[i].m_00 = 0;
        self->m_a[i].m_05 = 0;
        self->m_a[i].m_04 = 0;
    }
    {
        u32 i = 0;
        do {
            ((FieldPoolB *) (self->m_b))[i].m_00 = 0;
            FieldPoolState *self_in_2 = self;
            Part1(self_in_2, i);
            self_in_2->m_b[i].m_a4 = 0;
            self_in_2->m_b[i].m_a8 = 0;
            self_in_2->m_b[i].m_ac = 0;
            self_in_2->m_b[i].m_b0 = 0;
            i++;
        } while (i < 34);
    }
    Part2(self);
    Part3(self);
    self->m_2ea4[2] = 0;
    self->m_2eac = Vec3Init(0.0f, -1.0f, 0.0f);
    self->m_2eb8 = 1.0f;
    FieldPoolState * h0_0 = self;
    h0_0->m_2ec6 = 0;
    self->m_2ec4 = 0;
    self->m_2ec0 = 0;
}
