// the two mounter classes' constructors inline this base constructor
#ifndef UNK_MAIN_VTABLE_005DF900_H
#define UNK_MAIN_VTABLE_005DF900_H

class Unk_main_vtable_005DF900 {
public:
    // inline only for the mounter class derived from this one; its own C1 is emitted out of line elsewhere
#ifdef UNK_MAIN_005DF900_CTOR_INLINE
    Unk_main_vtable_005DF900() {}
#else
    Unk_main_vtable_005DF900();
#endif
    virtual ~Unk_main_vtable_005DF900();
};

#endif
