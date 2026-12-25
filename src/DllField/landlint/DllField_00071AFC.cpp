//! DllField:0x00071AFC sub_DllField_00071AFC
#include "types.h"
extern "C" int sub_DllField_00001318(float a0, void *a1, s32 a2); // protovar: shared header include/DllField/sub_DllField_00001318.h
extern "C" float sub_DllField_00003C68(void *a0, s32 a1); // protovar: shared header include/DllField/sub_DllField_00003C68.h
#include "DllField/FieldSlotPairs.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_DllField_00074630(FieldSlotPairs *, int, Unk_main_vtable_005DE89C *, Unk_main_vtable_005DE89C *);
static void sub_DllField_00071AFC_body(Unk_DllField_vtable_0010A998 *param_1, int param_2, s32 k0) {
  float fVar1;
  
  if (param_2 == 0) {
    sub_DllField_00074630
              ((FieldSlotPairs *)param_1,0,(Unk_main_vtable_005DE89C *)0x5,
               (Unk_main_vtable_005DE89C *)0x1);
  }
  else {
    if (param_2 != -1) {
      sub_DllField_00074630
                ((FieldSlotPairs *)param_1,0,(Unk_main_vtable_005DE89C *)0x15,
                 (Unk_main_vtable_005DE89C *)0x1);
      param_1->m_1c8 = param_2;
      return;
    }
    sub_DllField_00074630
              ((FieldSlotPairs *)param_1,0,(Unk_main_vtable_005DE89C *)0x5,
               (Unk_main_vtable_005DE89C *)0x1);
    const int &k5 = 5;
    fVar1 = (float)sub_DllField_00003C68(param_1->m_98[0].m_0,k5);
    sub_DllField_00001318(fVar1 - 2.0f,param_1->m_98[0].m_0,k5);
  }
  param_1->m_1c8 = k0;
  return;
}

extern "C" void sub_DllField_00071AFC(Unk_DllField_vtable_0010A998 *param_1, int param_2) {
    sub_DllField_00071AFC_body(param_1, param_2, 0);
}

