//@flags: fpreg
//! DllField:0x000A94D8 sub_DllField_000A94D8
#include "types.h"
#define M2C_FIELD(e,t,o) (*(t)((char *)(e) + (o)))
#include "DllField/FieldSlotPairs.h"
#include "DllField/Unk_DllField_vtable_0010A878.h"
#include "DllField/Unk_Field36.h"
#include "Unk_main_vtable_005DE89C.h"
extern "C" void *sub_DllField_000001F8(u32, void *, s32);
extern "C" Unk_DllField_vtable_0010A878_Poly *sub_DllField_000012D8(void *, void *, void *, s32, s32);
extern "C" void sub_DllField_00003E08(void *, void *, u32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" void sub_DllField_000004C0(void *, u32, u32);
extern "C" void sub_DllField_000008A0(void *, u32, u32);
extern "C" u8 data_DllField_000FB954[];
extern "C" void sub_DllField_00074630(FieldSlotPairs *, int, Unk_main_vtable_005DE89C *, Unk_main_vtable_005DE89C *);
#include "proto/sub_DllField_0007412C.h"
extern "C" void sub_DllField_000A94D8(Unk_DllField_vtable_0010A878 *self, s32 arg1, s32 arg2) {
    Unk_DllField_vtable_0010A878_Poly *var_r0;
    u8 *temp_r6;
    u8 *temp_r7;

    temp_r6 = M2C_FIELD(self->m_10, u8 **, 4);
    var_r0 = (Unk_DllField_vtable_0010A878_Poly *)(sub_DllField_000001F8(0x30U, M2C_FIELD(temp_r6, u8 **, 4), arg2));
    if (!(var_r0 == 0)) {
      var_r0 = sub_DllField_000012D8(var_r0, M2C_FIELD(temp_r6, u8 **, 4), self->m_38, 3, -1);
    }
    temp_r7 = (u8 *)self->m_10 + 0x98;
    self->m_3c = var_r0;
    const u8 *table = data_DllField_000FB954;
    s32 zero = 0;
    for (u32 i = 0; i < 3; i++) {
        const s32 *e = (const s32 *)(table + (i << 5));
        sub_DllField_00003E08(self->m_3c, M2C_FIELD(temp_r6, u8 **, 4), i, M2C_FIELD(temp_r7 + (e[0] * 8), s32 *, 0), e[1], e[2], e[3], e[5], e[4], e[6], e[7], zero);
        sub_DllField_000004C0(self->m_3c, i, 0x60062);
        sub_DllField_000008A0(self->m_3c, i, 0U);
    }
    if (self->m_fd == 1 && M2C_FIELD(self->m_24, s8 *, 0x63BA) == 1) {
        sub_DllField_00074630((FieldSlotPairs *) self->m_10, 1, (Unk_main_vtable_005DE89C *)0xC, (Unk_main_vtable_005DE89C *)1);
        sub_DllField_0007412C((Unk_F57Arr98 *) self->m_10, 1U, 7U, 0U);
    } else {
        sub_DllField_00074630((FieldSlotPairs *) self->m_10, 1, (Unk_main_vtable_005DE89C *)0xD, (Unk_main_vtable_005DE89C *)1);
        sub_DllField_0007412C((Unk_F57Arr98 *) self->m_10, 1U, 7U, 1U);
    }
    sub_DllField_0007412C((Unk_F57Arr98 *) self->m_10, 1U, 0x21U, 0U);
}
