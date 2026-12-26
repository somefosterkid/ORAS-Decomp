//@flags: O2
//! 0x004D84A8 sub_main_004D84A8
#include "types.h"
#include "main/Unk_main_Query0043D628.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" bool sub_main_0043D628(Unk_main_Query0043D628 *q);
extern "C" bool sub_main_004D84A8(Unk_main_Holder004D84A8 *p)
{
    if (p->m_0 == 0xffff) {
        Unk_main_Query0043D628 q;
        f32 x = p->m_pos[0], y = p->m_pos[1];
        q.m_0 = p->m_4;
        q.m_8.x = x;
        q.m_8.y = y;
        return sub_main_0043D628(&q);
    }
    return true;
}
