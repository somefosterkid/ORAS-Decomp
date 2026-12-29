//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00014A40.cpp
// file: src/main/unsorted/f_DllField_00014A40__DllField_0x00014A40.cpp
// Puts the texts of the rows of a page into its layout and checks that each was found (names are guesses).
#include "types.h"
#include "DllField/upstream/f_DllField_00014A40_classes.h"

//! DllField:0x00014A40 f_DllField_00014A40
extern "C" {
void* f_DllField_00000340(void* view, u32 screen);
u32 f_DllField_00000850(void* list, u32 id, u32 kind, u32 group, u32 file, u32 text);
void f_DllField_00000330(u32, u32, u32);
extern const Unk_TextRow data_DllField_000FCECC[];
extern const u32 data_DllField_000FCF20[];
}
extern "C" void f_DllField_00014A40(void* view) {
    void* list = f_DllField_00000340(view, 0);
    u32 first = 0;
    u32 second = 0;
    u32 third = 0;
    u32 fourth = 0;
    u32 fifth = 0;
    for (u32 i = 0; i < 3; i++) {
        u32 text = data_DllField_000FCECC[i].text;
        if (data_DllField_000FCECC[i].pane == -1) {
            first++;
            second++;
            third++;
            fourth++;
            fifth++;
        } else {
            first += f_DllField_00000850(list, i + 12, 9, 1, data_DllField_000FCF20[i], text);
            second += f_DllField_00000850(list, i + 15, 1, 1, data_DllField_000FCF20[i], text);
            third += f_DllField_00000850(list, i + 18, 15, 1, data_DllField_000FCF20[i], text);
            fourth += f_DllField_00000850(list, i + 21, 0, 1, data_DllField_000FCF20[i], text);
            fifth += f_DllField_00000850(list, i + 24, 8, 1, data_DllField_000FCF20[i], text);
        }
    }
    if (first != 3 || second != 3 || third != 3 || fourth != 3 || fifth != 3) {
        f_DllField_00000330(0, 0, 0);
    }
}

