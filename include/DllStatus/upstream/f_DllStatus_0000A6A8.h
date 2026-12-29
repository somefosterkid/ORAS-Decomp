#ifndef INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_0000A6A8_H
#define INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_0000A6A8_H

// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/f_DllStatus_0000A6A8.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app6status7Process3Vf3EPv__DllStatus_0x0000A6A8.cpp
#include "types.h"

// Class names are the game's; the fields and method names are guesses.

extern "C" {
void f_DllStatus_00000888(void*);
}

namespace gfl {
namespace proc {
class Unk_DllStatus_BaseProcess {
public:
    virtual ~Unk_DllStatus_BaseProcess() {
        if (m_14) {
            f_DllStatus_00000888(m_14);
            m_14 = 0;
        }
    }
    virtual bool Vf2();
    virtual bool Vf3(void* a1);

    u8 pad_4[0x10];
    void* m_14;
};
}
}

template <class T>
class Unk_DllStatus_Sequence {
public:
    typedef bool (T::*Step)(void*);

    Unk_DllStatus_Sequence& operator=(const Unk_DllStatus_Sequence& from) {
        m_step = from.m_step;
        return *this;
    }

    Step m_step;
};

namespace app {
namespace status {
class Process;
}
}
static const Unk_DllStatus_Sequence<app::status::Process> none = {0};
namespace app {
namespace status {
class Process : public ::gfl::proc::Unk_DllStatus_BaseProcess {
public:
    virtual ~Process();
    virtual bool Vf3(void* a1);

    void SetStep(const Unk_DllStatus_Sequence<Process>& step) {
        m_80.m_step = step.m_step;
    }
    void Step(void* a1) {
        if (m_80.m_step != 0) {
            if ((this->*m_80.m_step)(a1)) {
                SetStep(none);
            }
        }
    }

    u8 pad_18[0x68];
    Unk_DllStatus_Sequence<Process> m_80;
};
}
}

#endif
