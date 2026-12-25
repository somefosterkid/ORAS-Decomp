//! DllNuts:0x0000506C sub_DllNuts_0000506C
//@flags: O2
#include "types.h"
#include "InlineCopy.h"
#include "Vec3.h"
#include "DllNuts/Unk_DllNuts_Elem506C.h"
#include "DllNuts/sub_DllNuts_000002D8.h"
#include "DllNuts/sub_DllNuts_000003E8.h"

static __forceinline void CopyF3(f32 *d, const f32 *s)
{
    f32 t[3];
    t[0] = s[0];
    t[1] = s[1];
    t[2] = s[2];
    d[0] = t[0];
    d[1] = t[1];
    d[2] = t[2];
}
extern "C" void sub_DllNuts_0000506C(Unk_DllNuts_Elem506C *elem506C, u32 index)
{
  Unk_DllNuts_Elem506C *elem506C2;

  elem506C2 = &elem506C[index];
  if (elem506C2[1].m_0 != -1) {
    return;
  }
    const f32 *src = &elem506C2->m_14.x; // needed for the match
    CopyF3(&elem506C[(u8)index].m_20.x, src);
  elem506C2[1].m_0 = 0;
  sub_DllNuts_000003E8(elem506C2->m_C, 1, 1);
  sub_DllNuts_000002D8(0x100034, 0, 0xffffffff, 0);
  return;
}
