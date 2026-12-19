// hierbase (g6t925): primary base known only from RTTI (nw::snd::BiquadFilterCallback). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 3 slots are the smallest vtable of its 5 derived classes
// (tools/g6/fhier.py, evidence: uniform); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_NW_SND_BIQUADFILTERCALLBACK_H
#define INCLUDE_IFACE_UNK_IFACE_NW_SND_BIQUADFILTERCALLBACK_H

#include "types.h"

class Unk_iface_nw_snd_BiquadFilterCallback {
public:
    virtual ~Unk_iface_nw_snd_BiquadFilterCallback() {}  // slots 0,1
    virtual void vf2(f32 f0) = 0;  // slot 2
};

#endif
