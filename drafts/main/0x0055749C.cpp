//@flags: fpreg
//! 0x0055749C sub_main_0055749C
#include "types.h"
#include "rw/RbTree.h"
#include "rw/List.h"

// The list element: a 0x68-byte record copied by sub_main_00205560 (type not named yet).
class Unk_main_ListElem_00205560;
typedef rw::List<Unk_main_ListElem_00205560> ElemList;
extern "C" ElemList *sub_main_002A1BCC(ElemList *self, const ElemList *src);
template <> inline ElemList::List(const ElemList &o) { sub_main_002A1BCC(this, &o); }

typedef rw::Pair<u32, ElemList> ElemListPair;
typedef rw::RbTree<u32, ElemListPair> ElemListMap;

extern "C" ElemListMap::Iterator sub_main_0055749C(ElemListMap *self, ElemListMap::Node *x, ElemListMap::Node *y, const ElemListPair &v) {
    return self->Insert(x, y, v);
}
