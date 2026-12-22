#ifndef INCLUDE_DLLGTS_UNK_DLLGTS_VIEWLISTENER_H
#define INCLUDE_DLLGTS_UNK_DLLGTS_VIEWLISTENER_H
#include "types.h"
// what the Gts views' m_90 points at: the slots their UIInputListener methods call (g6t1281)
class Unk_DllGts_ViewListener {
public:
    virtual void vf0();
    virtual void Close();  // slot 1
    virtual void Decide(u32 item);  // slot 2
};
#endif
