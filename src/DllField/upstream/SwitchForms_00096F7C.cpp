// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/SwitchForms_00096F7C.cpp
#include "types.h"
#include "DllField/upstream/SwitchForms_00096F7C.h"

extern "C" {
void* f_DllField_00001048();
Unk_DllField_MapWork* f_DllField_000013E0(void*);
void f_DllField_000028A0(void*, u16, u16);
void f_DllField_00002CA8(Unk_DllField_MapWriter*, void*);
void f_DllField_00002CB8(Unk_DllField_MapWriter*, Unk_DllField_MapItem*);
void f_DllField_00002CC8(Unk_DllField_MapWriter*, Unk_DllField_MapItem*);
void f_DllField_00002CD8(Unk_DllField_MapWriter*, Unk_DllField_MapItem*);
void f_DllField_00002CE8(Unk_DllField_MapWriter*, Unk_DllField_MapItem*);
void f_DllField_00002CF8(Unk_DllField_MapWriter*, Unk_DllField_MapItem*);
void f_DllField_00002D08(Unk_DllField_MapWriter*, Unk_DllField_MapItem*);
void f_DllField_00002D10(Unk_DllField_MapWriter*);
}

static inline void Close(Unk_DllField_MapRecord* record) {
    if (record->unk_14 != 0) {
        delete record->unk_14;
        record->unk_14 = 0;
    }
}
//! DllField:0x00096F7C f_DllField_00096F7C
extern "C" void f_DllField_00096F7C(Unk_DllField_MapEvent* event, Unk_DllField_MapScene* scene) {
    void* state = f_DllField_000013E0(f_DllField_00001048())->unk_90;
    Unk_DllField_MapRecord* record = event->unk_4;
    f_DllField_000028A0(state, event->unk_C, record->unk_1C);
    if (record->unk_1C == 0) {
        Close(record);
        return;
    }
    Unk_DllField_MapWriter writer;
    f_DllField_00002CA8(&writer, &(*scene->unk_1C)->unk_20400);
    switch (record->unk_8) {
    case 0:
        f_DllField_00002CB8(&writer, record->unk_14);
        break;
    case 1:
        f_DllField_00002CC8(&writer, record->unk_14);
        break;
    case 2:
        f_DllField_00002CD8(&writer, record->unk_14);
        break;
    case 3:
        f_DllField_00002CE8(&writer, record->unk_14);
        break;
    case 4:
        f_DllField_00002CF8(&writer, record->unk_14);
        break;
    case 5:
        f_DllField_00002D08(&writer, record->unk_14);
        break;
    }
    Close(record);
    f_DllField_00002D10(&writer);
}
