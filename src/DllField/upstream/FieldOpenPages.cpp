// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldOpenPages.cpp
#include "types.h"
#include "DllField/upstream/FieldOpenPages.h"
#include "DllField/upstream/FieldOpenPages_b.h"

extern const u32 data_DllField_000F1410[];

extern "C" {
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void f_DllField_00004288(void* a0, const Unk_DllField_Press* a1);
void f_DllField_000006B0(Unk_DllField_CardText* a0, u32 a1, Unk_Heap* a2);
void f_DllField_00000640(void* a0, u32 a1, const Unk_DllField_CardText* a2, u32 a3, u32 a4);
void f_DllField_000006B8(Unk_DllField_CardText* a0);
Unk_Heap* f_DllField_00000278(u32 a0);
Unk_DllField_Opened* f_DllField_00003C78(void* a0, Unk_DllField_OpenParam* a1);
Unk_DllField_Opened* f_DllField_00003CC0(void* a0, Unk_DllField_Param18* a1);
void f_DllField_000B94EC(Unk_DllField_Page18* a0);
u32 f_DllField_00003CB8(const void* a0);
u32 f_DllField_0006EF10(Unk_DllField_Page18* a0, u32 a1);
Unk_DllField_Context_FieldOpenPages* f_DllField_00001048();
void f_DllField_00002940(Unk_DllField_Context_FieldOpenPages* a0);
void f_DllField_000008A0(void* a0, u32 a1, bool a2);
void f_DllField_00003A00(void* a0, u32 a1, bool a2);
void* f_DllField_00002AA8(u32 a0, u32 a1);
void f_DllField_00001DC8(void* a0, u32 a1);
void* f_DllField_0007E840(void* a0);
void f_DllField_000970C0();
void f_DllField_00002AB0(void* a0, u32 a1, void* a2, void (*a3)(), u32 a4);
void f_DllField_00002AB8(void* a0, u16 a1, u16 a2, u16 a3, u16 a4);
void f_DllField_00002AC0(void* a0, u32 a1);
u32 f_DllField_00003680(void* a0, s32 a1);
void f_DllField_00003688(void* a0, u32 a1, u32 a2);
void f_DllField_00003690(void* a0, u32 a1, u32 a2);
void f_DllField_00000D40(void* a0, u32 a1);
u32 f_DllField_00003328(void* a0, u16 a1);
u32 f_DllField_00003330(void* a0, u32 a1);
void f_DllField_00003338(void* a0, u32 a1, u16 a2);
void f_DllField_00002430(Unk_Heap* a0, u16 a1, Unk_DllField_Items* a2);
void f_DllField_00003340(u32 a0, u16 a1, u16 a2);
void f_DllField_00004460(Unk_DllField_Run_FieldOpenPages* a0, u32 a1);
u32 f_DllField_00004468(Unk_DllField_Run_FieldOpenPages* a0);
u32 f_DllField_00004470(Unk_DllField_Run_FieldOpenPages* a0);
void f_DllField_00001410(void* a0, u32 a1, u32 a2);
Unk_DllField_CardText* f_DllField_00000290(Unk_DllField_CardText* a0, u32 a1, Unk_Heap* a2);
void f_DllField_000002B8(void* a0, u32 a1, Unk_DllField_CardText* a2);
void* f_DllField_000012A8(void* a0, u32 a1);
void f_DllField_000012B0(void* a0, const Unk_DllField_CardText* a1, s32 a2);
u8 f_DllField_00000C30(Unk_Character* a0);
void f_DllField_00004218(Unk_DllField_EyeSource* a0, Unk_Character* a1);
void f_DllField_00004220(Unk_DllField_EyeSource* a0, Unk_Character* a1);
void f_DllField_000197BC(Unk_DllField_EyeWork* a0, u8 a1, u8 a2);
u32 f_DllField_00090648(void* a0, u32 a1, Unk_Character* a2);
void f_DllField_000A7494(Unk_DllField_EyeWork* a0);
void f_DllField_00000D08(Unk_Character* a0, void* a1);
void f_DllField_00000DC0(Unk_Character* a0, void* a1);
void f_DllField_000034A8(Unk_DllField_NestInfo* a0);
void f_DllField_000033D0(Unk_DllField_NestInfo* a0);
bool f_DllField_000035E8(void* a0, u8 a1, Unk_DllField_NestInfo* a2);
void f_DllField_000035F0(Unk_DllField_Nest* a0, void* a1, const Unk_DllField_NestInfo* a2);
u32 f_DllField_00003400(Unk_DllField_Nest* a0);
void f_DllField_00003408(Unk_DllField_Nest* a0);
s32 f_DllField_00003418(Unk_DllField_Nest* a0);
}
//! DllField:0x0006F284 f_DllField_0006F284
extern "C" u32 f_DllField_0006F284(Unk_DllField_Page18* page) {
    if (f_DllField_00003CB8(page->unk_18->unk_1C->unk_0->unk_0 + 0x14F68)) {
        return f_DllField_0006EF10(page, 1) == 0 ? 0xE : 6;
    }
    Unk_DllField_Param18* param = page->unk_28;
    memset(param, 0, sizeof(Unk_DllField_Param18));
    param->unk_0 = page->unk_2C;
    param->unk_11 = true;
    param->unk_13 = true;
    param->unk_4 = f_DllField_00000278(0xED);
    param->unk_8 = f_DllField_00000278(0xEE);
    page->unk_20 = f_DllField_00003CC0(page->unk_1C, param);
    page->unk_20->vf08(page->unk_1C);
    return 5;
}

//! DllField:0x000C3CB4 f_DllField_000C3CB4
extern "C" void f_DllField_000C3CB4(Unk_DllField_OpenPage* page) {
    Unk_DllField_OpenParam* param = page->unk_28;
    memset(param, 0, sizeof(Unk_DllField_OpenParam));
    param->unk_4 = page->unk_2C;
    param->unk_8 = page->unk_60;
    param->unk_C = page->unk_64;
    param->unk_10 = 3;
    param->unk_28 = 0xAB;
    param->unk_0 = page->unk_54;
    param->unk_2C = false;
    param->unk_2D = false;
    page->unk_20 = f_DllField_00003C78(page->unk_1C, param);
    page->unk_20->vf08(page->unk_1C);
}
