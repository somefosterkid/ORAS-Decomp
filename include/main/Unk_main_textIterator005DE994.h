#ifndef MAIN_UNK_MAIN_TEXTITERATOR005DE994_H
#define MAIN_UNK_MAIN_TEXTITERATOR005DE994_H
#include "types.h"
#include "Unk_main_vtable_005DE994.h"
// A position in a text of vtable 005DE994: the string and the character index.
struct Unk_main_textIterator005DE994 {
    const Unk_main_vtable_005DE994 *m_string;
    s32 m_index;
    Unk_main_textIterator005DE994(const Unk_main_vtable_005DE994 *string, s32 index) : m_string(string), m_index(index) {}
    bool operator!=(const Unk_main_textIterator005DE994 &other) const {
        return !(m_string == other.m_string && m_index == other.m_index);
    }
    void operator++() { ++m_index; }
};
#endif
