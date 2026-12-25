//! 0x0016A48C sub_0016A48C
// fuzzy twin of 0x00441FCC sub_00441FCC (tools/g6/fuzzytwin.py, similarity 0.737)
#include "Unk_EntryTable.h"

#include "proto/sub_0014E380.h"

u8* sub_0016A48C(const void* key)
{
    return static_cast<Unk_EntryRoot*>(sub_0014E380())->m_1c->m_1a8->sub_00441FF0(key, 0);
}