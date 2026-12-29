//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00060774.cpp
// file: src/main/unsorted/f_DllField_00060774__DllField_0x00060774.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_00060774.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! DllField:0x00060774 f_DllField_00060774
struct Unk_Character;
struct Unk_Holder;
extern "C" {
Unk_DllField_Context_f_DllField_00060774* f_DllField_00001048();
void f_DllField_0001DC74(void* map, void* save, u32 id, u8 kind, u32 value);
}
extern "C" u32 f_DllField_00060774(void* script, const Unk_DllField_Args_f_DllField_00060774* args) {
    u32 id = args->unk_4;
    u8 kind = args->unk_8;
    u32 value = args->unk_C;
    Unk_DllField_Context_f_DllField_00060774* context = f_DllField_00001048();
    void** save = context->Save();
    Unk_DllField_Level* level = context->Level();
    Unk_DllField_FieldMap_f_DllField_00060774* field = level->Field();
    void* map = field->Map();
    f_DllField_0001DC74(map, *save, id, kind, value);
    return 0;
}
