#ifndef INCLUDE_UNK_FILEENTRYLIST_00412418_H
#define INCLUDE_UNK_FILEENTRYLIST_00412418_H

#include <algorithm>
#include "types.h"
#include "Unk_PoolAlloc.h"
#include "Unk_FileFinder_00417354.h"

// The growable list that sub_main_00412418 fills from a directory: one word per file id. The layout is the one of
// Unk_IdList_0040E050; the names are guesses.
union Unk_FileEntry_00412418 {
    u32 raw;
    struct {
        u32 id : 14;
        u32 kind : 3;  // which of the four name endings the file has
    };
    Unk_FileEntry_00412418(u32 i, u32 k) : raw((i & 0x3fff) | ((k << 14) & 0x1c000)) {}
};

struct Unk_FileEntryList_00412418;
extern "C" {
void sub_main_0056B598(Unk_FileEntryList_00412418 *list);         // gives back spare capacity
void sub_main_0056B634(Unk_FileEntryList_00412418 *list, u32 n);  // grows the buffer
bool sub_main_004E689C(Unk_FileFinder_00417354 *finder);          // the entry is wanted
bool sub_main_0041629C(s32 *value, const u16 *digits, s32 count);  // reads a decimal number
bool sub_004179A4(u32 index);
extern const u16 *data_0062C200;           // the name start every listed file has
extern const u16 *const data_0062C208[];   // the four name endings
extern const u32 data_005B9C1C[];          // their lengths
}

// the sort of the source's library (RogueWave): introsort in sub_main_00576E80, the finishing insertion sorts inline
struct Unk_FileEntryLess_00412418 {
    bool operator()(const Unk_FileEntry_00412418 &a, const Unk_FileEntry_00412418 &b) const { return a.id < b.id; }
};

extern "C" void sub_main_00576E80(Unk_FileEntry_00412418 *first, Unk_FileEntry_00412418 *last, s32 n);

template <class T, class Less>
__forceinline void Unk_Sort_00412418(T *first, T *last, Less less) {
    if (first != last) {
        sub_main_00576E80(first, last, last - first);
        if (last - first > 16) {
            std::__insertion_sort(first, first + 16, less);
            std::__unguarded_insertion_sort(first + 16, last, less);
        } else {
            std::__insertion_sort(first, last, less);
        }
    }
}

struct Unk_FileEntryList_00412418 {
    u8 m_0[4];
    u32 m_4;
    u32 m_8;   // capacity
    u32 m_C;   // growth step
    Unk_FileEntry_00412418 *m_10;  // begin
    Unk_FileEntry_00412418 *m_14;  // end

    u32 Size() const { return m_14 - m_10; }
    void Truncate(u32 n) {
        if (n < Size()) {
            m_14 -= Size() - n;
            sub_main_0056B598(this);
        }
    }
    // sets the growth step and takes that much room at once
    void SetStep(u32 n) {
        m_C = n;
        if (m_8 < n) {
            sub_main_0056B634(this, n);
        }
        sub_main_0056B598(this);
    }
    void Insert(u32 pos, const Unk_FileEntry_00412418 &value) {
        if (Size() + 1 > m_8) {
            sub_main_0056B634(this, Size() + 1);
        }
        u32 count = Size() - pos;
        for (u32 i = 0; i < count; ++i) {
            m_10[Size() - i] = m_10[Size() - i - 1];
        }
        ++m_14;
        m_10[pos] = value;
    }
    void Sort() { Unk_Sort_00412418(m_10, m_14, Unk_FileEntryLess_00412418()); }
    void PushBack(const Unk_FileEntry_00412418 &value) { Insert(Size(), value); }
};

#endif
