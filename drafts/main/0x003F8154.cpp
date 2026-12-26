//@flags: fpreg
//! 0x003F8154 sub_main_003F8154
#include <new>
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_struct_003F8154.h"

extern "C" void sub_main_00139DA4(void *p);
extern "C" s32 sub_main_0019C630(Unk_main_003F8154_Handle *handle, const Vec3 &first, const Vec3 &second, s32 flags, f32 zero);
extern "C" void sub_main_0019C6E8(Unk_main_003F8154_Part *part);
extern "C" void sub_main_0019C6F0(Unk_main_003F8154_Handle *handle, u32 flags);
extern "C" u32 sub_main_0019C6F8(Unk_main_003F8154_Handle *handle);
extern "C" u32 sub_main_0019C700(Unk_main_003F8154_Part *part);
extern "C" void *sub_main_0019C708(Unk_main_003F8154_Part *part);
extern "C" void sub_main_0019C710(void);
extern "C" void sub_main_0019C718(void);
extern "C" void sub_main_0019C720(void);
extern "C" void sub_main_003F6A88(Unk_main_struct_003F8154 *self);

static __forceinline void StartZero(Unk_main_struct_003F8154 *self, const f32 &zero)
{
    
    const Vec3 &a = Vec3Init(zero, zero, zero);
    sub_main_0019C630(self->m_36bc, Vec3Init(zero, zero, zero), a, 0, zero);
}

static __forceinline u32 MissingBits(s32 flags, const u32 &mask)
{
    return mask & ~flags;
}

static __forceinline void Part1(Unk_main_struct_003F8154 *obj1) {
  Unk_main_struct_003F8154 *obj1_s = obj1;
 if ( obj1 -> m_3b28 != 0 ) { delete [ ] obj1 -> m_3b28 ; obj1 -> m_3b28 = 0 ; } if ( MissingBits ( obj1 -> m_36b0 , 0x20 ) != 0 ) { sub_main_0019C6F0 ( obj1 -> m_36bc , obj1_s -> m_36b0 ) ; obj1_s -> m_36b0 = ( obj1_s -> m_36b0 & ~ 0x51 ) | 0x20 ; } }
static __forceinline void Part2(Unk_main_struct_003F8154 *obj2) { if ( obj2 -> m_36bc != 0 ) { obj2 -> m_36bc -> vf4 ( ) ; } obj2 -> m_36bc = 0 ; }
static __forceinline void Part3(Unk_main_003F8154_Part *val_1) { if ( val_1 != 0 ) { :: operator delete ( sub_main_0019C708 ( val_1 ) ) ; } }
extern "C" s32 sub_main_003F8154(Unk_main_struct_003F8154 *self)
{
        u32 second;
        u32 first;
        u32 first_c;
    if (self->m_36bc != 0) {
        if (self->m_36a4 != 0) {
            sub_main_00139DA4(self->m_36a4);
            self->m_36a4 = 0;
        }
        self->m_36a8 = 0;
        if (self->m_3b20 != 0) {
            delete self->m_3b20;
            self->m_3b20 = 0;
        }
        u8** p_3b245 = &self->m_3b24;
        if ((*p_3b245) != 0) {
            delete[] (*p_3b245);
            (*p_3b245) = 0;
        }
        Part1(self);
        first = sub_main_0019C6F8(self->m_36bc);
        first_c = first;
        second = sub_main_0019C700(self->m_36c0);
        if (first_c & second) {
            sub_main_003F6A88(self);
            Part2(self);
            Part3(self->m_36c0);
            self->m_36c0 = 0;
            sub_main_0019C710();
            sub_main_0019C718();
            sub_main_0019C720();
            self->m_36b0 &= ~0x20;
            return 1;
        }
        if (first_c == 0) {
            sub_main_0019C630(self->m_36bc, Vec3Init(0.0f, 0.0f, 0.0f), Vec3Init(0.0f, 0.0f, 0.0f), 0, 0.0f);
        }
        u32 second_in1 = second;
        if (second_in1 == 0) {
            sub_main_0019C6E8(self->m_36c0);
        }
        return 0;
    }
    return 1;
}
