// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldCounterPages.cpp
#include "types.h"
#include "DllField/upstream/FieldCounterPages.h"

extern Unk_DllField_NamedList* data_DllField_00142288;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000005C8(void* a0);
void f_DllField_00003D88(Unk_DllField_Freed2* a0);
void f_DllField_00003A88(void* a0, u32 a1);
void f_DllField_00003D90();
void f_DllField_00071008(void* a0, u32 a1);
void f_DllField_00070FB4(void* a0);
void f_DllField_00003D98(void* a0, u32 a1);
void f_DllField_00003DA0(void* a0, Unk_DllField_Game_FieldCounterPages* a1);
void f_DllField_00003DA8(void* a0, u32 a1, u32 a2);
void f_DllField_00003AF0(void* a0, u32 a1);
void f_DllField_00003DB0(void* a0);
void f_DllField_00003DB8(void* a0);
void* f_DllField_000001F8(u32 a0, Unk_Heap* a1);
void f_DllField_00000240(void* a0);
Unk_Heap* f_DllField_00000278(u32 a0);
Unk_DllField_Freed2* f_DllField_00000FF0(void* a0, Unk_Heap* a1);
void f_DllField_00000FF8(void* a0, u32 a1, u32 a2, Unk_DllField_Freed2* a3, u32* a4);
void f_DllField_00001000(Unk_DllField_Freed2* a0);
u32 f_DllField_0008B968(Unk_DllField_Drawer* a0, Unk_DllField_Freed2* a1, u32 a2, u32 a3);
void f_DllField_00001008(void* a0, Unk_DllField_Freed2* a1);
void f_DllField_00001010(void* a0);
void f_DllField_00001018(void* a0, Unk_DllField_Freed2* a1);
void f_DllField_00001020(void* a0, u32 a1, u32 a2, Unk_DllField_Freed2* a3, u32* a4);
void f_DllField_00001028(void* a0, u32 a1, Unk_DllField_Freed2* a2);
void f_DllField_00001030(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_00000B40(Unk_DllField_Freed2* a0);
void f_DllField_00001038(Unk_DllField_Freed2* a0);
u32 f_DllField_00001040(Unk_DllField_Freed2* a0);
Unk_DllField_Opened_FieldCounterPages* f_DllField_00003CC0(void* a0, Unk_DllField_Param18_FieldCounterPages* a1);
void f_DllField_00000D98(Unk_Character* a0, void* a1);
s32 f_DllField_000018E8(Unk_DllField_Mover_FieldCounterPages* a0);
void f_DllField_000022E8(Unk_Script* a0, s32 a1, s32** a2);
Unk_DllField_Freed_FieldCounterPages* f_DllField_00002B20(void* a0, Unk_Heap* a1);
void f_DllField_00002B28(Unk_DllField_Freed_FieldCounterPages* a0, void* a1);
void f_DllField_000708C4(Unk_DllField_Page18_FieldCounterPages* a0, void* a1);
bool f_DllField_000051E8(void* a0);
long long f_DllField_000051F0(void* a0);
void f_DllField_000051F8(void* a0, long long a1);
u32 f_DllField_00000908(void* a0);
u32 f_DllField_00000748(void* a0);
u32 f_DllField_00000740(void* a0);
void* f_DllField_00000228(Unk_DllField_Sender* a0);
u32 f_DllField_00000910(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
}
//! DllField:0x000607F0 f_DllField_000607F0
extern "C" s32 f_DllField_000607F0(Unk_Script* script, const s32* args) {
    s32* result;
    f_DllField_000022E8(script, args[1], &result);
    *result = 0;
    Unk_Heap* heap = f_DllField_00000278(8);
    void* buffer = f_DllField_000001F8(0xE058, heap);
    void* memory = f_DllField_000001F8(0xC, heap);
    Unk_DllField_Freed_FieldCounterPages* save = memory != 0 ? f_DllField_00002B20(memory, heap) : 0;
    f_DllField_00002B28(save, buffer);
    if (save->unk_8) {
        *result = 1;
    }
    if (buffer != 0) {
        f_DllField_00000240(buffer);
    }
    delete save;
    return 0;
}

//! DllField:0x000B6558 f_DllField_000B6558
extern "C" void f_DllField_000B6558(Unk_DllField_Page18_FieldCounterPages* page, bool fresh) {
    u8* place = page->unk_18->unk_1C->unk_0->m_129A0;
    f_DllField_000708C4(page, &page->unk_20);
    Unk_DllField_Param18_FieldCounterPages* param = page->unk_28;
    memset(param, 0, sizeof(Unk_DllField_Param18_FieldCounterPages));
    param->unk_0 = page->unk_2C;
    param->unk_11 = true;
    param->unk_13 = true;
    param->unk_12 = fresh;
    param->unk_4 = f_DllField_00000278(0xED);
    param->unk_8 = f_DllField_00000278(0xEE);
    page->unk_20 = f_DllField_00003CC0(page->unk_1C, param);
    page->unk_20->vf08(page->unk_1C);
    if (fresh && !f_DllField_000051E8(place)) {
        f_DllField_000051F8(place, f_DllField_000051F0(page->unk_48));
    }
    page->unk_39 = 5;
    page->unk_55 = !fresh;
}
