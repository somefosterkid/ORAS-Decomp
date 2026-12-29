//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWaySteps.cpp
#include "types.h"
#include "DllField/upstream/FieldWaySteps.h"

// Steps along a way, questions about the save, text rows and buffers of the map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Heap;
class Unk_Character;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
Unk_DllField_CardText_FieldWaySteps* f_DllField_00000290(Unk_DllField_CardText_FieldWaySteps* a0, u32 a1, Unk_Heap* a2);
void f_DllField_000002B8(void* a0, u32 a1, Unk_DllField_CardText_FieldWaySteps* a2);
void f_DllField_00001238(void* a0, Unk_DllField_CardText_FieldWaySteps* a1, const Unk_DllField_CardText_FieldWaySteps* a2);
void f_DllField_000006B8(Unk_DllField_CardText_FieldWaySteps* a0);
void* f_DllField_000012A8(void* a0, u32 a1);
void f_DllField_000012B0(void* a0, const Unk_DllField_CardText_FieldWaySteps* a1, s32 a2);
Unk_DllField_Context_FieldWaySteps* f_DllField_00001048();
void* f_DllField_0007E840(void* a0);
Unk_DllField_FadePage* f_DllField_00002BF0(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00002AC0(void* a0, u32 a1);
void f_DllField_00003560(void* a0, void* a1);
void f_DllField_00002940(Unk_DllField_Context_FieldWaySteps* a0);
Unk_Heap* f_DllField_00000C18(void* a0);
void* f_DllField_000001F8(u32 a0, Unk_Heap* a1);
void* f_DllField_000339DC(void* a0, Unk_Heap* a1);
void f_DllField_00000C28(void* a0, void* a1);
void f_DllField_00033808(void* a0, Unk_DllField_FieldMap_FieldWaySteps* a1, u16 a2, bool a3);
void f_DllField_00003508(Unk_DllField_Nest_FieldWaySteps* a0, void* a1, u32 a2);
u32 f_DllField_00003400(Unk_DllField_Nest_FieldWaySteps* a0);
void f_DllField_00003408(Unk_DllField_Nest_FieldWaySteps* a0);
s32 f_DllField_00003568(Unk_DllField_Nest_FieldWaySteps* a0, u8 a1);
s32 f_DllField_00003640(Unk_DllField_Nest_FieldWaySteps* a0, u16 a1);
u32 f_DllField_00003588(Unk_DllField_Nest_FieldWaySteps* a0, u32 a1);
void f_DllField_00003608(Unk_DllField_Nest_FieldWaySteps* a0, u32 a1, u8 a2);
void f_DllField_00003430(Unk_DllField_Nest_FieldWaySteps* a0, u8 a1, s32 a2);
void f_DllField_00003648(Unk_DllField_Nest_FieldWaySteps* a0, u16 a1, s32 a2);
void* f_DllField_00003610(Unk_DllField_Nest_FieldWaySteps* a0, u16 a1);
u16 f_DllField_00003618(void* a0);
void f_DllField_00002B60(Unk_DllField_NestText* a0);
void f_DllField_00002B68(Unk_DllField_NestText* a0, Unk_Heap* a1, u16 a2);
s32 f_DllField_00002B70(Unk_DllField_NestText* a0);
s32 f_DllField_000035D0(Unk_DllField_Save_FieldWaySteps* a0, Unk_Heap* a1, u16 a2);
Unk_Heap* f_DllField_00000278(u32 a0);
void* f_DllField_00000280(void* a0, Unk_Heap* a1);
void* f_DllField_00001B08(void* a0, Unk_Heap* a1, Unk_Heap* a2, u32 a3, void* a4, u32 a5);
u32 f_DllField_0004B818(void* a0, s32 a1);
const void* f_DllField_00000BE0(Unk_Character* a0);
void f_DllField_00004088(void* a0, const void* a1);
u8 f_DllField_00000C30(Unk_Character* a0);
Unk_DllField_Place f_DllField_00002680(u16 a0, u8 a1, const void* a2);
void f_DllField_00003F90(Unk_Character* a0, Unk_DllField_Turn* a1);
void f_DllField_000038B8(Unk_Character* a0, Unk_DllField_Turn* a1);
u32 f_DllField_00000B78(u8 a0);
void f_DllField_00000B80(Vec3_FieldWaySteps* a0, const Unk_DllField_Turn* a1, u32 a2);
u8 f_DllField_00000B88(const Vec3_FieldWaySteps* a0);
void f_DllField_0008FA40(Unk_DllField_Turn* a0, const Unk_DllField_Turn* a1);
void* f_DllField_000004A8(void* a0);
void* f_DllField_00000B20(void* a0, u32 a1);
bool f_DllField_00000310(void* a0, u32 a1, u32 a2);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_00001C48(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void* f_DllField_000005C8(void* a0);
void f_DllField_00003D80(void* a0, const Unk_DllField_Quad_FieldWaySteps* a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00003AF0(void* a0, u32 a1);
void f_DllField_00000880(void* a0);
void f_DllField_00001F78(Unk_Character* a0, Vec3_FieldWaySteps* a1);
void f_DllField_000020E8(Unk_Character* a0, Vec3_FieldWaySteps* a1, Vec3_FieldWaySteps* a2, u32 a3, Vec3_FieldWaySteps* a4, Vec3_FieldWaySteps* a5, u32 a6);
void f_DllField_00081B60(Unk_DllField_Step_FieldWaySteps* a0, Vec3_FieldWaySteps* a1, const Vec3_FieldWaySteps* a2);
void f_DllField_00001F88(Unk_Character* a0, const Vec3_FieldWaySteps* a1);
void f_DllField_00081718(Unk_DllField_Step_FieldWaySteps* a0, u32 a1, const Vec3_FieldWaySteps* a2, const Vec3_FieldWaySteps* a3, const Vec3_FieldWaySteps* a4, u32 a5);
void f_DllField_00001F00(Unk_Character* a0, u32 a1);
void f_DllField_00002138(Unk_Character* a0);
void f_DllField_0009224C(Vec3_FieldWaySteps* a0, const Vec3_FieldWaySteps* a1);
}

static inline void* AddShake(void* heaps) {
    void* memory = f_DllField_000001F8(0x30, f_DllField_00000C18(heaps));
    void* event = memory != 0 ? f_DllField_000339DC(memory, f_DllField_00000C18(heaps)) : 0;
    f_DllField_00000C28(heaps, event);
    return event;
}

//! DllField:0x0005F6BC f_DllField_0005F6BC
extern "C" s32 f_DllField_0005F6BC(Unk_DllField_Script* script, const s32* args) {
    u16 id = args[1];
    u16 kind = args[2];
    Unk_DllField_FieldMap_FieldWaySteps* map = f_DllField_00001048()->unk_C->unk_48;
    f_DllField_00033808(AddShake(map->unk_60->unk_18), map, id, kind == 2);
    return 0;
}

//! DllField:0x000DAEC0 f_DllField_000DAEC0
extern "C" bool f_DllField_000DAEC0(void* a0, Unk_DllField_ReadyWork* work) {
    if (!work->unk_C->vf44()) {
        return false;
    }
    bool first = work->unk_C->vfF4(0) != 0;
    bool second = work->unk_C->vfF4(1) != 0;
    bool third = work->unk_C->vfF4(2) != 0;
    if (first & second & third) {
        return true;
    }
    return false;
}
