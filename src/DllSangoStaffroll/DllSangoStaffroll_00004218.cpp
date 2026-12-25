//@flags: fpreg
//! DllSangoStaffroll:0x00004218 sub_DllSangoStaffroll_00004218
#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_this.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_00002CE8.h"

static inline float ClampF(float v, float lo, float hi)
{
  if (v >= hi) return hi;
  if (v <= lo) return lo;
  return v;
}
extern "C" bool sub_DllSangoStaffroll_00004218(Unk_DllSangoStaffroll_this *p)
{
  float t = p->m_80 + 1.0f;
  p->m_80 = t;
  float d = 40.0f - t;
  float v = d * 255.0f;
  v = v * 0.025f;
  v = ClampF(v, 0.0f, 255.0f);
  s16 b = (u8)(u32)v;
  p->m_34->m_alpha = b;
  p->m_40->m_alpha = b;
  if (p->m_80 < 40.0f) return false;
  p->m_80 = 0.0f;
  sub_DllSangoStaffroll_00002CE8(p);
  { u8 *at_4 = &p->m_34->m_alpha; *at_4 = 0xff; }  // needed for the match
  { u8 *at_5 = &p->m_40->m_alpha; *at_5 = 0xff; }  // needed for the match
  return true;
}
