//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldParts.cpp
#include "Vec3.h"
#include "DllField/FieldSlotTable.h"
#include "DllField/upstream/EventPlayer.h"
#include "DllField/FieldCmdMove_00081394.h"
#include "DllField/upstream/FieldEvent.h"
#include "DllField/upstream/FieldParts.h"

// Small functions of the parts that stand between the field and its characters.
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.

class Unk_Character;

struct Unk_Unit;
struct Unk_Archive;

struct Unk_Heap;

struct Unk_ScriptRunner;

struct Unk_DllField_EffectPool;

extern Unk_DllField_Object* data_DllField_00000720[0x3F];
extern Unk_DllField_Object* data_DllField_0000081C[0x18];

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
void* f_DllField_00080314(Unk_DllField_EffectPool* self, u32 kind, u32* index, u32 a3);
void f_DllField_000808A4(Unk_DllField_ModelManager* self, Unk_DllField_Slot_FieldParts* slot);
Unk_DllField_ModelInfo* f_DllField_00081040(Unk_DllField_ModelManager* self, u32 id);
void f_DllField_00083DFC(Unk_DllField_Model* model, void* a1);
Unk_DllField_Motion* f_DllField_000842B8(void* memory);
void f_DllField_00087F80(Unk_DllField_Look* self, s32 a1);
void f_DllField_0008F0B4(const void* a0, Vec3* out);

//! DllField:0x000477E8 f_DllField_000477E8
extern "C" void f_DllField_000477E8(Unk_DllField_EffectPool* self) {
    for (u32 i = 0; i < self->m_count; i++) {
        if (self->m_effects[i].unk_0 != 0) {
            self->m_effects[i].Update();
        }
    }
}
