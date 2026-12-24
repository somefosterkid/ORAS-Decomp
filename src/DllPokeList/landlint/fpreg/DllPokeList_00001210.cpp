//@flags: fpreg
#include "types.h"
#include "DllPokeList/PokeListLayoutView.h"
#include "main/Unk_003B62C8.h"
#include "Unk_main_small_00353EDC.h"
#include "Unk_DllKawaigari_Slots.h"
extern PokeListPaneRow data_DllPokeList_000116E8[];
#include "proto/sub_004C6594.h"
#include "DllPokeList/PokeListCursor.h"
void f_DllPokeList_0000998C(PokeListLayoutView *self, u32 a, Unk_main_vtable_005DE8D4 *b);
//! DllPokeList:0x00001210 f_DllPokeList_00001210
void f_DllPokeList_00001210(PokeListLayoutView *self, u32 idx, Unk_main_vtable_005DE8D4 *arg) {
    void *h = sub_004C6594((u8 *)&self->m_c, 0);
    void *obj = (void *)sub_004C6588(&self->m_c);
    if (sub_004D3024(arg, 2) != 0) {
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_20);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_14);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_30);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_24);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_c);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_3c);
        return;
    }
    sub_003652DC(obj, h, data_DllPokeList_000116E8[idx].m_30);
    sub_003652DC(obj, h, data_DllPokeList_000116E8[idx].m_24);
    sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_c);
    sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_50);
    sub_003652DC(obj, h, data_DllPokeList_000116E8[idx].m_3c);
    sub_0036526C(obj, (Unk_KgSlotSet *)h, data_DllPokeList_000116E8[idx].m_66);
    sub_0036526C(obj, (Unk_KgSlotSet *)h, data_DllPokeList_000116E8[idx].m_67);
    f_DllPokeList_0000998C(self, idx, arg);
}
