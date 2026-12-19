// hierbase (g6t925): primary base known only from RTTI (N3gfl4math9TransBaseINS0_22ExtendedVectorTemplateINS0_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEEEE). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 7 slots are the smallest vtable of its 7 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_N3GFL4MATH9TRANSBASEINS0_22EXTENDEDVECTORTEMPLATEINS0_33SPECIALIZEDEXTENDEDVECTORTEMPLATEIN2NN4MATH4VEC3EEEEEEE_H
#define INCLUDE_IFACE_UNK_IFACE_N3GFL4MATH9TRANSBASEINS0_22EXTENDEDVECTORTEMPLATEINS0_33SPECIALIZEDEXTENDEDVECTORTEMPLATEIN2NN4MATH4VEC3EEEEEEE_H

#include "types.h"

class Unk_iface_N3gfl4math9TransBaseINS0_22ExtendedVectorTemplateINS0_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEEEE {
public:
    virtual ~Unk_iface_N3gfl4math9TransBaseINS0_22ExtendedVectorTemplateINS0_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEEEE() {}  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2);  // slot 2
    virtual void vf3() = 0;  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
};

#endif
