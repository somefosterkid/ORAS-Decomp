// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/SwitchTables_0006130C.cpp
#include "types.h"
#include "DllField/upstream/SwitchTables_0006130C.h"
#include "DllField/upstream/SwitchTables_0006130C_classes.h"

extern "C" {
void f_DllField_00000330(u32, u32, u32);
void f_DllField_00000420(u32, u32, u32);
Unk_DllField_BoxOwner_SwitchTables_0006130C* f_DllField_00001048();
u32 f_DllField_00001208(void*);
void f_DllField_00001210(void**, void*, u32, u32);
bool f_DllField_00001218(void**);
void f_DllField_00001250(void**);
void f_DllField_00002CA8(void**, void*);
void f_DllField_00002D10(void**);
void f_DllField_00003538(void**, u8);
void f_DllField_00003540(void**, u8);
void f_DllField_00003548(void**, u8);
void f_DllField_00003550(void**, u8);
}
//! DllField:0x0006130C f_DllField_0006130C
extern "C" u32 f_DllField_0006130C(void* object, const Unk_DllField_BoxArgs* args) {
    u8 kind = args->unk_4;
    u16 value = args->unk_8;
    Unk_DllField_BoxField_SwitchTables_0006130C* field = f_DllField_00001048()->unk_C;
    u8** save = field->unk_1C;
    if (field->unk_48->unk_1A0 == 0) {
        f_DllField_00000420(0, 0, 0);
    }
    void* data = *save + 0x20400;
    void* first;
    f_DllField_00001210(&first, data, f_DllField_00001208(data), 0);
    if (f_DllField_00001218(&first)) {
        f_DllField_00000330(0, 0, 0);
        f_DllField_00001250(&first);
        return 0;
    }
    void* second;
    f_DllField_00002CA8(&second, data);
    if (f_DllField_00001218(&second)) {
        f_DllField_00000330(0, 0, 0);
    } else {
        switch (kind) {
        case 0:
            f_DllField_00003538(&first, value);
        case 1:
            f_DllField_00003540(&first, value);
        case 2:
            f_DllField_00003548(&first, value);
        case 3:
            f_DllField_00003550(&first, value);
        case 4:
            f_DllField_00003550(&second, value);
        }
    }
    f_DllField_00002D10(&second);
    f_DllField_00001250(&first);
    return 0;
}

extern "C" {
extern const u32 data_DllField_000FAB48[];
u32 f_DllField_0006B910(void*);
void f_DllField_0006A9EC(Unk_CameraMenu*);
void f_DllField_0006C4E4(void*, u32, u32, u32);
void f_DllField_0006C890(void*, u32);
void f_DllField_0006CF10(Unk_CameraScene*, u32);
void f_DllField_0006D1EC(Unk_CameraMenu*, void*, u32, u32);
void f_DllField_0006A50C(void*);
void f_DllField_0006A67C(void*);
void f_DllField_000B2DA8(void*);
void f_DllField_000B2E80(void*);
void f_DllField_000B301C(void*);
}
