//@flags: O2
//! 0x0043CA1C sub_main_0043CA1C
#include "types.h"
#include "netapp/PGLConnector.h"
#include "Unk_main_0039DE78.h"
extern "C" void sub_main_004427AC(void *p, void *o);
extern "C" void sub_main_004427F0(void *p);
extern "C" void sub_main_0043CA1C(netapp::pgl::PGLConnector *self)
{
  if (self->m_initialized != '\0') {
    Unk_004E6F54 *&c = self->m_httpClient;
    if (c != 0) {
      sub_main_004427AC(c,self);
      sub_main_004427F0(c);
      if (self->m_httpClient != 0) {
        sub_main_00139DA4(self->m_httpClient);
        c = 0;
      }
    }
    self->m_initialized = 0;
  }
  return;
}
