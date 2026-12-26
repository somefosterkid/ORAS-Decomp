//@flags: fpregO2
//! 0x004CBDD4 sub_main_004CBDD4
#include "types.h"
#include "MathTypes.h"
#include "InlineCopy.h"
typedef u8 *(*GetFn)(void *);
static inline u8 *CallGet(void *obj)
{
  void **vt = *(void ***)obj;
  return ((GetFn)vt[21])(obj);
}
extern "C" void sub_main_004CBDD4(void *param_1, f32 *param_2, f32 *param_3, s32 arg0)
{
  *(Mtx34 *)(f32 *) param_2 = *(const Mtx34 *)(const f32 *) (CallGet(param_1) + 0x148);
  *(Mtx44 *)(f32 *) param_3 = *(const Mtx44 *)(const f32 *) (CallGet(param_1) + 0x1a8);
}
