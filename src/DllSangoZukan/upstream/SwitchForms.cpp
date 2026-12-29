// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/SwitchForms.cpp
#include "types.h"
#include "DllSangoZukan/upstream/SwitchForms.h"
//! DllSangoZukan:0x00015BB0 f_DllSangoZukan_00015BB0
extern "C" void f_DllSangoZukan_00015BB0(Unk_DllSangoZukan_ZukanStep* object) {
    object->Update();
    bool done;
    do {
        switch (object->unk_4) {
        case 1:
            done = object->Step1();
            break;
        case 2:
            done = object->Step2();
            break;
        case 3:
            done = object->Step3();
            break;
        case 4:
            done = object->Step4();
            break;
        case 5:
            done = object->Step5();
            break;
        case 6:
            done = object->Step6();
            break;
        case 7:
            done = object->Step7();
            break;
        case 8:
            done = object->Step8();
            break;
        case 9:
            done = object->Step9();
            break;
        case 10:
            done = object->Step10();
            break;
        case 11:
            done = object->Step11();
            break;
        default:
            done = object->Step0();
            break;
        }
    } while (!done);
}
