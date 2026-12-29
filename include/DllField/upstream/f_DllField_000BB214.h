#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000BB214_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000BB214_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000BB214.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_000BB214__DllField_0x000BB214.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_000E9BFC.h"

// Ends of the player search screen's jobs. Class names are the game's; every field, small struct and
// method name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Person;

struct Unk_DllField_Closed_f_DllField_000BB214 {
    virtual ~Unk_DllField_Closed_f_DllField_000BB214();
};

class t_DllField_00000828_f_DllField_000BB214 {
public:
    ~t_DllField_00000828_f_DllField_000BB214();

    u32 unk_0[4];
};

struct Unk_DllField_Flags_f_DllField_000BB214 {
    u8 pad_0[0x54];
    u8 unk_54;
};

struct Unk_DllField_Work_f_DllField_000BB214 {
    u8 pad_0[0x40];
    void* unk_40;
};

extern "C" {
}

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {


class PssSubProcMatchingLib_f_DllField_000BB214 {
public:
    virtual void Lib0();
    virtual void Lib1();

    u8 pad_4[0x14];
};

}
}
}
}

#endif
