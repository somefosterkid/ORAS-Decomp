// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/f_DllStatus_0000E538.cpp
#include "DllStatus/upstream/f_DllStatus_0000E538.h"
#include "DllStatus/upstream/f_DllStatus_0000E538_classes.h"

template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllStatus:0x0000E538 f_DllStatus_0000E538
extern "C" {
extern Unk_StatusParts data_DllStatus_00015530;
extern u32 data_DllStatus_00000000;
void f_DllStatus_00000C10();
void f_DllStatus_00000C30();
void f_DllStatus_00000C38(void*);
void f_DllStatus_00000C40(void*);
}
static void Release(Unk_StatusParts* parts) {
    SafeDelete(parts->unk_2C);
    SafeDelete(parts->unk_28);
    SafeDelete(parts->unk_24);
    SafeDelete(parts->unk_20);
    SafeDelete(parts->unk_C);
    SafeDelete(parts->unk_1C);
    SafeDelete(parts->unk_18);
    SafeDelete(parts->unk_14);
    SafeDelete(parts->unk_10);
    SafeDelete(parts->unk_8);
    SafeDelete(parts->unk_4);
    f_DllStatus_00000C30();
    f_DllStatus_00000C38(parts->unk_0);
}

extern "C" void f_DllStatus_0000E538() {
    f_DllStatus_00000C10();
    Release(&data_DllStatus_00015530);
    f_DllStatus_00000C40(&data_DllStatus_00000000);
}

