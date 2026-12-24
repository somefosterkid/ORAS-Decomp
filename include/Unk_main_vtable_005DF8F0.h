// the two mounter classes' constructors inline this base constructor
#ifndef UNK_MAIN_VTABLE_005DF8F0_H
#define UNK_MAIN_VTABLE_005DF8F0_H

class Unk_main_vtable_005DF8F0 {
public:
    // inline only for the mounter class derived from this one; its own C1 is emitted out of line elsewhere
#ifdef UNK_MAIN_005DF8F0_CTOR_INLINE
    Unk_main_vtable_005DF8F0() {}
#else
    Unk_main_vtable_005DF8F0();
#endif
    virtual ~Unk_main_vtable_005DF8F0();
};

#endif
