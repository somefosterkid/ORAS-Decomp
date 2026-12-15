#include "Unk_ByteTable148.h"
#include "Unk_ByteTable140.h"
#include "Unk_Slot34.h"

//! code.bin:0x00326228 _ZN16Unk_ByteTable1487SetByteEjh
void Unk_ByteTable148::SetByte(u32 i, u8 v) {
    u8 *b = (u8 *)m_table;
    u32 w = i & ~3u;
    u32 o = i & 3;
    (b + w)[o] = v;
}

//! code.bin:0x003269E0 _ZN16Unk_ByteTable1407SetByteEjh
void Unk_ByteTable140::SetByte(u32 i, u8 v) {
    u8 *b = (u8 *)m_table;
    u32 w = i & ~3u;
    u32 o = i & 3;
    (b + w)[o] = v;
}

//! code.bin:0x0032ADEC _Z12sub_0032ADECPP10Unk_Link20
void sub_0032ADEC(Unk_Link20 **pp) {
    Unk_Link20 *p = *pp;
    if (p)
        p->m_20 = 0;
}
