// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldShortPages.cpp
#include "types.h"
#include "DllField/upstream/FieldShortPages.h"

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
Unk_DllField_Pane_FieldShortPages* f_DllField_00001300(void* a0, u32 a1);
void f_DllField_000735FC(Unk_DllField_Pane_FieldShortPages* a0, const Unk_DllField_Vec_FieldShortPages* a1);
bool f_DllField_0009B49C(void* a0);
void f_DllField_00000858(void* a0);
void f_DllField_0000D9FC(void* a0, u32 a1);
void f_DllField_000012A0(void* a0);
void f_DllField_00003B20(void* a0);
void f_DllField_00074630(void* a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00000820(void* a0);
void* f_DllField_000004F0(void* a0);
bool f_DllField_00001990(void* a0, u32* a1);
bool f_DllField_00003B38(void* a0, u32* a1);
void* f_DllField_00003D40();
void f_DllField_00003D48(void* a0, void* a1);
}
//! DllField:0x000708C4 f_DllField_000708C4
extern "C" void f_DllField_000708C4(u8* owner, Unk_DllField_Released_FieldShortPages** part) {
    if (*part != 0) {
        (*part)->vf14(*reinterpret_cast<void**>(owner + 0x1C));
        void* memory = reinterpret_cast<void**>(*part)[4];
        if (*part != 0) {
            delete *part;
        }
        if (memory != 0) {
            f_DllField_00003D48(f_DllField_00003D40(), memory);
        }
        *part = 0;
    }
}
