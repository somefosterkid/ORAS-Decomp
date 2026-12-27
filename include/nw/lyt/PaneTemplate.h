#ifndef NW_LYT_PANETEMPLATE_H
#define NW_LYT_PANETEMPLATE_H

#include "nw/lyt/Pane.h"

namespace nw {
namespace lyt {

// Pane::SetTranslate (0x00322628) as a header template, the method of VecTemplate.h: callers that end in
// "bl 0x00322628; pop {r4, pc}" (0x003476C0, 0x0034D8AC) saw the body, so their file held a weak copy, and armcc never
// makes a tail call to one. Pane.h's plain declaration gives "pop {r4, lr}; b" there. Name guessed.
template <class V> void PaneSetTranslateT(Pane* pane, const V* v)
{
    pane->m_translate = *v;
    pane->SetMtxKind(0);
}

}  // namespace lyt
}  // namespace nw

#endif
