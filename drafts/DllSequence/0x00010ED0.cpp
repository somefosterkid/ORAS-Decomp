//@flags: fpreg
//! DllSequence:0x00010ED0 sub_DllSequence_00010ED0
#include "types.h"
#include "MathTypes.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int G6_fbits(float x) { return *(int *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }
static inline int ABS(int x) { return x < 0 ? -x : x; }
static inline u32 ABS(u32 x) { return (s32)x < 0 ? 0u - x : x; }
static inline float ABS(float x) { return fabsf(x); }
static inline double ABS(double x) { return fabs(x); }
static inline float SQRT(float x) { return sqrtf(x); }
static inline double SQRT(double x) { return sqrt(x); }
extern "C" void sub_DllSequence_00000708(int, int);
extern "C" void sub_DllSequence_00000768(float, int);
extern "C" void sub_DllSequence_00000770(int);
extern "C" void sub_DllSequence_00000908(float, int);
extern "C" int sub_DllSequence_00000910(void);
extern "C" int sub_DllSequence_00000AA0(int, Vec3 *, Vec3 *);
//! DllSequence:0x00010ED0 sub_DllSequence_00010ED0
extern "C" void sub_DllSequence_00010ED0(u8 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  Vec3 vA;
  Vec3 vB;
  
  if (*(char *)(param_1 + 0x30) != '\0') {
    if (*(int *)(param_1 + 0x38) != 0) {
      if (*(int *)(*(int *)(param_1 + 0xc) + 0x80) != 0) {
        iVar1 = *(int *)(param_1 + 0x1c);
        iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x2d8);
        iVar3 = -1;
        if (iVar1 != iVar2) {
          if (iVar1 <= iVar2) {
            int iVar1_t57 = iVar1;
            iVar3 = iVar2 - iVar1_t57;
          }
          iVar2 = *(int *)(*(int *)(param_1 + 0x38) + 0x94);
          iVar1 = *(int *)(param_1 + 0x38);
          if (0 != iVar2) {
            int iVar2_t99 ;
            iVar2_t99 = iVar2;
            iVar1 = iVar2_t99;
          }
          sub_DllSequence_00000908((float)iVar3, iVar1);
        }
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0x38) + 0x94);
      iVar1 = *(int *)(param_1 + 0x38);
      if (iVar2 != 0) {
        iVar1 = iVar2;
      }
      sub_DllSequence_00000AA0(iVar1, &vA, &vB);
      sub_DllSequence_00000768
                (ABS(SQRT((vA.x - vB.x) * (vA.x - vB.x) +
                          (vA.y - vB.y) * (vA.y - vB.y) +
                          (vA.z - vB.z) * (vA.z - vB.z))),
                 *(int *)(param_1 + 0xc) + 0x188);
      sub_DllSequence_00000770(*(int *)(param_1 + 0xc) + 0x188);
    }
    if ((*(int *)(*(int *)(param_1 + 0xc) + 0x10) != *(int *)(*(int *)(param_1 + 0xc) + 0x138)) &&
       (iVar1 = sub_DllSequence_00000910(), iVar1 != 0)) {
      sub_DllSequence_00000708
                (*(int *)(*(int *)(param_1 + 0xc) + 0xc), *(int *)(param_1 + 0x38));
      return;
    }
  }
  return;
}
