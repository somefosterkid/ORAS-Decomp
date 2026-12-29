//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000E1C38.cpp
#include "DllField/upstream/f_DllField_000E1C38.h"
#include "DllField/upstream/f_DllField_000E1C38_classes.h"

//! DllField:0x000E1C38 f_DllField_000E1C38
extern "C" void* f_DllField_000E5DC8(Unk_MimicField* field);
extern "C" void* f_DllField_000E5E14(Unk_MimicField* field);
extern "C" void* f_DllField_00000B20(void* people, u32 id);
extern "C" void* f_DllField_00000B10(void* people, u32 id);
extern "C" u32 f_DllField_00066028(void* a0, void* a1, void* a2, u8* keys);
extern "C" bool f_DllField_00000DF0(Unk_MimicPerson* person);
extern "C" u32 f_DllField_00000C30(Unk_MimicPerson* person);
extern "C" void f_DllField_00001380(Unk_MimicPerson* person, u32 command, u32 direction);
extern "C" bool f_DllField_00000DF8(Unk_MimicPerson* person, u32 direction, u32 a2);
static bool Press(u8* keys, u32 opposite, u32 key) {
    if (keys[opposite] == 1) {
        keys[opposite] = 0;
    } else if (keys[key] == 1) {
        return false;
    } else {
        keys[key] = 1;
    }
    return true;
}

extern "C" void f_DllField_000E1C38(void*, void* memory) {
    Unk_MimicWork* work = static_cast<Unk_MimicWork*>(memory);
    Unk_MimicPerson* person = work->m_person;
    Unk_MimicField* field = person->m_holder->m_field;
    f_DllField_000E5DC8(field);
    void* first = f_DllField_00000B20(f_DllField_000E5E14(field), 0);
    void* second = f_DllField_00000B10(f_DllField_000E5E14(field), 0);
    u8* keys = work->m_keys;
    u32 direction;
    switch (f_DllField_00066028(first, second, f_DllField_000E5DC8(field), keys)) {
    case 2:
        if (!Press(keys, 3, 2)) {
            f_DllField_00001380(person, 1, f_DllField_00000C30(person));
            return;
        }
        direction = 1;
        break;
    case 3:
        if (!Press(keys, 2, 3)) {
            f_DllField_00001380(person, 1, f_DllField_00000C30(person));
            return;
        }
        direction = 0;
        break;
    case 0:
        if (!Press(keys, 1, 0)) {
            f_DllField_00001380(person, 1, f_DllField_00000C30(person));
            return;
        }
        direction = 3;
        break;
    case 1:
        if (!Press(keys, 0, 1)) {
            f_DllField_00001380(person, 1, f_DllField_00000C30(person));
            return;
        }
        direction = 2;
        break;
    default:
        if (f_DllField_00000DF0(person)) {
            f_DllField_00001380(person, 1, f_DllField_00000C30(person));
        }
        return;
    }
    if (f_DllField_00000DF8(person, direction, 0)) {
        f_DllField_00001380(person, 1, direction);
    } else {
        f_DllField_00001380(person, 0x13, direction);
    }
}

