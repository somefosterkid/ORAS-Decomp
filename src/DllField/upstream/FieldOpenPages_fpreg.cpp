//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldOpenPages.cpp
#include "types.h"
#include "DllBattle/Btl_TargetSelect.h"
#include "DllField/upstream/FieldOpenPages.h"

// Pages that open an app and wait for it, and the parts they show.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Heap;
class Unk_Character;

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

static inline void WriteLine(Unk_DllField_LampWork* work, u32 place, u32 line) {
    Unk_DllField_CardText text;
    f_DllField_00000290(&text, 0x80, work->unk_4);
    f_DllField_000002B8(work->unk_34, line, &text);
    f_DllField_000012B0(f_DllField_000012A8(work->unk_28, place), &text, -1);
    f_DllField_000006B8(&text);
}

//! DllField:0x00068BD0 f_DllField_00068BD0
extern "C" void f_DllField_00068BD0(Unk_DllField_LampWork* work, u32 kind) {
    switch (kind) {
    case 0:
        WriteLine(work, 0x124, 3);
        break;
    case 1:
        WriteLine(work, 0x124, 4);
        break;
    }
}
