// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000EA588.cpp
// file: src/main/unsorted/_ZThn8_N5field9subscreen3pmn11PMN_MapNavi6AnswerEv__DllField_0x000EA588.cpp
// Every name that is not the game's is a guess.
#include "types.h"
#include "DllField/upstream/f_DllField_000ACCF0.h"

//! DllField:0x000EA588 _ZThn8_N5field9subscreen3pmn11PMN_MapNavi6AnswerEv
extern "C" {
u32 f_DllField_00001308(void*);
u32 f_DllField_00004EA0(void*);
void f_DllField_00000330(u32, u32, u32);
}
namespace field {
namespace subscreen {
namespace pmn {
u32 PMN_MapNavi::Answer() {
    switch (f_DllField_00001308(unk_24)) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 1;
    case 3: {
        u32 answer = f_DllField_00004EA0(unk_24);
        if (answer == 3) {
            unk_4->Vf0(0xD);
        } else if (answer == 0) {
            unk_4->Vf0(0xE);
        } else if (answer == 1) {
            unk_4->Vf0(0xF);
        } else if (answer == 2) {
            unk_4->Vf0(0x10);
        } else {
            f_DllField_00000330(0, 0, 0);
            return 0;
        }
        return 1;
    }
    }
    return 0;
}

}
}
}
