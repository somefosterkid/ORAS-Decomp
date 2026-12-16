#include "types.h"

// Static initializer for .bss 4-float color/vector
#include "Unk_BssVec4f.h"

extern Unk_BssVec4f data_DllBackGround_00000000;

//! DllBackGround:0x00004640 f_DllBackGround_00004640
void f_DllBackGround_00004640() {
    data_DllBackGround_00000000.Set(0.7f, 0.7f, 1.0f, 1.0f);
}
