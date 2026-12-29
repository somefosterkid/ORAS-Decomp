// from lovinitvernon/oras-decomp (CC0), src/DllConfig/unsorted/f_DllConfig_00003798.cpp
// file: src/main/unsorted/_ZN3app6config7ProcessC1Ev__DllConfig_0x00003798.cpp
// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.
#include "types.h"
#include "DllConfig/upstream/f_DllConfig_00003798_classes.h"

//! DllConfig:0x00003798 _ZN3app6config7ProcessC1Ev
namespace app {
namespace config {
extern const Unk_Constants data_DllConfig_00004000;
inline void Process::Reset() {
    unk_38 = 0;
    unk_40 = 0;
    unk_60 = 0;
    unk_64 = 0;
    unk_68 = 0;
}

Process::Process() {
    Reset();
    unk_6C = data_DllConfig_00004000.unk_58;
    unk_74 = 0;
}

}
}
