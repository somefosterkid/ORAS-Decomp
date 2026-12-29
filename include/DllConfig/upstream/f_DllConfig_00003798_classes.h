#ifndef INCLUDE_DLLCONFIG_UPSTREAM_F_DLLCONFIG_00003798_CLASSES_H
#define INCLUDE_DLLCONFIG_UPSTREAM_F_DLLCONFIG_00003798_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllConfig_00003798.cpp; names are guesses
#include "types.h"

class t_DllConfig_00000590 {
public:
    t_DllConfig_00000590();
    virtual ~t_DllConfig_00000590();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();

    u8 pad_4[0x1c];
};

class t_DllConfig_00000598 {
public:
    t_DllConfig_00000598();
    virtual ~t_DllConfig_00000598();

    u8 pad_4[0x14];
};

namespace app {
namespace config {
class Process : public t_DllConfig_00000590, public t_DllConfig_00000598 {
public:
    typedef void (Process::*Step)();
    Process();
    virtual ~Process();
    void Reset();

    void* unk_38;
    u32 unk_3C;
    void* unk_40;
    u8 pad_44[0x1c];
    void* unk_60;
    void* unk_64;
    u8 unk_68;
    Step unk_6C;
    u32 unk_74;
};

struct Unk_Constants {
    u8 pad_0[0x58];
    Process::Step unk_58;
};

}
}

#endif
