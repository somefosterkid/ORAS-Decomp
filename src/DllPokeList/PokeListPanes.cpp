//@flags: fpreg
#include "types.h"
#include "DllPokeList/PokeListLayoutView.h"
#include "main/Unk_003B62C8.h"
#include "Unk_main_small_00353EDC.h"

extern PokeListPaneRow data_DllPokeList_000116E8[];
u32 sub_004C6594(u8 *a0, u32 a1);
u32 sub_004C6588(Unk_sub_004C6588_Arg0 *a0);
#include "main/Unk_sub_004D3094_Arg0.h"
u16 sub_004D3094(Unk_sub_004D3094_Arg0 *a0);
void f_DllPokeList_0000998C(PokeListLayoutView *self, u32 a, Unk_main_vtable_005DE8D4 *b);

//! DllPokeList:0x00000FD0 f_DllPokeList_00000FD0
void f_DllPokeList_00000FD0(PokeListLayoutView *self, u32 idx, Unk_main_vtable_005DE8D4 *arg) {
    void *h = (void *)sub_004C6594((u8 *)&self->m_c, 0);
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
    u32 v = sub_004D3094((Unk_sub_004D3094_Arg0 *)arg) != 0 ? 1 : 0;
    sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_30);
    sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_3c);
    sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_50);
    sub_003654DC(obj, h, data_DllPokeList_000116E8[idx].m_c, v);
    f_DllPokeList_0000998C(self, idx, arg);
}

//! DllPokeList:0x000010F0 f_DllPokeList_000010F0
void f_DllPokeList_000010F0(PokeListLayoutView *self, u32 idx, Unk_main_vtable_005DE8D4 *arg) {
    void *h = (void *)sub_004C6594((u8 *)&self->m_c, 0);
    void *obj = (void *)sub_004C6588(&self->m_c);
    if (sub_004D3024(arg, 2) != 0) {
        sub_003652DC(obj, h, data_DllPokeList_000116E8[idx].m_50);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_20);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_24);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_30);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_3c);
        sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_c);
        f_DllPokeList_0000998C(self, idx, arg);
        return;
    }
    sub_003652DC(obj, h, data_DllPokeList_000116E8[idx].m_50);
    sub_003652DC(obj, h, data_DllPokeList_000116E8[idx].m_24);
    sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_30);
    sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_3c);
    sub_00365424(obj, h, data_DllPokeList_000116E8[idx].m_c);
    f_DllPokeList_0000998C(self, idx, arg);
}
