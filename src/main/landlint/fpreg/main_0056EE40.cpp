//@flags: fpreg
//! 0x0056EE40 _ZN2rw8ListBodyD1Ev
#include "types.h"
#include "rw/ListBody.h"
namespace rw {
ListBody::~ListBody() {
  
  if (m_list.node) {
    ListIter end = End();
    ListIter it = Begin();
    for (;;) {
        if (it != end) it = Erase(it);
        else break;
    }
    PutNode(m_list.node);
    while (m_list.bufList != 0) {
        List<u32>::Buffer *buffer = m_list.bufList;
        m_list.bufList = buffer->next;
        sub_00160F18(buffer->buffer);
        sub_00160F18(buffer);
    }
    m_list.freeList = 0;
    m_list.nextAvail = 0;
    m_list.last = 0;
  }
}
}
