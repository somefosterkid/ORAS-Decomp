//@flags: fpreg
//! 0x00351370 sub_main_00351370
#include "types.h"
#include "main/Unk_sub_main_00351370.h"

extern "C" void *sub_main_001235A8(u32 size, void *heap);
extern "C" void sub_main_0014EA9C(u8 a, u32 b, u32 c);
extern "C" void sub_main_003016E0(void *dst, u32 size);
extern "C" __softfp void sub_main_0034AB6C(Unk_sub_main_00351370_Drawer *self, void *heap, void *res, s32 count, s32 value, f32 rate);
extern "C" __softfp void sub_main_0035475C(Unk_sub_main_00351370_Drawer *self, void *heap, void *res, s32 value, f32 rate, s32 count);
extern "C" void sub_main_00350DC8(Unk_sub_main_00351370_Drawer *self, void *heap, void *res, Unk_DllField_vtable_00107604 *field);

inline void *Unk_sub_main_00351370_Drawer::operator new(size_t size, void *heap) throw()
{
    return sub_main_001235A8(size, heap);
}

__forceinline Unk_sub_main_00351370_Drawer::Unk_sub_main_00351370_Drawer(s32 id, void *res, s32 count, u8 flag)
    : m_4(id), m_8(0), m_c(0)
{
    sub_main_003016E0(m_10, sizeof(m_10));
    m_190 = 0;
    m_194 = res;
    m_198 = count;
    m_19c = flag;
    m_1a0 = 0;
    m_1a4 = 1;
    sub_main_003016E0(m_10, sizeof(m_10));
}

__forceinline Unk_sub_main_00351370_DrawerA::Unk_sub_main_00351370_DrawerA(void *heap, void *res, s32 count, s32 id, u8 flag, Unk_DllField_vtable_00107604 *field, s32 value, f32 rate)
    : Unk_sub_main_00351370_Drawer(id, res, count, flag)
{
    m_1b0 = 0;
    m_1a8 = field;
    sub_main_0034AB6C(this, heap, res, count, value, rate);
}

__forceinline Unk_sub_main_00351370_DrawerB::Unk_sub_main_00351370_DrawerB(void *heap, void *res, s32 count, s32 id, u8 flag, Unk_DllField_vtable_00107604 *field, s32 value, f32 rate)
    : Unk_sub_main_00351370_Drawer(id, res, count, flag)
{
    m_1b0 = 0;
    m_1a8 = field;
    sub_main_0035475C(this, heap, res, value, rate, count);
}

extern "C" __softfp void sub_main_00351370(Unk_sub_main_00351370_Owner *self, void *heap, void *res, s32 id,
                                           Unk_DllField_vtable_00107604 *field, u8 flag, s32 count,
                                           s32 type, s32 value, f32 rate)
{
  s32 id_l = id;
    rate = rate;
    s32 value_c = value;
    if (self->m_18 != 0 || id == 0) {
        s32 h0 = 0;
        sub_main_0014EA9C(0, h0, 0);
        return;
    }
    s32 h1_1 = count;
    u8 h1 = flag;
    if (type != 1) {
        s32 h1_0 = count;
        self->m_18 = new (heap) Unk_sub_main_00351370_DrawerA(heap, res, h1_0, id_l, flag, field, value_c, rate);
    } else {
        s32 id_in = id_l;
        self->m_18 = new (heap) Unk_sub_main_00351370_DrawerB(heap, res, h1_1, id_in, h1, field, value_c, rate);
    }
    sub_main_00350DC8(self->m_18, heap, res, field);
}
