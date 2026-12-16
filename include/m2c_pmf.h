#ifndef M2C_PMF_H
#define M2C_PMF_H
// g6t339: drafter-side C++ pointer-to-member-function types. ARM C++ ABI lays a PMF out as {ptr, adj}: adj bit 0
// set = virtual (ptr is a vtable byte offset, the vtable read from this + (adj >> 1)), this passed as this + (adj >> 1).
// m2c prints that call sequence as raw loads; the drafter writes the real call (obj->*pmf)() through these types.
// A draft that lands replaces M2cPmfHost with the owning class from its shared header (Class::*).
#include "types.h"

class M2cPmfHost {
public:
    virtual ~M2cPmfHost();
};
typedef void (M2cPmfHost::*M2cPmf)();
typedef s32 (M2cPmfHost::*M2cPmfS32)();

#endif
