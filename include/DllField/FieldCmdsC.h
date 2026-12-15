#ifndef DLLFIELD_FIELDCMDSC_H
#define DLLFIELD_FIELDCMDSC_H

#include "types.h"

struct FieldCmdCObj19C;
struct FieldCmdCHold24 { u8 m_pad0[0x24]; void* m_24; };
struct FieldCmdCVm { u8 m_pad0[0x1C]; FieldCmdCHold24* m_1c; };
struct FieldCmdCSelf { u8 m_pad0[0x48]; struct FieldCmdCObj19C* m_48; };
struct FieldCmdCObj19C { u8 m_pad0[0x19C]; void* m_19c; };

#endif
