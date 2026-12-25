//@flags: fpreg
//! DllPuzzle:0x00006360 sub_DllPuzzle_00006360
#include "types.h"
#include "DllPuzzle/PuzzlePartBoard.h"
#include "main/Unk_main_LytSetUp.h"
#include "DllPuzzle/sub_DllPuzzle_000002D8.h"
#include "DllPuzzle/sub_DllPuzzle_00000410.h"
#include "DllPuzzle/sub_DllPuzzle_00000418.h"
#include "DllPuzzle/sub_DllPuzzle_00000428.h"
#include "DllPuzzle/sub_DllPuzzle_00000430.h"
#include "DllPuzzle/sub_DllPuzzle_00000438.h"
#include "DllPuzzle/sub_DllPuzzle_00000440.h"

extern const Unk_main_LytSetUp data_00013098;
extern const u32 data_0000E0A8[];
extern const u32 data_0000D2FC[];

extern "C" void sub_DllPuzzle_00006360(PuzzlePartBoard *self)
{
  Unk_DllPuzzle_Arc arc;
  Unk_DllPuzzle_Setup *setup = self->m_34;
  s32 arcNo = setup->m_c;
  void *sys = setup->m_1c;
  sub_DllPuzzle_00000410(&arc, setup->m_0, 0x12, 1);
  s32 res = sub_DllPuzzle_00000418(sys, arcNo, &arc, 0, 1, 0);
  s32 *pRes = &self->m_1640;
  *pRes = res;
  sub_DllPuzzle_00000428(sys, res, 0x10000);
  Unk_DllPuzzle_Kind *kind = self->m_34->m_2c;
  u32 index = kind->m_0;
  if (index == 3) {
    index = kind->m_1;
  }
  if (3 <= index) {
    sub_DllPuzzle_000002D8(0, 0, 0);
  }
  const Unk_main_LytSetUp *setUp = &data_00013098;
  self->m_1638 = sub_DllPuzzle_00000430(sys, *pRes, data_0000E0A8[index], 0, 0, 0, &data_00013098, 0, 0, 0);
  sub_DllPuzzle_00000438(self->m_1638, 0);
  gfl::grp::RenderTargetController *lyt = sub_DllPuzzle_00000430(sys, *pRes, 6, data_0000D2FC, 5, 0xf5, setUp, 0, 0, 0);
  self->m_163c = lyt;
  sub_DllPuzzle_00000438(lyt, 0);
  sub_DllPuzzle_00000440(&arc);
}
