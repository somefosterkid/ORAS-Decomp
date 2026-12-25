//! 0x003BA26C _ZN16TextStreamFormatC1Ev
#include "types.h"
#include "main/TextStreamFormat.h"

// the game has no call to the base constructor here: only its vtable store
inline Unk_main_vtable_005DEA20::Unk_main_vtable_005DEA20() {}

TextStreamFormat::TextStreamFormat() : m_delimiters(Unk_main_vtable_005DE994(" \t\r\n")) {}
