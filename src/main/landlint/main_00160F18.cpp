//! 0x00160F18 sub_main_00160F18
#include "types.h"
#include "main/Unk_sub_0016239C_Arg0.h"
#include "main/Unk_main_BlockHead.h"
#include "main/sub_main_0030182C.h"

extern "C" void sub_main_00160F18(void *param_1)
{
  if (param_1 == 0) {
    return;
  }
  Unk_main_BlockHead *h = static_cast<Unk_main_BlockHead *>(param_1) - 1;
  void (*f)(Unk_main_BlockHead *) = h->m_0;
  if (f != 0) {
    f(h);
    return;
  }
  sub_main_0030182C(h);
}
