//! DllField:0x00054978 sub_DllField_00054978
#include "types.h"
#include "DllField/FieldScriptArgs.h"

#include "DllField/sub_DllField_00001048.h"
extern "C" void* sub_DllField_00000278(int);
extern "C" void sub_DllField_00002B60(void*);
extern "C" void sub_DllField_00002430(void*, u32, void*);
extern "C" void sub_DllField_00002B68(void*, void*, u32);
extern "C" void sub_DllField_000022E8(void*, u32, void*);
extern "C" u32 sub_DllField_00002B70(void*);
extern "C" u32 sub_DllField_00002B78(void*);


extern "C" u32 sub_DllField_00054978(void* ctx, FieldScriptArgs* a)
{
  u32* out;
  u8 buf[0x18];
  u8 st[0x18];
  u32 r;
  sub_DllField_00001048();
  void* h = sub_DllField_00000278(8);
  u32 id = (u16)a->m_word[1];
  sub_DllField_00002B60(st);
  r = 0;
  sub_DllField_00002430(h, id, buf);
  sub_DllField_00002B68(st, h, *(u16*)(buf + 2));
  sub_DllField_000022E8(ctx, a->m_word[2], &out);
  switch (a->m_word[3]) {
  case 0:
    r = *(u16*)(buf + 2);
    if (out) out[0] = r;
    break;
  case 1:
    r = sub_DllField_00002B70(st);
    if (out) out[1] = r;
    break;
  case 2:
    r = buf[6];
    if (out) out[2] = r;
    break;
  case 3:
    r = sub_DllField_00002B78(st);
    if (out) out[3] = r;
    break;
  case 4:
    if (out) {
      out[0] = *(u16*)(buf + 2);
      out[1] = sub_DllField_00002B70(st);
      out[2] = buf[6];
      out[3] = sub_DllField_00002B78(st);
    }
    break;
  }
  return r;
}

