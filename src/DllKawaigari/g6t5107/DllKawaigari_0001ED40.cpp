//@flags: fpreg
//! DllKawaigari:0x0001ED40 sub_DllKawaigari_0001ED40
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_0001ED40.h"
#include "DllKawaigari/sub_DllKawaigari_00000328.h"
static __forceinline s32 GetInt(KgParam *const &table, const char *name) { s32 *p = sub_DllKawaigari_00000328(table, name); return p ? *p : 0; }
static __forceinline void SetInt(KgParam *table, const char *name, s32 v) { s32 *p = sub_DllKawaigari_00000328(table, name); if (p) *p = v; }
extern "C" void sub_DllKawaigari_0001ED40(float time, Unk_DllKawaigari_0001ED40_Self *self, Unk_DllKawaigari_0001ED40_Obj *obj, KgParam *table, int on)
{
  if (on != 0) {
    SetInt(table, data_DllKawaigari_000E1548, 1);
    if (obj->m_134 != time) {
      Unk_DllKawaigari_0001ED40_Model *model = obj->m_d8;
      if (model != 0) {
        Unk_DllKawaigari_0001ED40_Table *h = model->m_10;
        if (h != 0 && h->m_0 != 0 && h->m_0->m_c->m_c4 != 0) {
          SetInt(table, data_DllKawaigari_000E1558, GetInt(table, data_DllKawaigari_000E1558) + 1);
          obj->m_134 = time;
        }
      }
    }
  }
  self->m_4c0 = 5;
}
