#include "Unk_EntryTable.h"

#include "proto/sub_0014E380.h"

//! code.bin:0x00441FCC sub_00441FCC
u8* sub_00441FCC(const void* key)
{
    return static_cast<Unk_EntryRoot*>(sub_0014E380())->m_1c->m_1a8->sub_00441FF0(key, 0);
}
