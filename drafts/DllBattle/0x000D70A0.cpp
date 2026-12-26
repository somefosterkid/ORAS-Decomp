//@flags: fpreg
//! DllBattle:0x000D70A0 sub_DllBattle_000D70A0
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E60E8.h"
#include "DllBattle/sub_DllBattle_00001F50.h"

static __forceinline void Piece1(s32 value4, s32 value3, Unk_DllBattle_vtable_000E60E8 *object) { if ( value4 > value3 ) { f32 eased = sub_DllBattle_00001F50 ( ( f32 ) value3 / ( f32 ) value4 * 128.0f + 128.0f ) ; object -> m_c = object -> m_8 - ( object -> m_8 - object -> m_4 ) * ( ( eased + 1.0f ) * 0.5f ) ; } else { object -> m_18 = 1U ; object -> m_c = object -> m_8 ; } }
extern "C" f32 *sub_DllBattle_000D70A0(Unk_DllBattle_vtable_000E60E8 *object)
{
    if (object->m_18 == 1) {
        return &object->m_c;
    }
    s32 value4 = object->m_14;
    s32 value3 = object->m_10 + 1;
    object->m_10 = value3;
    Piece1(value4, value3, object);
    return &object->m_c;
}
