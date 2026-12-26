//! DllBattle:0x00037594 sub_DllBattle_00037594
#include "types.h"
#include "DllBattle/sub_DllBattle_0005EBD0.h"
#include "DllBattle/Unk_DllBattle_00037594.h"

static __forceinline void Part1(Unk_DllBattle_00037594_Obj *obj1, Unk_DllBattle_00037594_Src *obj2) { if ( obj1 -> m_24 -> GetE4 ( ) == 0 ) { obj1 -> m_31 [ obj1 -> m_38 ] = 0 ; } else if ( obj2 -> m_e4 != 1 ) { switch ( obj2 -> m_e4 ) { case 2 : { obj1 -> m_31 [ obj1 -> m_38 ] = 2 ; } break ; case 3 : { obj1 -> m_31 [ obj1 -> m_38 ] = 3 ; } break ; } } else { obj1 -> m_31 [ obj1 -> m_38 ] = 1 ; } }
static __forceinline void Step1(u8 *p_e332, Unk_DllBattle_00037594_Obj *self) { switch ( ( * p_e332 ) ) { case 0 : break ; case 1 : Part1 ( self , self -> m_24 ) ; sub_DllBattle_0005EBD0 ( self -> m_18 , 1 ) ; break ; case 2 : self -> m_31 [ self -> m_38 ] = 4 ; sub_DllBattle_0005EBD0 ( self -> m_18 , 1 ) ; break ; case 3 : self -> m_31 [ self -> m_38 ] = 5 ; break ; case 4 : self -> m_31 [ self -> m_38 ] = 7 ; break ; case 5 : self -> m_31 [ self -> m_38 ] = 8 ; break ; case 6 : self -> m_31 [ self -> m_38 ] = 9 ; break ; } }
extern "C" void sub_DllBattle_00037594(Unk_DllBattle_00037594_Obj *self)
{
    u8* p_e332 = &self->m_24->m_e3;
    Step1(p_e332, self);
}
