//! main:0x003F8454 sub_main_003F8454
#include "types.h"
#include "main/sub_main_004E3F90.h"
#include "main/sub_main_0019C728.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0014EA9C.h"

extern "C" void sub_main_003F8454(field::mmodel::MoveModelBase *model, s32 value) {
    f32 value2;
    FieldEvActor *fieldEvActor;

    fieldEvActor = sub_main_004E3F90(model);
    if (fieldEvActor != 0) {
        if (value == 0) {
            value2 = 0.0f;
        } else if (value == 1) {
            value2 = 10.0f;
        } else if (value == 2) {
            value2 = 20.0f;
        } else if (value == 3) {
            value2 = 30.0f;
        } else if (value == 4) {
            value2 = 40.0f;
        } else if (value == 5) {
            value2 = 50.0f;
        } else if (value == 6) {
            value2 = 60.0f;
        } else if (value == 7) {
            value2 = 70.0f;
        } else {
            sub_00126174(0, 0, 0);
            value2 = 0.0f;
        }
        sub_main_0019C728(fieldEvActor, value2);
    } else {
        sub_main_0014EA9C(0, 0, 0);
    }
}
