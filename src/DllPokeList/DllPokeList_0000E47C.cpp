//@flags: O2
//! DllPokeList:0x0000E47C sub_DllPokeList_0000E47C
#include "types.h"
#include "DllPokeList/PokeListWork.h"
#include "DllPokeList/PokeListPageState.h"
#include "DllPokeList/PokeListSlotInfoView.h"
#include "proto/sub_DllPokeList_00007DAC.h"
#include "DllPokeList/sub_DllPokeList_000088B0.h"
#include "DllPokeList/sub_DllPokeList_000067CC.h"
#include "DllPokeList/sub_DllPokeList_00010268.h"
#include "proto/sub_DllPokeList_000001A4.h"
#include "DllPokeList/sub_DllPokeList_0000035C.h"
#include "DllPokeList/sub_DllPokeList_0000E4FC.h"

extern "C" void sub_DllPokeList_0000E47C(PokeListWork *work)
{
    sub_DllPokeList_00007DAC(work->m_3c, 2);
    sub_DllPokeList_000088B0(work);
    sub_DllPokeList_000067CC(work->m_3c, 0, 0, 1, work->m_4->m_28);
    sub_DllPokeList_00010268(work->m_44);
    const u32 id = 0xC5;
    gfl::grp::RenderTargetController *layout = sub_DllPokeList_000001A4(&work->m_44->m_c, 0);
    PokeListMsgData *msg = work->m_8->m_4;
    sub_DllPokeList_0000035C(&work->m_14.m_lyt, layout, 0x4A, msg, id);
    sub_DllPokeList_0000E4FC(work);
}
