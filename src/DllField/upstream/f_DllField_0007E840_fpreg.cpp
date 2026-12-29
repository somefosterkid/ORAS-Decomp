//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0007E840.cpp
// file: src/main/unsorted/f_DllField_0007E840__DllField_0x0007E840.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_0007E840.h"
// All struct, member and helper names are guesses.

//! DllField:0x0007E840 f_DllField_0007E840
extern "C" {
void* f_DllField_00001048(void* manager);
void* f_DllField_00000C18(void* manager);
void* f_DllField_000001F8(u32 size, void* heap);
void f_DllField_00000C28(void* manager, void* event);
void f_DllField_00002940(void* context);
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllField_000001F8(size, heap); }
extern "C" void* f_DllField_0007E840(void* manager) {
    void* context = f_DllField_00001048(manager);
    t_DllField_00002F78* event = new (f_DllField_00000C18(manager)) t_DllField_00002F78(f_DllField_00000C18(manager));
    f_DllField_00000C28(manager, event);
    f_DllField_00002940(context);
    return event;
}
