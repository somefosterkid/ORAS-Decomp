//@flags: O2
//! DllUSAreaBridge:0x00000C78 sub_DllUSAreaBridge_00000C78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int G6_fbits(float x) { return *(int *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }
extern "C" int sub_DllUSAreaBridge_000001F0(...);
extern "C" int sub_DllUSAreaBridge_000001F8(...);

struct AreaPos3 { f32 x, y, z; };

class AreaBridgeObj {
public:
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual void vf3();
  virtual void vf4();
  virtual void vf5();
  virtual void vf6();
  virtual void vf7();
  virtual void vf8(int a);
  int m_4;
  int m_8;
  AreaPos3 m_pos;
};

extern "C" void sub_DllUSAreaBridge_00000C78(AreaBridgeObj *param_1)
{
  AreaBridgeObj *param_1_s = param_1;
  int iVar1;
  AreaPos3 pos;

  iVar1 = sub_DllUSAreaBridge_000001F0(param_1_s->m_4);
  sub_DllUSAreaBridge_000001F8(*(undefined4 *)(iVar1 + 0xc), &pos);
  int ax = (int)param_1_s->m_pos.x / 0x12;
  int az = (int)param_1_s->m_pos.z / 0x12;
  int bx = (int)pos.x / 0x12;
  int bz = (int)pos.z / 0x12;
  if (bx != ax || bz != az) {
    param_1_s->vf8(0);
  }
  param_1->m_pos = pos;
  return;
}
