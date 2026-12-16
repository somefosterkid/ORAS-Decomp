#ifndef FITWORDS_H
#define FITWORDS_H
// A block of N 32-bit words, copied as one assignment (armcc: ldm/stm). Used by tools/g6/fitfix.py (sibling) where
// a draft copied the words one by one; a named struct of the class replaces it when the layout is known.
#include "types.h"
struct FitWords2 { u32 w[2]; };
struct FitWords3 { u32 w[3]; };
struct FitWords4 { u32 w[4]; };
struct FitWords5 { u32 w[5]; };
struct FitWords6 { u32 w[6]; };
struct FitWords7 { u32 w[7]; };
struct FitWords8 { u32 w[8]; };
#endif
