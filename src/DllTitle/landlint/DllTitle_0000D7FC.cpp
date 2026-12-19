//! DllTitle:0x0000D7FC sub_DllTitle_0000D7FC
#include "types.h"
#include "DllTitle/Unk_DllTitle_struct_0000D5FC.h"
extern "C" bool sub_DllTitle_0000D7FC(Unk_DllTitle_struct_0000D5FC *arg0, s64 arg2) {
  if ((s64)arg0->m_4 < arg2) {
    return false;
  }
  arg0->m_8 = (u32)arg2;
  return true;
}
