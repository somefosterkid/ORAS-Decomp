//@flags: fpreg
//! 0x00374F64 sub_main_00374F64
#include "types.h"
#include "main/Unk_002F9410.h"
#include "main/Unk_main_00374F64.h"

typedef Unk_main_00374F64_Item *Elem;
typedef Unk_main_00374F64_Less Less;

extern "C" void sub_main_002F941C(Unk_002F9410 *obj, Unk_main_00374F64_List *list);
extern "C" void sub_main_00577280(Elem *first, Elem *last, int depth, Less comp);

static __forceinline void CopyBackward(Elem *const &first, Elem *result, Elem *last) {
    for (int n = last - first; n > 0; --n) {
        *--result = *--last;
    }
}

static __forceinline void UnguardedLinearInsert(Elem *last, Less comp, Elem value) {
    Elem *next = last;
    --next;
    if (comp(value, *next)) {
        do {
            *last = *next;
            last = next;
            --next;
        } while (comp(value, *next));
    }
    *last = value;
}

static __forceinline void LinearInsert(Elem *first, Elem *last, Elem value, Less comp) {
    if (comp(value, *first)) {
        CopyBackward(first, last + 1, last);
        *first = value;
    } else {
        UnguardedLinearInsert(last, comp, value);
    }
}

static __forceinline void InsertionSort(Elem *first, Elem *last, Less comp) {
    if (first == last) {
        return;
    }
    for (Elem *i = first + 1; i != last; ++i) {
        LinearInsert(first, i, *i, comp);
    }
}

static __forceinline void UnguardedInsertionSort(Elem *first, Elem *last, Less comp) {
    for (Elem *i = first; i != last; ++i) {
        UnguardedLinearInsert(i, comp, *i);
    }
}

static __forceinline void FinalInsertionSort(Elem *first, Elem *last, Less comp) {
    if (last - first > 16) {
        InsertionSort(first, first + 16, comp);
        UnguardedInsertionSort(first + 16, last, comp);
    } else {
        InsertionSort(first, last, comp);
    }
}

static __forceinline void Sort(Elem *first, Elem *last, Less comp) {
    if (first != last) {
        sub_main_00577280(first, last, last - first, comp);
        FinalInsertionSort(first, last, comp);
    }
}

extern "C" void sub_main_00374F64(Unk_main_00374F64_Owner *owner, Unk_main_00374F64_Arg *arg) {
    Unk_main_00374F64_Arg * h2_0 = arg;
    Unk_main_00374F64_Target *target = h2_0->m_10;
    Unk_main_00374F64_List * h1_0 = h2_0->m_C;
    sub_main_002F941C(owner->m_4, h1_0);
    Unk_main_00374F64_Owner * h1_1 = owner;
    target->v4(h1_1->m_4);
    owner->m_4->sub_002F9410();
    Unk_main_00374F64_Item * * h1 = h1_0->m_begin;
    Sort(h1, h1_0->m_end, Less());
}
