//! 0x00320DA8 sub_main_00320DA8
#include "types.h"
#include "Unk_main_vtable_005DBDAC.h"
#include "Unk_main_vtable_005DCAFC.h"
#include "Unk_main_vtable_005DBEA4.h"
#include "main/sub_main_0014A050.h"
#include "main/sub_main_0011C428.h"
#include "main/sub_main_00110814.h"
#include "main/sub_main_0011C390.h"
#include "main/sub_main_0014B8C8.h"
extern "C" Unk_main_vtable_005DCAFC *sub_main_00320DA8(Unk_main_vtable_005DBDAC *object, const char *ptr)
{
  void *data;
  s32 value;
  void *mem;
  Unk_main_vtable_005DCAFC *font;
  u32 size;
  s32 value2;
  
  value2 = 0;
  data = object->vf2(0x666F6E74,ptr,&value2);
  value = 0;
  if (data != 0) {
    value = value2;
  }
  if (((data != 0 && value != 0) && (mem = sub_main_0014A050(sizeof(Unk_main_vtable_005DCAFC),4), mem != 0)) &&
     (font = sub_main_0011C428(mem), font != 0)) {
    value = sub_main_00110814(font,data);
    if (value != 0) {
      size = sub_main_0011C390(data);
      sub_main_0014B8C8(font,sub_main_0014A050(size,4));
      return font;
    }
    font->~Unk_main_vtable_005DCAFC();
    sub_00166864(font);
  }
  return 0;
}
