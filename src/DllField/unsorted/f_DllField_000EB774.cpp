#include "types.h"

// Static initializer for .bss 4-float color/vector
#include "Unk_BssVec4f.h"

extern Unk_BssVec4f data_DllField_00000A28;

//! DllField:0x000EB774 f_DllField_000EB774
void f_DllField_000EB774() {
    data_DllField_00000A28.Set(0.7f, 0.7f, 1.0f, 1.0f);
}
