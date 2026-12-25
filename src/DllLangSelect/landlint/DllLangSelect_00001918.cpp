//! DllLangSelect:0x00001918 sub_DllLangSelect_00001918
#include "types.h"
#include "DllLangSelect/Unk_DllLangSelectVtable_00002284.h"
#include "DllLangSelect/sub_DllLangSelect_000003C0.h"
#include "DllLangSelect/sub_DllLangSelect_000003C8.h"
#include "DllLangSelect/sub_DllLangSelect_000003D0.h"
#include "DllLangSelect/sub_DllLangSelect_000003D8.h"

typedef s32 (Unk_DllLangSelect_Holder::*Unk_DllLangSelect_State)();
extern Unk_DllLangSelect_State data_DllLangSelect_00002048[];

extern "C" s32 sub_DllLangSelect_00001918(Unk_DllLangSelectVtable_00002284 *arg0) {
    Unk_DllLangSelect_Holder *work = arg0->m_24;
    {
        Unk_DllLangSelect_Item **slot = work->m_18;
        s32 state = (work->*data_DllLangSelect_00002048[work->m_c])();
        work->m_c = state;
        if (state == 0xB) {
            return 1;
        }
        if (slot != 0) {
            Unk_DllLangSelect_Item *item = *slot;
            if (item->m_c != 1) {
                sub_DllLangSelect_000003C0(item->m_4);
                Unk_main_vtable_005DCD20_Obj *obj = item->m_14;
                if (item->m_14 != 0) {
                    if (sub_DllLangSelect_000003C8(obj) == 0) {
                        sub_DllLangSelect_000003D0(item->m_14);
                    }
                }
                sub_DllLangSelect_000003D8(item->m_10);
            }
        }
        return 0;
    }
}
