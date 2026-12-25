//! DllBattle:0x000994C8 sub_DllBattle_000994C8
#include "types.h"
#include "DllBattle/BtlPaneView99.h"
#include "DllBattle/Unk_DllBattle_LytView994.h"
#include "DllBattle/sub_DllBattle_000016B0.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/sub_DllBattle_00001700.h"
#include "DllBattle/sub_DllBattle_000016F8.h"

extern "C" void sub_DllBattle_000994C8(Unk_DllBattle_LytView994 *lytView994, s32 paneRowIndex) {
    BtlPaneRow99 *paneRowTable = data_DllBattle_000D90A0; // needed for the match: the table address is loaded before the index is added
    BtlPaneRow99 *paneRow = paneRowTable + paneRowIndex;
    sub_DllBattle_000016B0(lytView994->m_4, lytView994->m_f4, paneRow->m_8, 0);
    sub_DllBattle_000016B0(lytView994->m_4, lytView994->m_f4, paneRow->m_c, 0);
    sub_DllBattle_000016B0(lytView994->m_4, lytView994->m_f4, paneRow->m_10, 0);
    sub_DllBattle_000016B0(lytView994->m_4, lytView994->m_f4, paneRow->m_14, 0);
    sub_DllBattle_000016B0(lytView994->m_4, lytView994->m_f4, paneRow->m_18, 0);
    sub_DllBattle_000016B0(lytView994->m_4, lytView994->m_f4, paneRow->m_1c, 0);
    sub_DllBattle_000016E8(lytView994->m_4, lytView994->m_f4, paneRow->m_pad22[0], 1, 1);
    sub_DllBattle_000016E8(lytView994->m_4, lytView994->m_f4, paneRow->m_pad20, 1, 1);
    sub_DllBattle_00001700(lytView994->m_4, lytView994->m_f4, paneRow->m_pad20, 0);
    sub_DllBattle_000016F8(lytView994->m_4, lytView994->m_f4, paneRow->m_pad20, 0);
}
