//! 0x00434560 sub_main_00434560
#include "types.h"
#include "main/sub_main_00434560.h"
#include "Unk_main_vtable_005E015C.h"
#include "Unk_main_0039DE78.h"
#include "main/sub_main_004427AC.h"
#include "main/sub_main_004427F0.h"
#include "main/sub_main_002DFCB8.h"
extern "C" void sub_main_00434560(Unk_main_vtable_005E015C *object)
{
  netapp::http::NexHttpClient **nexHttpClient;

  nexHttpClient = &object->m_1598;
  if (object->m_4 != 0) {
    if (*nexHttpClient != 0) {
      sub_main_004427AC(*nexHttpClient,object);
      sub_main_004427F0(*nexHttpClient);
    }
    sub_main_002DFCB8(&object->m_1584);
    object->m_4 = 0;
  }
  if (*nexHttpClient != 0) {
    sub_main_00139DA4(*nexHttpClient);
    *nexHttpClient = 0;
  }
  if (object->m_1370 != 0) {
    sub_main_00139DA4(object->m_1370);
    object->m_1370 = 0;
  }
  if (object->m_1374 != 0) {
    sub_main_00139DA4(object->m_1374);
    object->m_1374 = 0;
  }
}
