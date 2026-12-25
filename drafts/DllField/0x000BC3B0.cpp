//@flags: fpreg
//! DllField:0x000BC3B0 sub_DllField_000BC3B0
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010ADEC.h"
#include "DllField/FieldMsg.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/Unk_DllField_Work_000BC6E4.h"
#include "Unk_main_vtable_005DF910.h"

extern "C" void *sub_DllField_000001F8(u32, void *);
extern "C" void *sub_DllField_00000278(int);
extern "C" void *sub_DllField_000005F8(void);
extern "C" void sub_DllField_00003D38(void *);
extern "C" void *sub_DllField_00005328(Unk_FieldUnit_0016BD7C *);
extern "C" void *sub_DllField_00005330(Unk_FieldUnit_0016BD7C *);
extern "C" int sub_DllField_00005480(void *);
extern "C" Unk_DllField_vtable_0010ADEC_Poly *sub_DllField_00005488(Unk_DllField_vtable_0010ADEC_Poly *, int, int);
extern "C" __value_in_regs FieldMsgStr sub_DllField_00005490(Unk_FieldUnit_0016BD7C *);
extern "C" void sub_DllField_00005498(Unk_DllField_vtable_0010ADEC_Poly *, u32, int);
extern "C" void sub_DllField_000054A0(Unk_DllField_vtable_0010ADEC_Poly *, int, FieldMsgStr *, int, FieldMsgDesc *);
extern "C" void sub_DllField_000054A8(Unk_DllField_vtable_0010ADEC_Poly *, void *, void *);
extern "C" int sub_DllField_0006FEB8(Unk_DllField_vtable_0010ADEC *, int);
extern "C" const FieldMsgDesc data_DllField_000FCCD8;

extern "C" int sub_DllField_000BC3B0(Unk_DllField_vtable_0010ADEC *self)
{
  int r = sub_DllField_0006FEB8(self, 1);
  if (r != 0) {
    return r;
  }
  if (sub_DllField_00005480(sub_DllField_000005F8()) == 0) {
    return 2;
  }
  sub_DllField_00003D38(sub_DllField_000005F8());
  void *heap = sub_DllField_00000278(0xd);
  void *heap2 = sub_DllField_00000278(0x195);
  Unk_DllField_vtable_0010ADEC_Poly *box = static_cast<Unk_DllField_vtable_0010ADEC_Poly *>(sub_DllField_000001F8(0x118, heap));
  if (box != 0) {
    box = sub_DllField_00005488(box, 1, static_cast<FieldPanelSource *>(self->m_48)->vf5());
  }
  self->m_64 = box;
  Unk_FieldUnit_0016BD7C *msg = sub_DllField_000005C8(reinterpret_cast<Unk_DllField_Work_000BC6E4 *>(self->m_18)->m_38);
  FieldMsgDesc desc = data_DllField_000FCCD8;
  desc.m_0 = sub_DllField_00005490(msg);
  desc.m_8 = heap;
  desc.m_c = heap2;
  Unk_DllField_0010ADEC_Panel *panel = &self->m_200;
  desc.m_19 = panel->m_250;
  FieldMsgStr str = sub_DllField_00005490(self->m_6c);
  if (static_cast<FieldPanelSource *>(self->m_48)->vf5() != 0) {
    desc.m_18 = 2;
    int a = static_cast<FieldPanelSource *>(self->m_48)->vf4();
    FieldPanelRect rect;
    rect = static_cast<FieldPanelSource *>(self->m_48)->vf0();
    sub_DllField_00005498(self->m_64, rect.m_0, a);
  }
  sub_DllField_000054A0(self->m_64, static_cast<s8>(panel->m_250), &str, 1, &desc);
  void *x = sub_DllField_00005328(msg);
  void *y = sub_DllField_00005330(msg);
  sub_DllField_000054A8(self->m_64, y, x);
  return 3;
}
