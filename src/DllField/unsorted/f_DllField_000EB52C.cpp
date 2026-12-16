#include "types.h"

// Static initializer for .bss 4-float color/vector
#include "Unk_BssVec4f.h"

extern Unk_BssVec4f data_DllField_000008C0;

//! DllField:0x000EB52C f_DllField_000EB52C
void f_DllField_000EB52C() {
    data_DllField_000008C0.Set(0.7f, 0.7f, 1.0f, 1.0f);
}
