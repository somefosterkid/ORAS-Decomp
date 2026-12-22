#include "DllPssPlaySelect/Unk_DllPssPlaySelectVtable_00002280.h"

//! DllPssPlaySelect:0x000004CC _ZN35Unk_DllPssPlaySelectVtable_0000228010InputStateEPvb
//! DllPssPlaySelect:0x00000FA4 _ZThn116_N35Unk_DllPssPlaySelectVtable_0000228010InputStateEPvb
bool Unk_DllPssPlaySelectVtable_00002280::InputState(void *src, bool busy)
{
    m_7e = busy;
    return true;
}
