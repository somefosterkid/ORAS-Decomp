#ifndef MAIN_UNK_MAIN_VTABLE_005DEB68_H
#define MAIN_UNK_MAIN_VTABLE_005DEB68_H

#include "types.h"

// The names are guesses; the vtable at +0 and the layout are the game's.
class Unk_main_Tag005DE818 {
public:
    virtual void vf0();
};

class Unk_main_vtable_005DEB68 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual bool IsTag(const Unk_main_Tag005DE818* tag);
    virtual const Unk_main_Tag005DE818* GetTag();
    static inline Unk_main_Tag005DE818* Tag() {
        static Unk_main_Tag005DE818 s_tag;
        return &s_tag;
    }
};

#endif
