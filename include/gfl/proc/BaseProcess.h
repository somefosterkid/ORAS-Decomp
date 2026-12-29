#ifndef GFL_PROC_BASEPROCESS_H
#define GFL_PROC_BASEPROCESS_H

// gfl::proc::BaseProcess is an RTTI name; the other names here are guesses.
#include "types.h"

extern "C" void sub_00139DA4(void *allocation);

namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (unk_14 != 0) {
            sub_00139DA4(unk_14);
            unk_14 = 0;
        }
    }
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x10];
    void* unk_14;
    u32 unk_18;
    u32 unk_1C;
};
}
}

#endif
