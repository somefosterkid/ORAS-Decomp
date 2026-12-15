#include "types.h"
#include "LockedBlockReader.h"


extern "C" u8 sub_main_0016BB94(nn::nex::LockedBlockReader *r);
extern "C" u32 sub_main_0016BBC0(nn::nex::LockedBlockReader *r);
void sub_00126174(u32 a, u32 b, u32 c);   // code.bin:00126174, bx lr: inlined by the linker

//! 0x004D2A2C sub_004D2A2C
u32 sub_004D2A2C(Unk_ReaderHolder *h, u32 i)
{
    switch (i) {
    case 0: return sub_main_0016BB94(h->m_0c);
    case 1: return h->m_0c->ReadByte17();
    case 2: return h->m_0c->ReadByte18();
    case 3: return h->m_0c->ReadByte1A();
    case 4: return h->m_0c->ReadByte1B();
    case 5: return h->m_0c->ReadByte19();
    }
    sub_00126174(0, 0, 0);
    return 0;
}

//! 0x004D2AB4 sub_004D2AB4
u32 sub_004D2AB4(Unk_ReaderHolder *h, u32 i)
{
    switch (i) {
    case 0: return sub_main_0016BBC0(h->m_0c);
    case 1: return h->m_0c->ReadBits05();
    case 2: return h->m_0c->ReadBits10();
    case 3: return h->m_0c->ReadBits20();
    case 4: return h->m_0c->ReadBits25();
    case 5: return h->m_0c->ReadBits15();
    }
    sub_00126174(0, 0, 0);
    return 0;
}

// 0x004D2B3C refused: shift-down loop + tail call; only r1/r2 saved-reg order differs (r4<->r6), permute 1 min found nothing.
