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
    virtual void vf4();  // slot 4 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf6();  // slot 6 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf9();  // slot 9 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf10();  // slot 10 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf11();  // slot 11 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf12();  // slot 12 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf13();  // slot 13 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf14();  // slot 14 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf15();  // slot 15 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf16();  // slot 16 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf17();  // slot 17 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf18();  // slot 18 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf19();  // slot 19 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf20();  // slot 20 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf21();  // slot 21 (typeinfer: vtable of 22 slots in the binary)
    static inline Unk_main_Tag005DE818* Tag() {
        static Unk_main_Tag005DE818 s_tag;
        return &s_tag;
    }
};

#endif
