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
//! DllPokeList:0x000014A0 f_DllPokeList_000014A0
void f_DllPokeList_000014A0(PokeListLayoutView *self, u32 idx, Unk_main_vtable_005DE8D4 *arg) {
    void *h = sub_004C6594((u8 *)&self->m_c, 0);
    void *obj = (void *)sub_004C6588(&self->m_c);
    if (sub_004D3024(arg, 2) != 0) {
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_20);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_14);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_30);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_24);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_c);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_3c);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_54[1]);
        return;
    }
    sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_30);
    sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_3c);
    sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_50);
    sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_c);
    sub_003652DC(obj, h, data_DllPokeList_000116E8[idx].m_24);
    sub_003652DC(obj, h, data_DllPokeList_000116E8[idx].m_54[1]);
    sub_003652DC(obj, h, data_DllPokeList_000116E8[idx].m_54[2]);
    f_DllPokeList_0000998C(self, idx, arg);
}
