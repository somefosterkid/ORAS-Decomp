#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllRandomTrade/Unk_Fwd00004360_Obj.h"

#include "DllRandomTrade/Unk_Fwd00004360.h"

// calls virtual slot 9 of the member at +0x79c when it is there
//! DllRandomTrade:0x00004360 f_DllRandomTrade_00004360
void Unk_Fwd00004360::f_DllRandomTrade_00004360() {
    if (m_p) {
        m_p->vf9();
    }
}
