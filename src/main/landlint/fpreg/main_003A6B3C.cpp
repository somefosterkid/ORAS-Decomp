//@flags: fpreg
//! 0x003A6B3C sub_main_003A6B3C
#include "types.h"
#include "Unk_main_vtable_005DE3CC.h"
extern "C" void sub_main_003A67EC(Unk_main_vtable_005DE3CC *self);
extern "C" const wchar_t data_005A56A4[];
static __forceinline void Piece1(Unk_main_vtable_005DE3CC *self, s32 val1) { for ( u32 i = val1 ; i < self -> m_1e ; i ++ ) { self -> m_4 [ i ] . m_10 = self -> m_4 [ i ] . m_4 ; self -> m_4 [ i ] . m_delay = i ; Unk_main_vtable_005DE3CC_Text * t = self -> m_4 [ i ] . m_0 ; t -> m_pos = self -> m_4 [ i ] . m_4 ; t -> m_flags &= 0xcf ; self -> m_4 [ i ] . m_0 -> vf33 ( data_005A56A4 , 0 ) ; } }
extern "C" void sub_main_003A6B3C(Unk_main_vtable_005DE3CC *self)
{
    Piece1(self, 0);
    self->m_22 = 0;
    self->m_25 = 0;
    sub_main_003A67EC(self);
    self->vf9();
}
