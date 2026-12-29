// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldParts.cpp
#include "Vec3.h"
#include "DllField/upstream/FieldParts.h"
#include "DllField/upstream/FieldParts_b.h"

struct Unk_DllField_EffectPool;

extern Unk_DllField_Object* data_DllField_00000720[0x3F];
extern Unk_DllField_Object* data_DllField_0000081C[0x18];

void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u8 f_DllField_00000C30(Unk_Character* character);
bool f_DllField_00001330(Unk_Unit* unit);
void f_DllField_00001768(void* a0, u32 a1);
bool f_DllField_000017B8(Unk_Unit* unit);
void f_DllField_00001D48(Unk_Character* character, u32 a1);
void f_DllField_00001D68(Unk_Character* character, u32 a1);
void f_DllField_00001EA0(Unk_DllField_Motion* motion, void* a1, Unk_Heap* heap, void* a3, u32 a4);
void f_DllField_00002038(Unk_Archive* archive, u32 id);
void f_DllField_00038D5C(Unk_DllField_Model* model, void* a1);
void f_DllField_00039258(Unk_DllField_Model* model);
void f_DllField_0003B7B4(Unk_DllField_Model* model);
s32 f_DllField_0004B630(Unk_ScriptRunner* self, u32 a1, u32 a2, u32 a3, u32 a4);
void* f_DllField_00080314(Unk_DllField_EffectPool* self, u32 kind, u32* index, u32 a3);
void f_DllField_000808A4(Unk_DllField_ModelManager* self, Unk_DllField_Slot_FieldParts* slot);
Unk_DllField_ModelInfo* f_DllField_00081040(Unk_DllField_ModelManager* self, u32 id);
void f_DllField_00083DFC(Unk_DllField_Model* model, void* a1);
Unk_DllField_Motion* f_DllField_000842B8(void* memory);
void f_DllField_00087F80(Unk_DllField_Look* self, s32 a1);
void f_DllField_0008F0B4(const void* a0, Vec3* out);
//! DllField:0x00044F7C f_DllField_00044F7C
extern "C" void f_DllField_00044F7C() {
    for (u32 i = 0; i < 0x3F; i++) {
        if (data_DllField_00000720[i] != 0) {
            delete data_DllField_00000720[i];
            data_DllField_00000720[i] = 0;
        }
    }
    for (u32 i = 0; i < 0x18; i++) {
        if (data_DllField_0000081C[i] != 0) {
            delete data_DllField_0000081C[i];
            data_DllField_0000081C[i] = 0;
        }
    }
}
