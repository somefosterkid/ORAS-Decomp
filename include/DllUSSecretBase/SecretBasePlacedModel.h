#ifndef INCLUDE_DLLUSSECRETBASE_SECRETBASEPLACEDMODEL_H
#define INCLUDE_DLLUSSECRETBASE_SECRETBASEPLACEDMODEL_H
#include "types.h"
#include "Unk_DllUSSecretBase_vtable_00012494.h"
class Unk_main_vtable_005DDFFC;
// a secret base object that places a model at a position plus an offset; names unknown
// the 00012494 cell class is allocated with its own size, so the longer object is a subclass of it
struct Unk_SBPlacedModel9C : public Unk_DllUSSecretBase_vtable_00012494 {
    u8 pad_4C[0x50];
    Unk_main_vtable_005DDFFC *m_9c;
};
#endif
