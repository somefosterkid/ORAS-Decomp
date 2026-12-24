// CroScene's inline members; a separate header because armcc's code for 0x00369F68 wants them defined after its use
#ifndef INCLUDE_CROSCENEINLINE_H
#define INCLUDE_CROSCENEINLINE_H
#include "CroScene.h"

inline void CroScene::AllocCros(void* heap, u32 count)
{
  m_cros = (u32*)CroSceneHeapAlloc(heap, count * 4);
  m_croCount = count;
}

inline u32& CroScene::Cro(u32 i)
{
  if (i >= m_croCount) {
    sub_0011F074(0, 0, 0);
  }
  return m_cros[i];
}

#endif
