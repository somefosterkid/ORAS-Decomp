//@flags: fpreg
//! DllField:0x0007B6F0 sub_DllField_0007B6F0
#include "types.h"
#include "DllField/FldWork.h"
#include "DllField/FldSeq.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
extern "C" FldWork *sub_DllField_00004230(void *);
extern "C" void sub_DllField_00004248(void *, u8, u8, u8, u8);
extern "C" bool sub_DllField_0007C578(FldSeq *);
extern "C" u8 *sub_DllField_0007C72C(FldSeq *, u8, u8);
extern "C" void sub_DllField_0007CB64(FldSeq *, u8, u32);
extern "C" void sub_DllField_0007CD68(FldSeq *, u32, int);
extern const u8 data_DllField_000F1028[];
//! DllField:0x0007B6F0 sub_DllField_0007B6F0
extern "C" int sub_DllField_0007B6F0(FldSeq *p, u32 x)
{
  FldWork *w = sub_DllField_00004230(p->m_0);
  if (sub_DllField_0007C578(p)) {
    u8 col = w->m_25;
    u8 row = w->m_27;
    u8 grp = w->m_2C;
    u8 cnt = w->m_26;
    u8 *e = sub_DllField_0007C72C(p, grp, col);
    u8 kind = *e >> 6;
    sub_DllField_0007CB64(p, kind, x);
    cnt++;
    if ((*e & 0x3f) <= cnt) {
      col++;
      cnt = 0;
      if (col >= 12 || (*sub_DllField_0007C72C(p, grp, col) & 0xc0) == 0) {
        row++;
        col = 0;
        FldWork* w2;
        FldWork*w2_c;
        u32 limit;
        limit = row;
        w2 = sub_DllField_00004230(p->m_0);
        w2_c = w2;
        if (w2_c->m_C5 != 2) {
          const u8 *tbl = data_DllField_000F1028;
          if (w2_c->m_94 == 1) {
          } else if (w2_c->m_94 == 2) {
            tbl += 5;
          } else {
            sub_DllField_00000330(0, 0, 0);
          }
          FldWork * w2_t51 = w2_c;
          u32 i = w2_t51->m_A4;
          if (i >= 5) i = 4;
          if (tbl[i] <= limit) {
            sub_DllField_00004248(p->m_0, kind, 0, 0, row);
            return 1;
          }
        }
        sub_DllField_0007CD68(p, x, 1);
      }
    }
    u8 a_37 = cnt;
    sub_DllField_00004248(p->m_0, kind, col, a_37, row);
  }
  return 0;
}
