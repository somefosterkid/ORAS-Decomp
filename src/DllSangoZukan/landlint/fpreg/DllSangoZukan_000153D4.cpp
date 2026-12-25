//@flags: fpreg
//! DllSangoZukan:0x000153D4 sub_DllSangoZukan_000153D4
#include "types.h"
#include "DllSangoZukan/Unk_000153D4.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004A0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000498.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000B18.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000A00.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000670.h"

extern "C" u16 data_DllSangoZukan_0002F42C[];

extern "C" void sub_DllSangoZukan_000153D4(Unk_DllSangoZukan_Self *self, Unk_DllSangoZukan_Key *key, Unk_DllSangoZukan_Entry *entry)
{
  Unk_DllSangoZukan_GameData *data = *self->m_18;
  entry->m_0 = *key;
  Unk_DllSangoZukan_Save *save = &data->m_13648;
  if (sub_DllSangoZukan_000004A0(save, key->m_0.m_species, 0) == 0) {
    if (sub_DllSangoZukan_00000498(save, key->m_0.m_species) != 0) {
      entry->m_c = 1;
    } else {
      entry->m_c = 2;
    }
  } else {
    entry->m_c = 0;
  }
  entry->m_e = data_DllSangoZukan_0002F42C[key->m_0.m_species];
  entry->m_10 = key->m_0.m_species;
  u16 value = key->m_0.m_species;
  bool is = value == 0x2d0;
  if (is) {
    value = key->m_0.m_form;
  }
  if (is && value == 1) {
    entry->m_10 = 0x2d2;
  }
  entry->m_18 = key->m_0.m_species;
  entry->m_20 = key->m_0.m_species;
  entry->m_24 = key->m_0.m_species;
  entry->m_28 = key->m_0.m_species;
  entry->m_2c = sub_DllSangoZukan_00000B18(save, key->m_0.m_species);
  entry->m_2e = 0;
  if (sub_DllSangoZukan_00000498(save, key->m_0.m_species) != 0) {
    entry->m_2e = 1;
  }
  entry->m_30 = 0;
  if (sub_DllSangoZukan_000004A0(save, key->m_0.m_species, 0) != 0) {
    entry->m_30 = 1;
  }
  entry->m_32 = sub_DllSangoZukan_00000A00(save, key);
  entry->m_33 = 0;
  sub_DllSangoZukan_00000670(entry->m_34, sizeof(entry->m_34));
}
