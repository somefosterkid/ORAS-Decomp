//! DllPssIconSelect:0x00001004 _ZN35Unk_DllPssIconSelectVtable_000045184PollEPv
//! DllPssIconSelect:0x00002F0C _ZThn116_N35Unk_DllPssIconSelectVtable_000045184PollEPv
#include "DllPssIconSelect/Unk_DllPssIconSelectVtable_00004518.h"
#include "proto/sub_DllPssIconSelect_00000340.h"
#include "proto/sub_DllPssIconSelect_00000348.h"

bool Unk_DllPssIconSelectVtable_00004518::Poll(void *src)
{
    if (m_80) {
        if (sub_DllPssIconSelect_00000340(src, 0x20, 0)) {
            if (!m_8a) {
                sub_DllPssIconSelect_00000348(m_10, 0x33);
            }
            return false;
        }
        if (sub_DllPssIconSelect_00000340(src, 0x40, 0)) {
            if (!m_8a) {
                m_80->vf1();
            }
            return false;
        }
    }
    return true;
}
