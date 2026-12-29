// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003B5EBC.cpp
// file: src/main/unsorted/sub_003B5EBC__0x003B5EBC.cpp
// Class names with Unk_ or t_ and all field names are guesses.
#include "types.h"
#include "main/upstream/sub_003B5EBC_classes.h"

//! 0x003B5EBC sub_003B5EBC
extern Unk_Shared_sub_003B5EBC data_00617A6C;
extern "C" void sub_003B5F54();
extern "C" void sub_003B5EBC() {
    if (data_00617A6C.unk_0 != 0) {
        delete data_00617A6C.unk_0;
        data_00617A6C.unk_0 = 0;
    }
    if (data_00617A6C.unk_4 != 0) {
        delete data_00617A6C.unk_4;
        data_00617A6C.unk_4 = 0;
    }
    if (data_00617A6C.unk_8 != 0) {
        delete data_00617A6C.unk_8;
        data_00617A6C.unk_8 = 0;
    }
    sub_003B5F54();
}

