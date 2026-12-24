//! DllPssPlaySelect:0x00000D9C _ZN35Unk_DllPssPlaySelectVtable_000022E8C1EP27Unk_DllPssPlaySelect_Cursor
#include "types.h"
#include "DllPssPlaySelect/Unk_DllPssPlaySelectVtable_000022E8.h"

//! DllPssPlaySelect:0x00000D9C _ZN35Unk_DllPssPlaySelectVtable_000022E8C1EP27Unk_DllPssPlaySelect_Cursor
Unk_DllPssPlaySelectVtable_000022E8::Unk_DllPssPlaySelectVtable_000022E8(Unk_DllPssPlaySelect_Cursor *cursor) : m_28(cursor)
{
    m_20 = sub_001120AC(sub_0012BCA4(0xED), 0x9E, 0x800, 0, 0);
    m_24 = new (m_20) Unk_DllPssPlaySelectVtable_00002258(cursor);
}
