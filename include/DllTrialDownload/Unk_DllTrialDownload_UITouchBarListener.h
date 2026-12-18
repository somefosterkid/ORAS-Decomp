// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLTRIALDOWNLOAD_UITOUCHBARLISTENER_H
#define UNK_DLLTRIALDOWNLOAD_UITOUCHBARLISTENER_H

#include "types.h"

// RTTI: UITouchBarListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_DllTrialDownload_UITouchBarListener {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
};

#endif
