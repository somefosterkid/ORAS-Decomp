#ifndef HOIST_FLDSUBOBJ_H
#define HOIST_FLDSUBOBJ_H
#include "types.h"
struct FldSubObj;
// Vtable slots 0x33 (0xcc) and 0x3A (0xe8) both take (this, u8 flag).
typedef void (*FldSubObjFlagFn)(FldSubObj *self, u8 flag);
struct FldSubObjVtbl {
    FldSubObjFlagFn m_slot[0x3B];
};
struct FldSubObj {
    const FldSubObjVtbl *m_vt;
};
#endif
