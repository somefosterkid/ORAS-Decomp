//! 0x004CD208 sub_main_004CD208
#include "types.h"
#include "main/Unk_EdgeDraw.h"
#include "main/sub_main_004CD208.h"

extern "C" void sub_main_004CD208(Unk_main_004CD484 *p, s32 index, Unk_UserDataView *view) {
    view->m_data = p->m_28->m_94->m_0 + index;
}
