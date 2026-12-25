//@flags: O2
//! DllGameClearSave:0x0000085C sub_DllGameClearSave_0000085C
#include "types.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllGameClearSave/Unk_DllGameClearSave_this_0000085C.h"
#include "DllGameClearSave/sub_DllGameClearSave_00000270.h"
#include "DllGameClearSave/sub_DllGameClearSave_00000278.h"
#include "DllGameClearSave/sub_DllGameClearSave_00000280.h"
#include "DllGameClearSave/sub_DllGameClearSave_00000288.h"
#include "DllGameClearSave/sub_DllGameClearSave_00000290.h"

static __forceinline void Piece1(int value, Unk_DllGameClearSave_this_0000085C *self) { switch ( value ) { case 2 : sub_DllGameClearSave_00000288 ( self->m_5c , 2 , 0x3c ) ; sub_DllGameClearSave_00000290 ( self->m_74 , 0 ) ; break ; case 1 : sub_DllGameClearSave_00000288 ( self->m_5c , 1 , 0 ) ; sub_DllGameClearSave_00000290 ( self->m_74 , 0 ) ; break ; case 0 : sub_DllGameClearSave_00000288 ( self->m_5c , 0 , 0 ) ; sub_DllGameClearSave_00000290 ( self->m_74 , 1 ) ; break ; } }
extern "C" void sub_DllGameClearSave_0000085C(Unk_DllGameClearSave_this_0000085C *self,Unk_main_vtable_005DF560 *table,int value)
{
    Unk_main_vtable_005DE3BC *holder;
    self->m_78 = (s8)value;
    holder = sub_DllGameClearSave_00000270(self->m_5c,1);
    sub_DllGameClearSave_00000278(self->m_5c,holder,table);
    sub_DllGameClearSave_00000280(self->m_5c,holder);
    Piece1(value, self);
    self->m_79 = 0;
    return;
}
