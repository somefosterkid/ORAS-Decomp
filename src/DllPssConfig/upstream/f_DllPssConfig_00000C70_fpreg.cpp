//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPssConfig/unsorted/f_DllPssConfig_00000C70.cpp
// file: src/main/unsorted/f_DllPssConfig_00000C70__DllPssConfig_0x00000C70.cpp
// Puts the texts of the rows of a page into its layout and checks that each was found (names are guesses).
#include "types.h"
#include "DllField/upstream/f_DllField_00014A40_classes.h"

//! DllPssConfig:0x00000C70 f_DllPssConfig_00000C70
extern "C" {
void* f_DllPssConfig_000002D8(void* view, u32 screen);
u32 f_DllPssConfig_000002E0(void* list, u32 id, u32 kind, u32 group, u32 file, u32 text);
void f_DllPssConfig_000002E8(u32, u32, u32);
extern const Unk_TextRow data_DllPssConfig_00002000[];
extern const u32 data_DllPssConfig_00002140[];
}
extern "C" void f_DllPssConfig_00000C70(void* view) {
    void* list = f_DllPssConfig_000002D8(view, 0);
    u32 first = 0;
    u32 second = 0;
    u32 third = 0;
    u32 fourth = 0;
    u32 fifth = 0;
    for (u32 i = 0; i < 10; i++) {
        u32 text = data_DllPssConfig_00002000[i].text;
        first += f_DllPssConfig_000002E0(list, i + 6, 3, 1, data_DllPssConfig_00002140[i], text);
        second += f_DllPssConfig_000002E0(list, i + 16, 1, 1, data_DllPssConfig_00002140[i], text);
        third += f_DllPssConfig_000002E0(list, i + 26, 4, 1, data_DllPssConfig_00002140[i], text);
        fourth += f_DllPssConfig_000002E0(list, i + 36, 0, 1, data_DllPssConfig_00002140[i], text);
        fifth += f_DllPssConfig_000002E0(list, i + 46, 2, 1, data_DllPssConfig_00002140[i], text);
    }
    if (!(first == 10 && second == 10 && third == 10 && fourth == 10 && fifth == 10)) {
        f_DllPssConfig_000002E8(0, 0, 0);
    }
}

