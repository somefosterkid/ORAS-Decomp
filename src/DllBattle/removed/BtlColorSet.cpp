// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "DllBattle/BtlBallThrow.h"

//!removed _ZN8BtlColor3SetEffff
void BtlColor::Set(f32 r, f32 g, f32 b, f32 a)
{
    m_rgb.x = r;
    m_rgb.y = g;
    m_rgb.z = b;
    m_a = a;
}
