#include "Unk_NodeRing.h"

// A new transition at the end of the list; the null iterator when the pool is full.
//! 0x0053FF40 f_NodeRing_Insert_0053FF40
RegexIter<Unk_RingBody> f_NodeRing_Insert_0053FF40(RegexList<Unk_RingBody>& list) {
    return list.Insert(list.End());
}
