//@flags: fpregO2
//! DllPokeList:0x0000EBC0 sub_DllPokeList_0000EBC0
#include "types.h"
#include "DllPokeList/PokeListWork.h"
#include "DllPokeList/PokeListSlotInfoView.h"
#include "proto/sub_DllPokeList_00007DAC.h"
#include "DllPokeList/sub_DllPokeList_000067CC.h"
#include "proto/sub_DllPokeList_000001A4.h"
#include "DllPokeList/sub_DllPokeList_000001C4.h"
#include "proto/sub_DllPokeList_000002BC.h"

extern "C" void sub_DllPokeList_0000EBC0(PokeListWork *work)
{
    sub_DllPokeList_00007DAC(work->m_3c, 0);
    sub_DllPokeList_000067CC(work->m_3c, 0, 0, 0, 0);
    PokeListSlotInfoView *view = work->m_44;
    gfl::grp::RenderTargetController *layout = sub_DllPokeList_000001A4(&view->m_c, 0);
    sub_DllPokeList_000002BC(sub_DllPokeList_000001C4(&view->m_c), layout, 0, 1, 1);
}
