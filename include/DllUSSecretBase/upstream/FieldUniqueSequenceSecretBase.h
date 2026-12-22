#ifndef INCLUDE_DLLUSSECRETBASE_UPSTREAM_FIELDUNIQUESEQUENCESECRETBASE_H
#define INCLUDE_DLLUSSECRETBASE_UPSTREAM_FIELDUNIQUESEQUENCESECRETBASE_H

// from lovinitvernon/oras-decomp (CC0), src/DllUSSecretBase/field/FieldUniqueSequenceSecretBase.cpp: the classes of that file; names are guesses
#include "types.h"

struct t_DllUSSecretBase_00000278 { ~t_DllUSSecretBase_00000278(); };  // a member type known by its destructor
struct t_DllUSSecretBase_00000818 { ~t_DllUSSecretBase_00000818(); };  // a member type known by its destructor

namespace field {
class FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequence() {}
};

class FieldUniqueSequenceSecretBase : public ::field::FieldUniqueSequence {
public:
    u8 pad_4[32];
    t_DllUSSecretBase_00000278 m_24;  // a guess: its type from the destructor
    u8 pad_25[51];
    t_DllUSSecretBase_00000818 m_58;  // a guess: its type from the destructor
    virtual ~FieldUniqueSequenceSecretBase();
};

#endif
