//! DllBattle:0x0005D2A8 sub_DllBattle_0005D2A8
#include "types.h"
#include "DllBattle/Unk_DllBattle_0005D2A8.h"

static __forceinline void Piece1(Unk_DllBattle_0005D2A8_Obj *self, f32 frame, s32 val1) { if ( self -> m_170 != 0 ) { int ch = val1 ; self -> m_F4 -> SetMode ( 0 , ch ) ; self -> m_F4 -> SetFrame ( ch , frame ) ; if ( frame < 0.0f ) { self -> m_F4 -> SetStep ( ch , 30.0f ) ; } else if ( frame > 0.0f ) { self -> m_F4 -> SetStep ( ch , 0.0f ) ; } if ( self -> m_1EC != 0 ) { self -> m_1EC -> m_F4 -> SetMode ( 0 , ch ) ; self -> m_1EC -> m_F4 -> SetFrame ( ch , frame ) ; if ( frame < 0.0f ) { self -> m_1EC -> m_F4 -> SetStep ( ch , 30.0f ) ; } else if ( frame > 0.0f ) { self -> m_1EC -> m_F4 -> SetStep ( ch , 0.0f ) ; } } } }
extern "C" void sub_DllBattle_0005D2A8(Unk_DllBattle_0005D2A8_Obj *self, f32 frame)
{
    Unk_DllBattle_0005D2A8_Obj * arg1_0 = self;
    Piece1(arg1_0, frame, 0);
}
