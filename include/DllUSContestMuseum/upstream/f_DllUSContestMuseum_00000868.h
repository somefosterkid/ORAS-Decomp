#ifndef INCLUDE_DLLUSCONTESTMUSEUM_UPSTREAM_F_DLLUSCONTESTMUSEUM_00000868_H
#define INCLUDE_DLLUSCONTESTMUSEUM_UPSTREAM_F_DLLUSCONTESTMUSEUM_00000868_H

// from lovinitvernon/oras-decomp (CC0), src/DllUSContestMuseum/unsorted/f_DllUSContestMuseum_00000868.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN5field32FieldUniqueSequenceContestMuseumD1Ev.cpp
#include "types.h"

// The destructor of field::FieldUniqueSequenceContestMuseum: deletes the object at +0x48 and the 15
// buffers at +0xC. Member types and names are guesses.

class Unk_DllUSContestMuseum_USContestMuseumPart_f_DllUSContestMuseum_00000868 {
public:
    virtual ~Unk_DllUSContestMuseum_USContestMuseumPart_f_DllUSContestMuseum_00000868();
};

namespace field {
class FieldUniqueSequence_f_DllUSContestMuseum_00000868 {
public:
    virtual ~FieldUniqueSequence_f_DllUSContestMuseum_00000868() {}
};

class FieldUniqueSequenceContestMuseum : public FieldUniqueSequence_f_DllUSContestMuseum_00000868 {
public:
    virtual ~FieldUniqueSequenceContestMuseum();

    u8 pad_4[8];
    u8* m_buffers[15];
    Unk_DllUSContestMuseum_USContestMuseumPart_f_DllUSContestMuseum_00000868* m_part;
};


#endif
