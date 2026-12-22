//@flags: fpregO2
//! 0x003DB9A0 sub_003DB9A0
#include "types.h"
#include "main/ChunkBuf.h"
#include "main/ChunkOwner.h"
#include "Unk_MainState.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_00437910.h"
extern "C" void sub_003DBB4C(ChunkOwner *o, u32 idx);
extern "C" void sub_003DB9A0(ChunkOwner *o, u16 id, const void *src, u32 n, u32 idx) {
    if (idx >= 2) sub_00126174(0, 0, 0);
    if (n >= 0xC84) sub_0011F074(0, 0, 0);
    ChunkBuf *&b = o->m_buf[idx];
    sub_00300CDC(b, src, n);
    b->m_len = n;
    b->m_id = id;
    sub_003DBB4C(o, idx);
}
