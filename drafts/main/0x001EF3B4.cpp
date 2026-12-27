//! 0x001EF3B4 sub_main_001EF3B4
#include "types.h"
#include "RemovedCall.h"
#include "Unk_main_struct_001EF3B4.h"

static bool IsLetter(u16 c) { return (u32)(c - 0x3131) < 0x33; }
static bool IsConsonant(u16 c) { return (u32)(c - 0x3131) < 30; }
static bool IsVowel(u16 c) { return (u32)(c - 0x314F) < 21; }
static bool IsSyllable(u16 c) { return (u32)(c - 0xAC00) < 0x2BA4; }
static s32 InitialOf(u16 c) { return IsConsonant(c) ? data_005F6374[c - 0x3131] : -1; }
static s32 FinalOf(u16 c) { return IsConsonant(c) ? data_005F6392[c - 0x3131] : -1; }
static s32 SyllableInitial(u16 c) { return (c - 0xAC00) / 588; }
static s32 SyllableVowel(u16 c) { return (c - 0xAC00) / 28 - ((c - 0xAC00) / 588) * 21; }
static s32 SyllableFinal(u16 c) { return (c - 0xAC00) % 28; }
static s32 VowelOf(u16 c) { return IsVowel(c) ? c - 0x314F : -1; }
static u16 OpenSyllable(s32 initial, s32 vowel) { return 0xAC00 + (initial * 21 + vowel) * 28; }
static u16 Syllable(s32 initial, s32 vowel, s32 last) { return last + (vowel + initial * 21) * 28 + 0xAC00; }

// Plain static on purpose: armcc unrolls the search before it inlines it, a function marked inline keeps the loop.
static s32 JoinFinals(s32 first, u16 c) {
    if (!IsConsonant(c)) {
        sub_removed(0, 0, 0);
    }
    s32 second = InitialOf(c);
    for (s32 i = 0; i < 11; i++) {
        if (data_005F63C5[i].m_first == first && data_005F63C5[i].m_second == second) {
            return data_005F63C5[i].m_joined;
        }
    }
    return -1;
}

static s32 JoinVowels(s32 first, u16 c) {
    if (!IsVowel(c)) {
        sub_removed(0, 0, 0);
    }
    s32 second = VowelOf(c);
    for (s32 i = 0; i < 7; i++) {
        if (data_005F63B0[i].m_first == first && data_005F63B0[i].m_second == second) {
            return data_005F63B0[i].m_joined;
        }
    }
    return -1;
}

static u16 JoinLetters(u16 first, u16 second) {
    if (!(!IsConsonant(first) || !IsVowel(second))) {
        s32 initial = InitialOf(first);
        if (initial == -1) {
            return 0;
        }
        return OpenSyllable(initial, VowelOf(second));
    }
    return 0;
}

static void Split(u16 c, s32 *initial, s32 *vowel, s32 *last) {
    *initial = SyllableInitial(c);
    *vowel = SyllableVowel(c);
    *last = SyllableFinal(c);
}

// Joins the character in front of the cursor and a typed letter. The results are the finished character,
// the open one behind it and, when a final consonant moved on, the letter it left as.
static __forceinline void Step1(u16 *open, u16 before, u16 typed, u16 *moved) {
    if (!open) {
        sub_removed(0, 0, 0);
    }
    if (!moved) {
        sub_removed(0, 0, 0);
    }
    if (!(IsLetter(before) || IsSyllable(before))) {
        sub_removed(0, 0, 0);
    }
    if (!IsLetter(typed)) {
        s32 val = 0;
        sub_removed(val, 0, 0);
    }
}
static __forceinline u16 Step2(Unk_main_struct_001EF3B4 *self) {
    u16 left;
    left = self->m_typed[self->m_count - 1];
    return left;
}
static inline void Part_sub_main_001EF3B4(Unk_main_struct_001EF3B4 *self, u16 *done, u16 *open, u16 joined) {
    *done = self->m_before[self->m_count - 2];
    *open = joined;
}
extern "C" void sub_main_001EF3B4(Unk_main_struct_001EF3B4 *self, u16 before, u16 typed, u16 *done, u16 *open, u16 *moved) {
    u16 left = 0;
    u16 joined = 0;
    if (!open) {
        sub_removed(0, 0, 0);
    }
    Step1(open, before, typed, moved);
    if (!IsSyllable(before)) {
        joined = JoinLetters(before, typed);
    } else {
        s32 initial;
        s32 vowel;
        s32 last;
        Split(before, &initial, &vowel, &last);
        if (last != 0) {
            if (IsVowel(typed)) {
                if (self->m_count < 3) {
                    sub_removed(0, 0, 0);
                }
                left = Step2(self);
                joined = JoinLetters(left, typed);
            } else {
                const s32 &both = JoinFinals(last, typed);
                if (both == -1) {
                    joined = 0;
                } else {
                    joined = Syllable(initial, vowel, both);
                }
            }
        } else if (IsConsonant(typed)) {
            last = FinalOf(typed);
            if (last != -1 && SyllableFinal(before) == 0) {
                joined = before + last;
            }
        } else {
            const s32 &both = JoinVowels(vowel, typed);
            if (both != -1) {
                joined = Syllable(initial, both, last);
            } else {
                joined = 0;
            }
        }
    }
    if (joined != 0 && !self->m_charset->Has(joined)) {
        joined = left = 0;
    }
    if (left == 0) {
        if (joined != 0) {
            *done = joined;
            *open = 0;
        } else {
            *done = before;
            *open = typed;
        }
        *moved = 0;
        return;
    }
    Part_sub_main_001EF3B4(self, done, open, joined);
    *moved = left;
    return;
}
